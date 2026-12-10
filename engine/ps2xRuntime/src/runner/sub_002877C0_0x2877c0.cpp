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

// Function: sub_002877C0
// Address: 0x2877c0 - 0x2877e0
void sub_002877C0_0x2877c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002877C0_0x2877c0");
#endif

    ctx->pc = 0x2877c0u;

    // 0x2877c0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2877c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2877c4: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x2877c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x2877c8: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2877C8u;
    {
        const bool branch_taken_0x2877c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2877c8) {
            ctx->pc = 0x2877CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2877C8u;
            // 0x2877cc: 0x90420004  lbu         $v0, 0x4($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2877D4u;
            goto label_2877d4;
        }
    }
    ctx->pc = 0x2877D0u;
    // 0x2877d0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2877d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2877d4:
    // 0x2877d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2877D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2877D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2877DCu;
    // 0x2877dc: 0x0  nop
    ctx->pc = 0x2877dcu;
    // NOP
    ctx->pc = 0x2877e0u;
}
