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

// Function: sub_00261C90
// Address: 0x261c90 - 0x261ca0
void sub_00261C90_0x261c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261C90_0x261c90");
#endif

    ctx->pc = 0x261c90u;

    // 0x261c90: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x261c90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x261c94: 0x3e00008  jr          $ra
    ctx->pc = 0x261C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C94u;
        // 0x261c98: 0xac64d1fc  sw          $a0, -0x2E04($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294955516), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261C9Cu;
    // 0x261c9c: 0x0  nop
    ctx->pc = 0x261c9cu;
    // NOP
    ctx->pc = 0x261ca0u;
}
