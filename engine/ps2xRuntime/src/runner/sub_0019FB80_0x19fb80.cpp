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

// Function: sub_0019FB80
// Address: 0x19fb80 - 0x19fb90
void sub_0019FB80_0x19fb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FB80_0x19fb80");
#endif

    ctx->pc = 0x19fb80u;

    // 0x19fb80: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19fb80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19fb84: 0x3e00008  jr          $ra
    ctx->pc = 0x19FB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FB84u;
        // 0x19fb88: 0xac6400b8  sw          $a0, 0xB8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 184), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FB84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FB8Cu;
    // 0x19fb8c: 0x0  nop
    ctx->pc = 0x19fb8cu;
    // NOP
    ctx->pc = 0x19fb90u;
}
