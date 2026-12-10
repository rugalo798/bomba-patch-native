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

// Function: sub_00182770
// Address: 0x182770 - 0x182780
void sub_00182770_0x182770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182770_0x182770");
#endif

    ctx->pc = 0x182770u;

    // 0x182770: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x182770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x182774: 0x3e00008  jr          $ra
    ctx->pc = 0x182774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182774u;
        // 0x182778: 0xac64fa68  sw          $a0, -0x598($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294965864), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18277Cu;
    // 0x18277c: 0x0  nop
    ctx->pc = 0x18277cu;
    // NOP
    ctx->pc = 0x182780u;
}
