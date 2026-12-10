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

// Function: sub_001D53E0
// Address: 0x1d53e0 - 0x1d5420
void sub_001D53E0_0x1d53e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D53E0_0x1d53e0");
#endif

    ctx->pc = 0x1d53e0u;

    // 0x1d53e0: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D53E0u;
    {
        const bool branch_taken_0x1d53e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d53e0) {
            ctx->pc = 0x1D53E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D53E0u;
            // 0x1d53e4: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D53ECu;
            goto label_1d53ec;
        }
    }
    ctx->pc = 0x1D53E8u;
    // 0x1d53e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d53e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d53ec:
    // 0x1d53ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1D53ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D53ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D53F4u;
    // 0x1d53f4: 0x0  nop
    ctx->pc = 0x1d53f4u;
    // NOP
    // 0x1d53f8: 0x0  nop
    ctx->pc = 0x1d53f8u;
    // NOP
    // 0x1d53fc: 0x0  nop
    ctx->pc = 0x1d53fcu;
    // NOP
    // 0x1d5400: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D5400u;
    {
        const bool branch_taken_0x1d5400 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5400) {
            ctx->pc = 0x1D5404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D5400u;
            // 0x1d5404: 0x8c820014  lw          $v0, 0x14($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D540Cu;
            goto label_1d540c;
        }
    }
    ctx->pc = 0x1D5408u;
    // 0x1d5408: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d5408u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d540c:
    // 0x1d540c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D540Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D540Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5414u;
    // 0x1d5414: 0x0  nop
    ctx->pc = 0x1d5414u;
    // NOP
    // 0x1d5418: 0x0  nop
    ctx->pc = 0x1d5418u;
    // NOP
    // 0x1d541c: 0x0  nop
    ctx->pc = 0x1d541cu;
    // NOP
    ctx->pc = 0x1d5420u;
}
