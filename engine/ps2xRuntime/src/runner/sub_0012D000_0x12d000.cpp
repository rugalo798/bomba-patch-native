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

// Function: sub_0012D000
// Address: 0x12d000 - 0x12d010
void sub_0012D000_0x12d000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D000_0x12d000");
#endif

    ctx->pc = 0x12d000u;

    // 0x12d000: 0x3e00008  jr          $ra
    ctx->pc = 0x12D000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D000u;
        // 0x12d004: 0xe78c9aac  swc1        $f12, -0x6554($gp) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294941356), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D008u;
    // 0x12d008: 0x0  nop
    ctx->pc = 0x12d008u;
    // NOP
    // 0x12d00c: 0x0  nop
    ctx->pc = 0x12d00cu;
    // NOP
    ctx->pc = 0x12d010u;
}
