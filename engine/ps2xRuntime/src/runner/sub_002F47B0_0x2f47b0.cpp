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

// Function: sub_002F47B0
// Address: 0x2f47b0 - 0x2f47d0
void sub_002F47B0_0x2f47b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F47B0_0x2f47b0");
#endif

    switch (ctx->pc) {
        case 0x2f47c0u: goto label_2f47c0;
        default: break;
    }

    ctx->pc = 0x2f47b0u;

    // 0x2f47b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f47b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f47b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f47b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f47b8: 0xc25a1d4  jal         func_968750
    ctx->pc = 0x2F47B8u;
    SET_GPR_U32(ctx, 31, 0x2F47C0u);
    ctx->pc = 0x968750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x968750u, 0x2F47B8u, 0x2F47C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F47C0u;
label_2f47c0:
    // 0x2f47c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f47c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f47c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2f47c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f47c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2F47C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F47CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47C8u;
        // 0x2f47cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F47C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F47D0u;
}
