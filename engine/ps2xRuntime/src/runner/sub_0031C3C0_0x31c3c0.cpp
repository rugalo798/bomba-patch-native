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

// Function: sub_0031C3C0
// Address: 0x31c3c0 - 0x31c3e0
void sub_0031C3C0_0x31c3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C3C0_0x31c3c0");
#endif

    ctx->pc = 0x31c3c0u;

    // 0x31c3c0: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31C3C0u;
    {
        const bool branch_taken_0x31c3c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c3c0) {
            ctx->pc = 0x31C3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C3C0u;
            // 0x31c3c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C3D0u;
            goto label_31c3d0;
        }
    }
    ctx->pc = 0x31C3C8u;
    // 0x31c3c8: 0xac85001c  sw          $a1, 0x1C($a0)
    ctx->pc = 0x31c3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 5));
    // 0x31c3cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31c3d0:
    // 0x31c3d0: 0x3e00008  jr          $ra
    ctx->pc = 0x31C3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C3D8u;
    // 0x31c3d8: 0x0  nop
    ctx->pc = 0x31c3d8u;
    // NOP
    // 0x31c3dc: 0x0  nop
    ctx->pc = 0x31c3dcu;
    // NOP
    ctx->pc = 0x31c3e0u;
}
