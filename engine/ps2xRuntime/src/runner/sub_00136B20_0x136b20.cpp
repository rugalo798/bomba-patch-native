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

// Function: sub_00136B20
// Address: 0x136b20 - 0x136b40
void sub_00136B20_0x136b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136B20_0x136b20");
#endif

    ctx->pc = 0x136b20u;

    // 0x136b20: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x136b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x136b24: 0x8c42cbd4  lw          $v0, -0x342C($v0)
    ctx->pc = 0x136b24u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DCBD4u));
    // 0x136b28: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x136b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x136b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x136B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136B2Cu;
        // 0x136b30: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136B34u;
    // 0x136b34: 0x0  nop
    ctx->pc = 0x136b34u;
    // NOP
    // 0x136b38: 0x0  nop
    ctx->pc = 0x136b38u;
    // NOP
    // 0x136b3c: 0x0  nop
    ctx->pc = 0x136b3cu;
    // NOP
    ctx->pc = 0x136b40u;
}
