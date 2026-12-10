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

// Function: sub_002A9B80
// Address: 0x2a9b80 - 0x2a9ba0
void sub_002A9B80_0x2a9b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A9B80_0x2a9b80");
#endif

    ctx->pc = 0x2a9b80u;

    // 0x2a9b80: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9b80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9b84: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9B84u;
        // 0x2a9b88: 0xa0642749  sb          $a0, 0x2749($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 10057), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9B8Cu;
    // 0x2a9b8c: 0x0  nop
    ctx->pc = 0x2a9b8cu;
    // NOP
    // 0x2a9b90: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9b90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9b94: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9B94u;
        // 0x2a9b98: 0xe46c2734  swc1        $f12, 0x2734($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 10036), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9B9Cu;
    // 0x2a9b9c: 0x0  nop
    ctx->pc = 0x2a9b9cu;
    // NOP
    ctx->pc = 0x2a9ba0u;
}
