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

// Function: sub_001C94E0
// Address: 0x1c94e0 - 0x1c94f0
void sub_001C94E0_0x1c94e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C94E0_0x1c94e0");
#endif

    ctx->pc = 0x1c94e0u;

    // 0x1c94e0: 0xe48c0010  swc1        $f12, 0x10($a0)
    ctx->pc = 0x1c94e0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x1c94e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C94E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C94E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C94E4u;
        // 0x1c94e8: 0xe48d0014  swc1        $f13, 0x14($a0) (Delay Slot)
        { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C94E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C94ECu;
    // 0x1c94ec: 0x0  nop
    ctx->pc = 0x1c94ecu;
    // NOP
    ctx->pc = 0x1c94f0u;
}
