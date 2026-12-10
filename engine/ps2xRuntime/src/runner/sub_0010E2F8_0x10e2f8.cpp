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

// Function: sub_0010E2F8
// Address: 0x10e2f8 - 0x10e318
void sub_0010E2F8_0x10e2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E2F8_0x10e2f8");
#endif

    switch (ctx->pc) {
        case 0x10e308u: goto label_10e308;
        default: break;
    }

    ctx->pc = 0x10e2f8u;

    // 0x10e2f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10e2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10e2fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10e2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10e300: 0xc04374a  jal         func_10DD28
    ctx->pc = 0x10E300u;
    SET_GPR_U32(ctx, 31, 0x10E308u);
    ctx->pc = 0x10E304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E300u;
    // 0x10e304: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10DD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10DD28u, 0x10E300u, 0x10E308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E308u;
label_10e308:
    // 0x10e308: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10e308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10e30c: 0x3e00008  jr          $ra
    ctx->pc = 0x10E30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E30Cu;
        // 0x10e310: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E314u;
    // 0x10e314: 0x0  nop
    ctx->pc = 0x10e314u;
    // NOP
    ctx->pc = 0x10e318u;
}
