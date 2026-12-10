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

// Function: sub_001A12A0
// Address: 0x1a12a0 - 0x1a12f0
void sub_001A12A0_0x1a12a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A12A0_0x1a12a0");
#endif

    switch (ctx->pc) {
        case 0x1a12d0u: goto label_1a12d0;
        default: break;
    }

    ctx->pc = 0x1a12a0u;

    // 0x1a12a0: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1a12a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1a12a4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1a12a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a12a8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a12a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a12ac: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1a12acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1a12b0: 0x8c4223e0  lw          $v0, 0x23E0($v0)
    ctx->pc = 0x1a12b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 9184)));
    // 0x1a12b4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1a12b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a12b8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1a12b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1a12bc: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A12BCu;
    {
        const bool branch_taken_0x1a12bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a12bc) {
            ctx->pc = 0x1A12C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A12BCu;
            // 0x1a12c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A12C8u;
            goto label_1a12c8;
        }
    }
    ctx->pc = 0x1A12C4u;
    // 0x1a12c4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1a12c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1a12c8:
    // 0x1a12c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A12C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A12C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A12D0u;
label_1a12d0:
    // 0x1a12d0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1a12d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1a12d4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1a12d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a12d8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1a12d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1a12dc: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1a12dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1a12e0: 0x8c6323e0  lw          $v1, 0x23E0($v1)
    ctx->pc = 0x1a12e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 9184)));
    // 0x1a12e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a12e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a12e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A12E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A12ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A12E8u;
        // 0x1a12ec: 0xac650004  sw          $a1, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A12E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A12F0u;
}
