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

// Function: sub_00131A20
// Address: 0x131a20 - 0x131a40
void sub_00131A20_0x131a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131A20_0x131a20");
#endif

    ctx->pc = 0x131a20u;

    // 0x131a20: 0x8c830054  lw          $v1, 0x54($a0)
    ctx->pc = 0x131a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x131a24: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x131a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x131a28: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x131a28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x131a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x131A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131A2Cu;
        // 0x131a30: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131A34u;
    // 0x131a34: 0x0  nop
    ctx->pc = 0x131a34u;
    // NOP
    // 0x131a38: 0x0  nop
    ctx->pc = 0x131a38u;
    // NOP
    // 0x131a3c: 0x0  nop
    ctx->pc = 0x131a3cu;
    // NOP
    ctx->pc = 0x131a40u;
}
