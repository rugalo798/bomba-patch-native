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

// Function: sub_001CDCA0
// Address: 0x1cdca0 - 0x1cdce0
void sub_001CDCA0_0x1cdca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDCA0_0x1cdca0");
#endif

    ctx->pc = 0x1cdca0u;

    // 0x1cdca0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CDCA0u;
    {
        const bool branch_taken_0x1cdca0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdca0) {
            ctx->pc = 0x1CDCACu;
            goto label_1cdcac;
        }
    }
    ctx->pc = 0x1CDCA8u;
    // 0x1cdca8: 0xa08500a5  sb          $a1, 0xA5($a0)
    ctx->pc = 0x1cdca8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 165), (uint8_t)GPR_U32(ctx, 5));
label_1cdcac:
    // 0x1cdcac: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDCB4u;
    // 0x1cdcb4: 0x0  nop
    ctx->pc = 0x1cdcb4u;
    // NOP
    // 0x1cdcb8: 0x0  nop
    ctx->pc = 0x1cdcb8u;
    // NOP
    // 0x1cdcbc: 0x0  nop
    ctx->pc = 0x1cdcbcu;
    // NOP
    // 0x1cdcc0: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CDCC0u;
    {
        const bool branch_taken_0x1cdcc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdcc0) {
            ctx->pc = 0x1CDCC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDCC0u;
            // 0x1cdcc4: 0xc4800078  lwc1        $f0, 0x78($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDCCCu;
            goto label_1cdccc;
        }
    }
    ctx->pc = 0x1CDCC8u;
    // 0x1cdcc8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cdcc8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cdccc:
    // 0x1cdccc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDCD4u;
    // 0x1cdcd4: 0x0  nop
    ctx->pc = 0x1cdcd4u;
    // NOP
    // 0x1cdcd8: 0x0  nop
    ctx->pc = 0x1cdcd8u;
    // NOP
    // 0x1cdcdc: 0x0  nop
    ctx->pc = 0x1cdcdcu;
    // NOP
    ctx->pc = 0x1cdce0u;
}
