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

// Function: sub_0029DE00
// Address: 0x29de00 - 0x29de10
void sub_0029DE00_0x29de00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029DE00_0x29de00");
#endif

    ctx->pc = 0x29de00u;

    // 0x29de00: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29de00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29de04: 0x3e00008  jr          $ra
    ctx->pc = 0x29DE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29DE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DE04u;
        // 0x29de08: 0xe46c13d0  swc1        $f12, 0x13D0($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5072), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29DE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29DE0Cu;
    // 0x29de0c: 0x0  nop
    ctx->pc = 0x29de0cu;
    // NOP
    ctx->pc = 0x29de10u;
}
