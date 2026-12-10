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

// Function: sub_002D97A0
// Address: 0x2d97a0 - 0x2d97c0
void sub_002D97A0_0x2d97a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D97A0_0x2d97a0");
#endif

    switch (ctx->pc) {
        case 0x2d97b0u: goto label_2d97b0;
        default: break;
    }

    ctx->pc = 0x2d97a0u;

    // 0x2d97a0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D97A0u;
    {
        const bool branch_taken_0x2d97a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d97a0) {
            ctx->pc = 0x2D97B0u;
            goto label_2d97b0;
        }
    }
    ctx->pc = 0x2D97A8u;
    // 0x2d97a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D97A8u;
    {
        const bool branch_taken_0x2d97a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D97ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D97A8u;
        // 0x2d97ac: 0xc480005c  lwc1        $f0, 0x5C($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d97a8) {
            ctx->pc = 0x2D97B4u;
            goto label_2d97b4;
        }
    }
    ctx->pc = 0x2D97B0u;
label_2d97b0:
    // 0x2d97b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2d97b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2d97b4:
    // 0x2d97b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D97B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D97B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D97BCu;
    // 0x2d97bc: 0x0  nop
    ctx->pc = 0x2d97bcu;
    // NOP
    ctx->pc = 0x2d97c0u;
}
