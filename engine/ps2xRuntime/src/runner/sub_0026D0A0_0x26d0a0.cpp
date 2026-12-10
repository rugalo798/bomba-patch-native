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

// Function: sub_0026D0A0
// Address: 0x26d0a0 - 0x26d0c0
void sub_0026D0A0_0x26d0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D0A0_0x26d0a0");
#endif

    ctx->pc = 0x26d0a0u;

    // 0x26d0a0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26d0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26d0a4: 0xa06021e0  sb          $zero, 0x21E0($v1)
    ctx->pc = 0x26d0a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5721E0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721E0u, _value); } while (0);
    // 0x26d0a8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26d0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26d0ac: 0xa06021c8  sb          $zero, 0x21C8($v1)
    ctx->pc = 0x26d0acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5721C8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721C8u, _value); } while (0);
    // 0x26d0b0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26d0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26d0b4: 0x3e00008  jr          $ra
    ctx->pc = 0x26D0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D0B4u;
        // 0x26d0b8: 0xa06021b8  sb          $zero, 0x21B8($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8632), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D0BCu;
    // 0x26d0bc: 0x0  nop
    ctx->pc = 0x26d0bcu;
    // NOP
    ctx->pc = 0x26d0c0u;
}
