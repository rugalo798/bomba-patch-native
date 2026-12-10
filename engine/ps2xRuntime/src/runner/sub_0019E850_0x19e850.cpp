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

// Function: sub_0019E850
// Address: 0x19e850 - 0x19e870
void sub_0019E850_0x19e850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E850_0x19e850");
#endif

    ctx->pc = 0x19e850u;

    // 0x19e850: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e854: 0xa064f9c8  sb          $a0, -0x638($v1)
    ctx->pc = 0x19e854u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FF9C8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FF9C8u, _value); } while (0);
    // 0x19e858: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e85c: 0x3e00008  jr          $ra
    ctx->pc = 0x19E85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E85Cu;
        // 0x19e860: 0xa065f9c9  sb          $a1, -0x637($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294965705), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E864u;
    // 0x19e864: 0x0  nop
    ctx->pc = 0x19e864u;
    // NOP
    // 0x19e868: 0x0  nop
    ctx->pc = 0x19e868u;
    // NOP
    // 0x19e86c: 0x0  nop
    ctx->pc = 0x19e86cu;
    // NOP
    ctx->pc = 0x19e870u;
}
