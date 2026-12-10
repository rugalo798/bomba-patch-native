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

// Function: sub_00183CE0
// Address: 0x183ce0 - 0x183d00
void sub_00183CE0_0x183ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183CE0_0x183ce0");
#endif

    ctx->pc = 0x183ce0u;

    // 0x183ce0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183ce4: 0x8c42fb00  lw          $v0, -0x500($v0)
    ctx->pc = 0x183ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183ce8: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x183ce8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x183cec: 0x3e00008  jr          $ra
    ctx->pc = 0x183CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183CECu;
        // 0x183cf0: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183CF4u;
    // 0x183cf4: 0x0  nop
    ctx->pc = 0x183cf4u;
    // NOP
    // 0x183cf8: 0x0  nop
    ctx->pc = 0x183cf8u;
    // NOP
    // 0x183cfc: 0x0  nop
    ctx->pc = 0x183cfcu;
    // NOP
    ctx->pc = 0x183d00u;
}
