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

// Function: sub_00136CB0
// Address: 0x136cb0 - 0x136cc0
void sub_00136CB0_0x136cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136CB0_0x136cb0");
#endif

    ctx->pc = 0x136cb0u;

    // 0x136cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x136CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136CB0u;
        // 0x136cb4: 0xe78c9ad0  swc1        $f12, -0x6530($gp) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294941392), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136CB8u;
    // 0x136cb8: 0x0  nop
    ctx->pc = 0x136cb8u;
    // NOP
    // 0x136cbc: 0x0  nop
    ctx->pc = 0x136cbcu;
    // NOP
    ctx->pc = 0x136cc0u;
}
