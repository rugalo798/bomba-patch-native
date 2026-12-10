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

// Function: sub_00334770
// Address: 0x334770 - 0x334790
void sub_00334770_0x334770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334770_0x334770");
#endif

    ctx->pc = 0x334770u;

    // 0x334770: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x334770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x334774: 0x8c436ec0  lw          $v1, 0x6EC0($v0)
    ctx->pc = 0x334774u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5F6EC0u));
    // 0x334778: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x334778u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33477c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x33477cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x334780: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x334780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x334784: 0x3e00008  jr          $ra
    ctx->pc = 0x334784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x334788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334784u;
        // 0x334788: 0x90420003  lbu         $v0, 0x3($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33478Cu;
    // 0x33478c: 0x0  nop
    ctx->pc = 0x33478cu;
    // NOP
    ctx->pc = 0x334790u;
}
