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

// Function: sub_0019FBF0
// Address: 0x19fbf0 - 0x19fc00
void sub_0019FBF0_0x19fbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FBF0_0x19fbf0");
#endif

    ctx->pc = 0x19fbf0u;

    // 0x19fbf0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19fbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19fbf4: 0x3e00008  jr          $ra
    ctx->pc = 0x19FBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FBF4u;
        // 0x19fbf8: 0xe46c00a4  swc1        $f12, 0xA4($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 164), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FBFCu;
    // 0x19fbfc: 0x0  nop
    ctx->pc = 0x19fbfcu;
    // NOP
    ctx->pc = 0x19fc00u;
}
