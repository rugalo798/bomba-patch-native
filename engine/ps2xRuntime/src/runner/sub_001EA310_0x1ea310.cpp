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

// Function: sub_001EA310
// Address: 0x1ea310 - 0x1ea330
void sub_001EA310_0x1ea310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA310_0x1ea310");
#endif

    ctx->pc = 0x1ea310u;

    // 0x1ea310: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EA310u;
    {
        const bool branch_taken_0x1ea310 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea310) {
            ctx->pc = 0x1EA314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EA310u;
            // 0x1ea314: 0xc4800018  lwc1        $f0, 0x18($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EA31Cu;
            goto label_1ea31c;
        }
    }
    ctx->pc = 0x1EA318u;
    // 0x1ea318: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ea318u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ea31c:
    // 0x1ea31c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA31Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA31Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA324u;
    // 0x1ea324: 0x0  nop
    ctx->pc = 0x1ea324u;
    // NOP
    // 0x1ea328: 0x0  nop
    ctx->pc = 0x1ea328u;
    // NOP
    // 0x1ea32c: 0x0  nop
    ctx->pc = 0x1ea32cu;
    // NOP
    ctx->pc = 0x1ea330u;
}
