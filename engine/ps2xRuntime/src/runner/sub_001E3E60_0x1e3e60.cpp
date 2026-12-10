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

// Function: sub_001E3E60
// Address: 0x1e3e60 - 0x1e3e80
void sub_001E3E60_0x1e3e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3E60_0x1e3e60");
#endif

    ctx->pc = 0x1e3e60u;

    // 0x1e3e60: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E3E60u;
    {
        const bool branch_taken_0x1e3e60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e60) {
            ctx->pc = 0x1E3E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3E60u;
            // 0x1e3e64: 0xc4800028  lwc1        $f0, 0x28($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3E6Cu;
            goto label_1e3e6c;
        }
    }
    ctx->pc = 0x1E3E68u;
    // 0x1e3e68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e3e68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1e3e6c:
    // 0x1e3e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3E74u;
    // 0x1e3e74: 0x0  nop
    ctx->pc = 0x1e3e74u;
    // NOP
    // 0x1e3e78: 0x0  nop
    ctx->pc = 0x1e3e78u;
    // NOP
    // 0x1e3e7c: 0x0  nop
    ctx->pc = 0x1e3e7cu;
    // NOP
    ctx->pc = 0x1e3e80u;
}
