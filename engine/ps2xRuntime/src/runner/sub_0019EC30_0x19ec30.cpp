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

// Function: sub_0019EC30
// Address: 0x19ec30 - 0x19ec40
void sub_0019EC30_0x19ec30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019EC30_0x19ec30");
#endif

    ctx->pc = 0x19ec30u;

    // 0x19ec30: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ec30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ec34: 0x8c42fe34  lw          $v0, -0x1CC($v0)
    ctx->pc = 0x19ec34u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFE34u));
    // 0x19ec38: 0x3e00008  jr          $ra
    ctx->pc = 0x19EC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EC38u;
        // 0x19ec3c: 0xc4400020  lwc1        $f0, 0x20($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EC40u;
}
