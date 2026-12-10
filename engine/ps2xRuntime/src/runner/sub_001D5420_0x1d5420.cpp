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

// Function: sub_001D5420
// Address: 0x1d5420 - 0x1d5460
void sub_001D5420_0x1d5420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5420_0x1d5420");
#endif

    ctx->pc = 0x1d5420u;

    // 0x1d5420: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D5420u;
    {
        const bool branch_taken_0x1d5420 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5420) {
            ctx->pc = 0x1D542Cu;
            goto label_1d542c;
        }
    }
    ctx->pc = 0x1D5428u;
    // 0x1d5428: 0xa0850077  sb          $a1, 0x77($a0)
    ctx->pc = 0x1d5428u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 119), (uint8_t)GPR_U32(ctx, 5));
label_1d542c:
    // 0x1d542c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D542Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D542Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5434u;
    // 0x1d5434: 0x0  nop
    ctx->pc = 0x1d5434u;
    // NOP
    // 0x1d5438: 0x0  nop
    ctx->pc = 0x1d5438u;
    // NOP
    // 0x1d543c: 0x0  nop
    ctx->pc = 0x1d543cu;
    // NOP
    // 0x1d5440: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D5440u;
    {
        const bool branch_taken_0x1d5440 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5440) {
            ctx->pc = 0x1D5444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D5440u;
            // 0x1d5444: 0xc4800054  lwc1        $f0, 0x54($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D544Cu;
            goto label_1d544c;
        }
    }
    ctx->pc = 0x1D5448u;
    // 0x1d5448: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d5448u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1d544c:
    // 0x1d544c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D544Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D544Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5454u;
    // 0x1d5454: 0x0  nop
    ctx->pc = 0x1d5454u;
    // NOP
    // 0x1d5458: 0x0  nop
    ctx->pc = 0x1d5458u;
    // NOP
    // 0x1d545c: 0x0  nop
    ctx->pc = 0x1d545cu;
    // NOP
    ctx->pc = 0x1d5460u;
}
