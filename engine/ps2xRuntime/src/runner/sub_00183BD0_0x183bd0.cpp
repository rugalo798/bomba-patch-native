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

// Function: sub_00183BD0
// Address: 0x183bd0 - 0x183bf0
void sub_00183BD0_0x183bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183BD0_0x183bd0");
#endif

    ctx->pc = 0x183bd0u;

    // 0x183bd0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183bd4: 0x8c42fb00  lw          $v0, -0x500($v0)
    ctx->pc = 0x183bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183bd8: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x183bd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x183bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x183BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183BDCu;
        // 0x183be0: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183BE4u;
    // 0x183be4: 0x0  nop
    ctx->pc = 0x183be4u;
    // NOP
    // 0x183be8: 0x0  nop
    ctx->pc = 0x183be8u;
    // NOP
    // 0x183bec: 0x0  nop
    ctx->pc = 0x183becu;
    // NOP
    ctx->pc = 0x183bf0u;
}
