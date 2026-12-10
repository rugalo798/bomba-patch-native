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

// Function: sub_0031C3A0
// Address: 0x31c3a0 - 0x31c3c0
void sub_0031C3A0_0x31c3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C3A0_0x31c3a0");
#endif

    ctx->pc = 0x31c3a0u;

    // 0x31c3a0: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x31C3A0u;
    {
        const bool branch_taken_0x31c3a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c3a0) {
            ctx->pc = 0x31C3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C3A0u;
            // 0x31c3a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C3B8u;
            goto label_31c3b8;
        }
    }
    ctx->pc = 0x31C3A8u;
    // 0x31c3a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31c3ac: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x31c3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x31c3b0: 0xa082001b  sb          $v0, 0x1B($a0)
    ctx->pc = 0x31c3b0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 2));
    // 0x31c3b4: 0xac830020  sw          $v1, 0x20($a0)
    ctx->pc = 0x31c3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
label_31c3b8:
    // 0x31c3b8: 0x3e00008  jr          $ra
    ctx->pc = 0x31C3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C3B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C3C0u;
}
