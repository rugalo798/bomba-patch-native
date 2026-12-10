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

// Function: sub_0029E0E0
// Address: 0x29e0e0 - 0x29e100
void sub_0029E0E0_0x29e0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029E0E0_0x29e0e0");
#endif

    ctx->pc = 0x29e0e0u;

    // 0x29e0e0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e0e4: 0xa06413b2  sb          $a0, 0x13B2($v1)
    ctx->pc = 0x29e0e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C13B2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C13B2u, _value); } while (0);
    // 0x29e0e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x29e0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e0ec: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e0f0: 0x3e00008  jr          $ra
    ctx->pc = 0x29E0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E0F0u;
        // 0x29e0f4: 0xa06413b5  sb          $a0, 0x13B5($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5045), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E0F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E0F8u;
    // 0x29e0f8: 0x0  nop
    ctx->pc = 0x29e0f8u;
    // NOP
    // 0x29e0fc: 0x0  nop
    ctx->pc = 0x29e0fcu;
    // NOP
    ctx->pc = 0x29e100u;
}
