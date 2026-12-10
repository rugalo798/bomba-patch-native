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

// Function: sub_00309880
// Address: 0x309880 - 0x309890
void sub_00309880_0x309880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309880_0x309880");
#endif

    ctx->pc = 0x309880u;

    // 0x309880: 0x3e00008  jr          $ra
    ctx->pc = 0x309880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x309884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309880u;
        // 0x309884: 0x9082000d  lbu         $v0, 0xD($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309888u;
    // 0x309888: 0x0  nop
    ctx->pc = 0x309888u;
    // NOP
    // 0x30988c: 0x0  nop
    ctx->pc = 0x30988cu;
    // NOP
    ctx->pc = 0x309890u;
}
