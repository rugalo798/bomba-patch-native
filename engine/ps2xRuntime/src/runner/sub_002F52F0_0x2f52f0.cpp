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

// Function: sub_002F52F0
// Address: 0x2f52f0 - 0x2f5300
void sub_002F52F0_0x2f52f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F52F0_0x2f52f0");
#endif

    ctx->pc = 0x2f52f0u;

    // 0x2f52f0: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2f52f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2f52f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F52F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F52F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F52F4u;
        // 0x2f52f8: 0xc440fbdc  lwc1        $f0, -0x424($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294966236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F52F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F52FCu;
    // 0x2f52fc: 0x0  nop
    ctx->pc = 0x2f52fcu;
    // NOP
    ctx->pc = 0x2f5300u;
}
