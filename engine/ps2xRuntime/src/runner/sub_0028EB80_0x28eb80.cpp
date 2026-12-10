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

// Function: sub_0028EB80
// Address: 0x28eb80 - 0x28eb90
void sub_0028EB80_0x28eb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028EB80_0x28eb80");
#endif

    ctx->pc = 0x28eb80u;

    // 0x28eb80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x28eb80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x28eb84: 0x3e00008  jr          $ra
    ctx->pc = 0x28EB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28EB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EB84u;
        // 0x28eb88: 0x90421608  lbu         $v0, 0x1608($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5640)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28EB84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28EB8Cu;
    // 0x28eb8c: 0x0  nop
    ctx->pc = 0x28eb8cu;
    // NOP
    ctx->pc = 0x28eb90u;
}
