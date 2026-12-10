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

// Function: sub_0028A080
// Address: 0x28a080 - 0x28a0a0
void sub_0028A080_0x28a080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028A080_0x28a080");
#endif

    ctx->pc = 0x28a080u;

    // 0x28a080: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28a080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x28a084: 0x3e00008  jr          $ra
    ctx->pc = 0x28A084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A084u;
        // 0x28a088: 0xc4401ea0  lwc1        $f0, 0x1EA0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A08Cu;
    // 0x28a08c: 0x0  nop
    ctx->pc = 0x28a08cu;
    // NOP
    // 0x28a090: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28a090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x28a094: 0x3e00008  jr          $ra
    ctx->pc = 0x28A094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A094u;
        // 0x28a098: 0xe46c1ea0  swc1        $f12, 0x1EA0($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7840), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A09Cu;
    // 0x28a09c: 0x0  nop
    ctx->pc = 0x28a09cu;
    // NOP
    ctx->pc = 0x28a0a0u;
}
