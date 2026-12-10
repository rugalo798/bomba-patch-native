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

// Function: sub_00183D50
// Address: 0x183d50 - 0x183d70
void sub_00183D50_0x183d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183D50_0x183d50");
#endif

    ctx->pc = 0x183d50u;

    // 0x183d50: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183d54: 0x8c42fb00  lw          $v0, -0x500($v0)
    ctx->pc = 0x183d54u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183d58: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x183d58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x183d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x183D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183D5Cu;
        // 0x183d60: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183D64u;
    // 0x183d64: 0x0  nop
    ctx->pc = 0x183d64u;
    // NOP
    // 0x183d68: 0x0  nop
    ctx->pc = 0x183d68u;
    // NOP
    // 0x183d6c: 0x0  nop
    ctx->pc = 0x183d6cu;
    // NOP
    ctx->pc = 0x183d70u;
}
