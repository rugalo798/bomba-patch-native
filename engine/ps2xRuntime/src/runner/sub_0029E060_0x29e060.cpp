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

// Function: sub_0029E060
// Address: 0x29e060 - 0x29e080
void sub_0029E060_0x29e060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029E060_0x29e060");
#endif

    ctx->pc = 0x29e060u;

    // 0x29e060: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e064: 0x3e00008  jr          $ra
    ctx->pc = 0x29E064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E064u;
        // 0x29e068: 0xe46c13c4  swc1        $f12, 0x13C4($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5060), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E06Cu;
    // 0x29e06c: 0x0  nop
    ctx->pc = 0x29e06cu;
    // NOP
    // 0x29e070: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29e070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29e074: 0x3e00008  jr          $ra
    ctx->pc = 0x29E074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E074u;
        // 0x29e078: 0x904213b0  lbu         $v0, 0x13B0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5040)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E07Cu;
    // 0x29e07c: 0x0  nop
    ctx->pc = 0x29e07cu;
    // NOP
    ctx->pc = 0x29e080u;
}
