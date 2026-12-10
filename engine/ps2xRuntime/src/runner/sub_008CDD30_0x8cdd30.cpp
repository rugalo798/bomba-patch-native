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

// Function: sub_008CDD30
// Address: 0x8cdd30 - 0x8cdd50
void sub_008CDD30_0x8cdd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CDD30_0x8cdd30");
#endif

    ctx->pc = 0x8cdd30u;

    // 0x8cdd30: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cdd30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cdd34: 0xa064fb52  sb          $a0, -0x4AE($v1)
    ctx->pc = 0x8cdd34u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8CFB52u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x8CFB52u, _value); } while (0);
    // 0x8cdd38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8cdd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cdd3c: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cdd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cdd40: 0x3e00008  jr          $ra
    ctx->pc = 0x8CDD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CDD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDD40u;
        // 0x8cdd44: 0xa064fb51  sb          $a0, -0x4AF($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294966097), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CDD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CDD48u;
    // 0x8cdd48: 0x0  nop
    ctx->pc = 0x8cdd48u;
    // NOP
    // 0x8cdd4c: 0x0  nop
    ctx->pc = 0x8cdd4cu;
    // NOP
    ctx->pc = 0x8cdd50u;
}
