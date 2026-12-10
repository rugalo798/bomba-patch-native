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

// Function: sub_003248B0
// Address: 0x3248b0 - 0x3248d0
void sub_003248B0_0x3248b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003248B0_0x3248b0");
#endif

    ctx->pc = 0x3248b0u;

    // 0x3248b0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3248B0u;
    {
        const bool branch_taken_0x3248b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3248b0) {
            ctx->pc = 0x3248B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3248B0u;
            // 0x3248b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3248C4u;
            goto label_3248c4;
        }
    }
    ctx->pc = 0x3248B8u;
    // 0x3248b8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3248b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3248bc: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x3248bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x3248c0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3248c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3248c4:
    // 0x3248c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3248C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3248C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3248CCu;
    // 0x3248cc: 0x0  nop
    ctx->pc = 0x3248ccu;
    // NOP
    ctx->pc = 0x3248d0u;
}
