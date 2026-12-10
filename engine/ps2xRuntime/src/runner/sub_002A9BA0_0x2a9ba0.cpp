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

// Function: sub_002A9BA0
// Address: 0x2a9ba0 - 0x2a9bb0
void sub_002A9BA0_0x2a9ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A9BA0_0x2a9ba0");
#endif

    ctx->pc = 0x2a9ba0u;

    // 0x2a9ba0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9BA4u;
        // 0x2a9ba8: 0xe46c2684  swc1        $f12, 0x2684($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 9860), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9BACu;
    // 0x2a9bac: 0x0  nop
    ctx->pc = 0x2a9bacu;
    // NOP
    ctx->pc = 0x2a9bb0u;
}
