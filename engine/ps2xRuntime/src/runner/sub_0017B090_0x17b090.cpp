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

// Function: sub_0017B090
// Address: 0x17b090 - 0x17b0b0
void sub_0017B090_0x17b090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B090_0x17b090");
#endif

    ctx->pc = 0x17b090u;

    // 0x17b090: 0x41a40  sll         $v1, $a0, 9
    ctx->pc = 0x17b090u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 9));
    // 0x17b094: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17b094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17b098: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17b098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17b09c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x17b09cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x17b0a0: 0x2463b8e0  addiu       $v1, $v1, -0x4720
    ctx->pc = 0x17b0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949088));
    // 0x17b0a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17b0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17b0a8: 0x3e00008  jr          $ra
    ctx->pc = 0x17B0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B0A8u;
        // 0x17b0ac: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B0B0u;
}
