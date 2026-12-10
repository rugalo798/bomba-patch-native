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

// Function: sub_0029E1A0
// Address: 0x29e1a0 - 0x29e1b0
void sub_0029E1A0_0x29e1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029E1A0_0x29e1a0");
#endif

    ctx->pc = 0x29e1a0u;

    // 0x29e1a0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x29E1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E1A4u;
        // 0x29e1a8: 0xc4401934  lwc1        $f0, 0x1934($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 6452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E1ACu;
    // 0x29e1ac: 0x0  nop
    ctx->pc = 0x29e1acu;
    // NOP
    ctx->pc = 0x29e1b0u;
}
