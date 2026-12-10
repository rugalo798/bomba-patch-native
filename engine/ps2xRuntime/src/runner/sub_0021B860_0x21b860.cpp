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

// Function: sub_0021B860
// Address: 0x21b860 - 0x21b890
void sub_0021B860_0x21b860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B860_0x21b860");
#endif

    switch (ctx->pc) {
        case 0x21b870u: goto label_21b870;
        case 0x21b880u: goto label_21b880;
        default: break;
    }

    ctx->pc = 0x21b860u;

    // 0x21b860: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21b860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21b864: 0x3e00008  jr          $ra
    ctx->pc = 0x21B864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B864u;
        // 0x21b868: 0x8c420660  lw          $v0, 0x660($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1632)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B86Cu;
    // 0x21b86c: 0x0  nop
    ctx->pc = 0x21b86cu;
    // NOP
label_21b870:
    // 0x21b870: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21b870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21b874: 0x3e00008  jr          $ra
    ctx->pc = 0x21B874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B874u;
        // 0x21b878: 0x8c42065c  lw          $v0, 0x65C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1628)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B87Cu;
    // 0x21b87c: 0x0  nop
    ctx->pc = 0x21b87cu;
    // NOP
label_21b880:
    // 0x21b880: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21b880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21b884: 0x3e00008  jr          $ra
    ctx->pc = 0x21B884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B884u;
        // 0x21b888: 0x8c420658  lw          $v0, 0x658($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1624)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B88Cu;
    // 0x21b88c: 0x0  nop
    ctx->pc = 0x21b88cu;
    // NOP
    ctx->pc = 0x21b890u;
}
