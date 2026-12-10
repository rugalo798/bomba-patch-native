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

// Function: sub_0028A020
// Address: 0x28a020 - 0x28a030
void sub_0028A020_0x28a020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028A020_0x28a020");
#endif

    ctx->pc = 0x28a020u;

    // 0x28a020: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28a020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x28a024: 0x3e00008  jr          $ra
    ctx->pc = 0x28A024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A024u;
        // 0x28a028: 0x90421ea8  lbu         $v0, 0x1EA8($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7848)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A02Cu;
    // 0x28a02c: 0x0  nop
    ctx->pc = 0x28a02cu;
    // NOP
    ctx->pc = 0x28a030u;
}
