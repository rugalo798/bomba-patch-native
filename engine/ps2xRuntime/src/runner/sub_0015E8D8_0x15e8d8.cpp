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

// Function: sub_0015E8D8
// Address: 0x15e8d8 - 0x15e8f8
void sub_0015E8D8_0x15e8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E8D8_0x15e8d8");
#endif

    ctx->pc = 0x15e8d8u;

    // 0x15e8d8: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x15e8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x15e8dc: 0xac850058  sw          $a1, 0x58($a0)
    ctx->pc = 0x15e8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 5));
    // 0x15e8e0: 0x45282a  slt         $a1, $v0, $a1
    ctx->pc = 0x15e8e0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x15e8e4: 0x54a00001  bnel        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x15E8E4u;
    {
        const bool branch_taken_0x15e8e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e8e4) {
            ctx->pc = 0x15E8E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15E8E4u;
            // 0x15e8e8: 0xac820058  sw          $v0, 0x58($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15E8ECu;
            goto label_15e8ec;
        }
    }
    ctx->pc = 0x15E8ECu;
label_15e8ec:
    // 0x15e8ec: 0x3e00008  jr          $ra
    ctx->pc = 0x15E8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E8ECu;
        // 0x15e8f0: 0x8c820058  lw          $v0, 0x58($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E8F4u;
    // 0x15e8f4: 0x0  nop
    ctx->pc = 0x15e8f4u;
    // NOP
    ctx->pc = 0x15e8f8u;
}
