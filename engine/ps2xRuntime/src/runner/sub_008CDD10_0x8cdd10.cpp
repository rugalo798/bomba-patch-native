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

// Function: sub_008CDD10
// Address: 0x8cdd10 - 0x8cdd30
void sub_008CDD10_0x8cdd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CDD10_0x8cdd10");
#endif

    ctx->pc = 0x8cdd10u;

    // 0x8cdd10: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cdd10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cdd14: 0xa064fb53  sb          $a0, -0x4AD($v1)
    ctx->pc = 0x8cdd14u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8CFB53u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x8CFB53u, _value); } while (0);
    // 0x8cdd18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8cdd18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cdd1c: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cdd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cdd20: 0x3e00008  jr          $ra
    ctx->pc = 0x8CDD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CDD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDD20u;
        // 0x8cdd24: 0xa064fb51  sb          $a0, -0x4AF($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294966097), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CDD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CDD28u;
    // 0x8cdd28: 0x0  nop
    ctx->pc = 0x8cdd28u;
    // NOP
    // 0x8cdd2c: 0x0  nop
    ctx->pc = 0x8cdd2cu;
    // NOP
    ctx->pc = 0x8cdd30u;
}
