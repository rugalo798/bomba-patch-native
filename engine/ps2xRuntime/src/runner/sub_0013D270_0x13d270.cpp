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

// Function: sub_0013D270
// Address: 0x13d270 - 0x13d280
void sub_0013D270_0x13d270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D270_0x13d270");
#endif

    ctx->pc = 0x13d270u;

    // 0x13d270: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13d270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13d274: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d278: 0x3e00008  jr          $ra
    ctx->pc = 0x13D278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D278u;
        // 0x13d27c: 0xfc64da10  sd          $a0, -0x25F0($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 4294957584), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D280u;
}
