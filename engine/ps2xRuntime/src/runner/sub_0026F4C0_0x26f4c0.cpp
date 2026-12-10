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

// Function: sub_0026F4C0
// Address: 0x26f4c0 - 0x26f4d0
void sub_0026F4C0_0x26f4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026F4C0_0x26f4c0");
#endif

    ctx->pc = 0x26f4c0u;

    // 0x26f4c0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x26f4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x26f4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x26F4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F4C4u;
        // 0x26f4c8: 0x9042000a  lbu         $v0, 0xA($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F4CCu;
    // 0x26f4cc: 0x0  nop
    ctx->pc = 0x26f4ccu;
    // NOP
    ctx->pc = 0x26f4d0u;
}
