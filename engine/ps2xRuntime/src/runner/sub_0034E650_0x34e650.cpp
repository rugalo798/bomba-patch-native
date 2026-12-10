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

// Function: sub_0034E650
// Address: 0x34e650 - 0x34e670
void sub_0034E650_0x34e650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034E650_0x34e650");
#endif

    ctx->pc = 0x34e650u;

    // 0x34e650: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x34e650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x34e654: 0x90439660  lbu         $v1, -0x69A0($v0)
    ctx->pc = 0x34e654u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5F9660u));
    // 0x34e658: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34e658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34e65c: 0x3e00008  jr          $ra
    ctx->pc = 0x34E65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E65Cu;
        // 0x34e660: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E664u;
    // 0x34e664: 0x0  nop
    ctx->pc = 0x34e664u;
    // NOP
    // 0x34e668: 0x0  nop
    ctx->pc = 0x34e668u;
    // NOP
    // 0x34e66c: 0x0  nop
    ctx->pc = 0x34e66cu;
    // NOP
    ctx->pc = 0x34e670u;
}
