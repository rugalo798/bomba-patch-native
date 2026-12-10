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

// Function: sub_002539F0
// Address: 0x2539f0 - 0x253a10
void sub_002539F0_0x2539f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002539F0_0x2539f0");
#endif

    ctx->pc = 0x2539f0u;

    // 0x2539f0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2539f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2539f4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2539f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2539f8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2539f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2539fc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2539fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x253a00: 0x2463cb50  addiu       $v1, $v1, -0x34B0
    ctx->pc = 0x253a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953808));
    // 0x253a04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x253a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x253a08: 0x3e00008  jr          $ra
    ctx->pc = 0x253A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A08u;
        // 0x253a0c: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253A10u;
}
