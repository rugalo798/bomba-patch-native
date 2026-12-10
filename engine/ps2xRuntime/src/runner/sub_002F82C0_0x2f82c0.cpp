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

// Function: sub_002F82C0
// Address: 0x2f82c0 - 0x2f82d0
void sub_002F82C0_0x2f82c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F82C0_0x2f82c0");
#endif

    ctx->pc = 0x2f82c0u;

    // 0x2f82c0: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x2f82c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x2f82c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F82C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F82C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F82C4u;
        // 0x2f82c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F82C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F82CCu;
    // 0x2f82cc: 0x0  nop
    ctx->pc = 0x2f82ccu;
    // NOP
    ctx->pc = 0x2f82d0u;
}
