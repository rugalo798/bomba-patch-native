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

// Function: sub_0012B4B0
// Address: 0x12b4b0 - 0x12b4c0
void sub_0012B4B0_0x12b4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B4B0_0x12b4b0");
#endif

    ctx->pc = 0x12b4b0u;

    // 0x12b4b0: 0xe48c0004  swc1        $f12, 0x4($a0)
    ctx->pc = 0x12b4b0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x12b4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x12B4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B4B4u;
        // 0x12b4b8: 0xa080012c  sb          $zero, 0x12C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 300), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B4BCu;
    // 0x12b4bc: 0x0  nop
    ctx->pc = 0x12b4bcu;
    // NOP
    ctx->pc = 0x12b4c0u;
}
