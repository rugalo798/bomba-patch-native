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

// Function: sub_002037B0
// Address: 0x2037b0 - 0x2037c0
void sub_002037B0_0x2037b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002037B0_0x2037b0");
#endif

    ctx->pc = 0x2037b0u;

    // 0x2037b0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2037b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2037b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2037B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2037B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2037B4u;
        // 0x2037b8: 0xac6074ec  sw          $zero, 0x74EC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29932), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2037B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2037BCu;
    // 0x2037bc: 0x0  nop
    ctx->pc = 0x2037bcu;
    // NOP
    ctx->pc = 0x2037c0u;
}
