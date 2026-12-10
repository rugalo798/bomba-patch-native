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

// Function: sub_001025E8
// Address: 0x1025e8 - 0x102600
void sub_001025E8_0x1025e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001025E8_0x1025e8");
#endif

    ctx->pc = 0x1025e8u;

    // 0x1025e8: 0x4842e800  cfc2.ni     $v0, $vi29
    ctx->pc = 0x1025e8u;
    SET_GPR_U32(ctx, 2, ctx->vu0_vpu_stat);
    // 0x1025ec: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1025ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1025f0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1025f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1025f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1025F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1025F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1025F4u;
        // 0x1025f8: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1025F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1025FCu;
    // 0x1025fc: 0x0  nop
    ctx->pc = 0x1025fcu;
    // NOP
    ctx->pc = 0x102600u;
}
