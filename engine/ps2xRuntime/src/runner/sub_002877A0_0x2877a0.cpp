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

// Function: sub_002877A0
// Address: 0x2877a0 - 0x2877c0
void sub_002877A0_0x2877a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002877A0_0x2877a0");
#endif

    ctx->pc = 0x2877a0u;

    // 0x2877a0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2877a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2877a4: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x2877a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x2877a8: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2877A8u;
    {
        const bool branch_taken_0x2877a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2877a8) {
            ctx->pc = 0x2877ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2877A8u;
            // 0x2877ac: 0x90420005  lbu         $v0, 0x5($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2877B4u;
            goto label_2877b4;
        }
    }
    ctx->pc = 0x2877B0u;
    // 0x2877b0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2877b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2877b4:
    // 0x2877b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2877B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2877B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2877BCu;
    // 0x2877bc: 0x0  nop
    ctx->pc = 0x2877bcu;
    // NOP
    ctx->pc = 0x2877c0u;
}
