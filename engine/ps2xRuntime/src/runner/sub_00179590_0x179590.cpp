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

// Function: sub_00179590
// Address: 0x179590 - 0x1795b0
void sub_00179590_0x179590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179590_0x179590");
#endif

    ctx->pc = 0x179590u;

    // 0x179590: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x179590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x179594: 0xac601094  sw          $zero, 0x1094($v1)
    ctx->pc = 0x179594u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F1094u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F1094u, _value); } while (0);
    // 0x179598: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x179598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x17959c: 0x3e00008  jr          $ra
    ctx->pc = 0x17959Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1795A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17959Cu;
        // 0x1795a0: 0xac601090  sw          $zero, 0x1090($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4240), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17959Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1795A4u;
    // 0x1795a4: 0x0  nop
    ctx->pc = 0x1795a4u;
    // NOP
    // 0x1795a8: 0x0  nop
    ctx->pc = 0x1795a8u;
    // NOP
    // 0x1795ac: 0x0  nop
    ctx->pc = 0x1795acu;
    // NOP
    ctx->pc = 0x1795b0u;
}
