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

// Function: sub_001D1480
// Address: 0x1d1480 - 0x1d14b0
void sub_001D1480_0x1d1480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1480_0x1d1480");
#endif

    switch (ctx->pc) {
        case 0x1d1490u: goto label_1d1490;
        case 0x1d1498u: goto label_1d1498;
        default: break;
    }

    ctx->pc = 0x1d1480u;

    // 0x1d1480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d1480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d1484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d1484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d1488: 0xc0743e8  jal         func_1D0FA0
    ctx->pc = 0x1D1488u;
    SET_GPR_U32(ctx, 31, 0x1D1490u);
    ctx->pc = 0x1D0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0FA0u, 0x1D1488u, 0x1D1490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1490u;
label_1d1490:
    // 0x1d1490: 0xc07ae28  jal         func_1EB8A0
    ctx->pc = 0x1D1490u;
    SET_GPR_U32(ctx, 31, 0x1D1498u);
    ctx->pc = 0x1EB8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB8A0u, 0x1D1490u, 0x1D1498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1498u;
label_1d1498:
    // 0x1d1498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d1498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d149c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D149Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D14A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D149Cu;
        // 0x1d14a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D149Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D14A4u;
    // 0x1d14a4: 0x0  nop
    ctx->pc = 0x1d14a4u;
    // NOP
    // 0x1d14a8: 0x0  nop
    ctx->pc = 0x1d14a8u;
    // NOP
    // 0x1d14ac: 0x0  nop
    ctx->pc = 0x1d14acu;
    // NOP
    ctx->pc = 0x1d14b0u;
}
