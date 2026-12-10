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

// Function: sub_0015A818
// Address: 0x15a818 - 0x15a830
void sub_0015A818_0x15a818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A818_0x15a818");
#endif

    ctx->pc = 0x15a818u;

    // 0x15a818: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15a818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15a81c: 0x2463e0d0  addiu       $v1, $v1, -0x1F30
    ctx->pc = 0x15a81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959312));
    // 0x15a820: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x15a820u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x35E0D0u));
    // 0x15a824: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x15a824u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x15a828: 0x3e00008  jr          $ra
    ctx->pc = 0x15A828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15A82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A828u;
        // 0x15a82c: 0xfc620000  sd          $v0, 0x0($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A830u;
}
