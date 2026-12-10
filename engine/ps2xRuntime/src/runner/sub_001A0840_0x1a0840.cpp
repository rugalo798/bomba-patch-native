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

// Function: sub_001A0840
// Address: 0x1a0840 - 0x1a0850
void sub_001A0840_0x1a0840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0840_0x1a0840");
#endif

    ctx->pc = 0x1a0840u;

    // 0x1a0840: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a0840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a0844: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0844u;
        // 0x1a0848: 0xc4400028  lwc1        $f0, 0x28($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A084Cu;
    // 0x1a084c: 0x0  nop
    ctx->pc = 0x1a084cu;
    // NOP
    ctx->pc = 0x1a0850u;
}
