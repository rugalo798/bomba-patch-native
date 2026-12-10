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

// Function: sub_0031C3E0
// Address: 0x31c3e0 - 0x31c400
void sub_0031C3E0_0x31c3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C3E0_0x31c3e0");
#endif

    ctx->pc = 0x31c3e0u;

    // 0x31c3e0: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31C3E0u;
    {
        const bool branch_taken_0x31c3e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c3e0) {
            ctx->pc = 0x31C3E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C3E0u;
            // 0x31c3e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C3F0u;
            goto label_31c3f0;
        }
    }
    ctx->pc = 0x31C3E8u;
    // 0x31c3e8: 0xa085001a  sb          $a1, 0x1A($a0)
    ctx->pc = 0x31c3e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 5));
    // 0x31c3ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31c3f0:
    // 0x31c3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x31C3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C3F8u;
    // 0x31c3f8: 0x0  nop
    ctx->pc = 0x31c3f8u;
    // NOP
    // 0x31c3fc: 0x0  nop
    ctx->pc = 0x31c3fcu;
    // NOP
    ctx->pc = 0x31c400u;
}
