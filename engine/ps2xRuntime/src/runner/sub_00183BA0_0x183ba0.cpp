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

// Function: sub_00183BA0
// Address: 0x183ba0 - 0x183bc0
void sub_00183BA0_0x183ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183BA0_0x183ba0");
#endif

    ctx->pc = 0x183ba0u;

    // 0x183ba0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183ba4: 0x8c42fb00  lw          $v0, -0x500($v0)
    ctx->pc = 0x183ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183ba8: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x183ba8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x183bac: 0x3e00008  jr          $ra
    ctx->pc = 0x183BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183BACu;
        // 0x183bb0: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183BB4u;
    // 0x183bb4: 0x0  nop
    ctx->pc = 0x183bb4u;
    // NOP
    // 0x183bb8: 0x0  nop
    ctx->pc = 0x183bb8u;
    // NOP
    // 0x183bbc: 0x0  nop
    ctx->pc = 0x183bbcu;
    // NOP
    ctx->pc = 0x183bc0u;
}
