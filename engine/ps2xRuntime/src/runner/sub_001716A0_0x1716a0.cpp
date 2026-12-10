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

// Function: sub_001716A0
// Address: 0x1716a0 - 0x1716e0
void sub_001716A0_0x1716a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001716A0_0x1716a0");
#endif

    ctx->pc = 0x1716a0u;

    // 0x1716a0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1716a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x1716a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1716a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1716a8: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x1716a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370318u));
    // 0x1716ac: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1716acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1716b0: 0x14660005  bne         $v1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1716B0u;
    {
        const bool branch_taken_0x1716b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x1716B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1716B0u;
        // 0x1716b4: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1716b0) {
            ctx->pc = 0x1716C8u;
            goto label_1716c8;
        }
    }
    ctx->pc = 0x1716B8u;
    // 0x1716b8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1716b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1716bc: 0x8c830310  lw          $v1, 0x310($a0)
    ctx->pc = 0x1716bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370310u));
    // 0x1716c0: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1716C0u;
    {
        const bool branch_taken_0x1716c0 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1716C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1716C0u;
        // 0x1716c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1716c0) {
            ctx->pc = 0x1716D4u;
            goto label_1716d4;
        }
    }
    ctx->pc = 0x1716C8u;
label_1716c8:
    // 0x1716c8: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x1716c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1716cc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x1716ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1716d0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1716d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1716d4:
    // 0x1716d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1716D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1716D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1716DCu;
    // 0x1716dc: 0x0  nop
    ctx->pc = 0x1716dcu;
    // NOP
    ctx->pc = 0x1716e0u;
}
