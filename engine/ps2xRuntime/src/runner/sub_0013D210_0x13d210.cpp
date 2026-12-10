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

// Function: sub_0013D210
// Address: 0x13d210 - 0x13d240
void sub_0013D210_0x13d210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D210_0x13d210");
#endif

    ctx->pc = 0x13d210u;

    // 0x13d210: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d210u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d214: 0x3e00008  jr          $ra
    ctx->pc = 0x13D214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D214u;
        // 0x13d218: 0xa060da36  sb          $zero, -0x25CA($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294957622), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D21Cu;
    // 0x13d21c: 0x0  nop
    ctx->pc = 0x13d21cu;
    // NOP
    // 0x13d220: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d224: 0xa060da30  sb          $zero, -0x25D0($v1)
    ctx->pc = 0x13d224u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDA30u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DDA30u, _value); } while (0);
    // 0x13d228: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d228u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d22c: 0x3e00008  jr          $ra
    ctx->pc = 0x13D22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D22Cu;
        // 0x13d230: 0xa060da32  sb          $zero, -0x25CE($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294957618), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D234u;
    // 0x13d234: 0x0  nop
    ctx->pc = 0x13d234u;
    // NOP
    // 0x13d238: 0x0  nop
    ctx->pc = 0x13d238u;
    // NOP
    // 0x13d23c: 0x0  nop
    ctx->pc = 0x13d23cu;
    // NOP
    ctx->pc = 0x13d240u;
}
