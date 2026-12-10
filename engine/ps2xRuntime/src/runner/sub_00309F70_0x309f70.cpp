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

// Function: sub_00309F70
// Address: 0x309f70 - 0x309f90
void sub_00309F70_0x309f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309F70_0x309f70");
#endif

    ctx->pc = 0x309f70u;

    // 0x309f70: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x309f70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x309f74: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x309f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x309f78: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x309f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x309f7c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x309f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x309f80: 0x3e00008  jr          $ra
    ctx->pc = 0x309F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x309F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309F80u;
        // 0x309f84: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309F88u;
    // 0x309f88: 0x0  nop
    ctx->pc = 0x309f88u;
    // NOP
    // 0x309f8c: 0x0  nop
    ctx->pc = 0x309f8cu;
    // NOP
    ctx->pc = 0x309f90u;
}
