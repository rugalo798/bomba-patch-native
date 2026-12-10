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

// Function: sub_00153A58
// Address: 0x153a58 - 0x153a88
void sub_00153A58_0x153a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153A58_0x153a58");
#endif

    switch (ctx->pc) {
        case 0x153a60u: goto label_153a60;
        case 0x153a78u: goto label_153a78;
        case 0x153a80u: goto label_153a80;
        default: break;
    }

    ctx->pc = 0x153a58u;

    // 0x153a58: 0x3e00008  jr          $ra
    ctx->pc = 0x153A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153A58u;
        // 0x153a5c: 0x8c820028  lw          $v0, 0x28($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153A60u;
label_153a60:
    // 0x153a60: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x153A60u;
    {
        const bool branch_taken_0x153a60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x153A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153A60u;
        // 0x153a64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153a60) {
            ctx->pc = 0x153A6Cu;
            goto label_153a6c;
        }
    }
    ctx->pc = 0x153A68u;
    // 0x153a68: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x153a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_153a6c:
    // 0x153a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x153A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153A74u;
    // 0x153a74: 0x0  nop
    ctx->pc = 0x153a74u;
    // NOP
label_153a78:
    // 0x153a78: 0x3e00008  jr          $ra
    ctx->pc = 0x153A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153A78u;
        // 0x153a7c: 0x8c820030  lw          $v0, 0x30($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153A80u;
label_153a80:
    // 0x153a80: 0x3e00008  jr          $ra
    ctx->pc = 0x153A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153A80u;
        // 0x153a84: 0x8c820034  lw          $v0, 0x34($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153A88u;
}
