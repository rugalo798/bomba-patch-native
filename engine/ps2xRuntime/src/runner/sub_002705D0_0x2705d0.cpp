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

// Function: sub_002705D0
// Address: 0x2705d0 - 0x2705f0
void sub_002705D0_0x2705d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002705D0_0x2705d0");
#endif

    ctx->pc = 0x2705d0u;

    // 0x2705d0: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x2705d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x2705d4: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x2705d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2705d8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2705d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2705dc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2705DCu;
    {
        const bool branch_taken_0x2705dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2705dc) {
            ctx->pc = 0x2705E8u;
            goto label_2705e8;
        }
    }
    ctx->pc = 0x2705E4u;
    // 0x2705e4: 0xe48c000c  swc1        $f12, 0xC($a0)
    ctx->pc = 0x2705e4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
label_2705e8:
    // 0x2705e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2705E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2705E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2705F0u;
}
