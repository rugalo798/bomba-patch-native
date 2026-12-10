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

// Function: sub_002DFEA0
// Address: 0x2dfea0 - 0x2dfed0
void sub_002DFEA0_0x2dfea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DFEA0_0x2dfea0");
#endif

    ctx->pc = 0x2dfea0u;

    // 0x2dfea0: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2DFEA0u;
    {
        const bool branch_taken_0x2dfea0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dfea0) {
            ctx->pc = 0x2DFEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DFEA0u;
            // 0x2dfea4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DFEC0u;
            goto label_2dfec0;
        }
    }
    ctx->pc = 0x2DFEA8u;
    // 0x2dfea8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2dfea8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2dfeac: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2dfeacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2dfeb0: 0x24426190  addiu       $v0, $v0, 0x6190
    ctx->pc = 0x2dfeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24976));
    // 0x2dfeb4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2dfeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2dfeb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dfeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2dfebc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2dfebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2dfec0:
    // 0x2dfec0: 0x3e00008  jr          $ra
    ctx->pc = 0x2DFEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DFEC8u;
    // 0x2dfec8: 0x0  nop
    ctx->pc = 0x2dfec8u;
    // NOP
    // 0x2dfecc: 0x0  nop
    ctx->pc = 0x2dfeccu;
    // NOP
    ctx->pc = 0x2dfed0u;
}
