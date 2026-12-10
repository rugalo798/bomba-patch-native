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

// Function: sub_001EA3C0
// Address: 0x1ea3c0 - 0x1ea3e0
void sub_001EA3C0_0x1ea3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA3C0_0x1ea3c0");
#endif

    ctx->pc = 0x1ea3c0u;

    // 0x1ea3c0: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA3C0u;
    {
        const bool branch_taken_0x1ea3c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea3c0) {
            ctx->pc = 0x1EA3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EA3C0u;
            // 0x1ea3c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EA3D0u;
            goto label_1ea3d0;
        }
    }
    ctx->pc = 0x1EA3C8u;
    // 0x1ea3c8: 0xa0850002  sb          $a1, 0x2($a0)
    ctx->pc = 0x1ea3c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ea3cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ea3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ea3d0:
    // 0x1ea3d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA3D8u;
    // 0x1ea3d8: 0x0  nop
    ctx->pc = 0x1ea3d8u;
    // NOP
    // 0x1ea3dc: 0x0  nop
    ctx->pc = 0x1ea3dcu;
    // NOP
    ctx->pc = 0x1ea3e0u;
}
