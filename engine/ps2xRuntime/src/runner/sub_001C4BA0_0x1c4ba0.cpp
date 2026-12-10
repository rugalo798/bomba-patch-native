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

// Function: sub_001C4BA0
// Address: 0x1c4ba0 - 0x1c4bc0
void sub_001C4BA0_0x1c4ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4BA0_0x1c4ba0");
#endif

    ctx->pc = 0x1c4ba0u;

    // 0x1c4ba0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1c4ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1c4ba4: 0x9043f9c2  lbu         $v1, -0x63E($v0)
    ctx->pc = 0x1c4ba4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9C2u));
    // 0x1c4ba8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1c4ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1c4bac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1c4bacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c4bb0: 0x2442b620  addiu       $v0, $v0, -0x49E0
    ctx->pc = 0x1c4bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948384));
    // 0x1c4bb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c4bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c4bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4BB8u;
        // 0x1c4bbc: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4BC0u;
}
