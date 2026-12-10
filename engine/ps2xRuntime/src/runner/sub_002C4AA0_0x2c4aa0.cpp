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

// Function: sub_002C4AA0
// Address: 0x2c4aa0 - 0x2c4ac0
void sub_002C4AA0_0x2c4aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C4AA0_0x2c4aa0");
#endif

    ctx->pc = 0x2c4aa0u;

    // 0x2c4aa0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c4aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c4aa4: 0xac60522c  sw          $zero, 0x522C($v1)
    ctx->pc = 0x2c4aa4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C522Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C522Cu, _value); } while (0);
    // 0x2c4aa8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c4aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c4aac: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4AACu;
        // 0x2c4ab0: 0xac605230  sw          $zero, 0x5230($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 21040), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4AB4u;
    // 0x2c4ab4: 0x0  nop
    ctx->pc = 0x2c4ab4u;
    // NOP
    // 0x2c4ab8: 0x0  nop
    ctx->pc = 0x2c4ab8u;
    // NOP
    // 0x2c4abc: 0x0  nop
    ctx->pc = 0x2c4abcu;
    // NOP
    ctx->pc = 0x2c4ac0u;
}
