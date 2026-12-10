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

// Function: sub_00218F00
// Address: 0x218f00 - 0x218f20
void sub_00218F00_0x218f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218F00_0x218f00");
#endif

    switch (ctx->pc) {
        case 0x218f10u: goto label_218f10;
        default: break;
    }

    ctx->pc = 0x218f00u;

    // 0x218f00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x218f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x218f04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218f08: 0xc086e6c  jal         func_21B9B0
    ctx->pc = 0x218F08u;
    SET_GPR_U32(ctx, 31, 0x218F10u);
    ctx->pc = 0x21B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9B0u, 0x218F08u, 0x218F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F10u;
label_218f10:
    // 0x218f10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218f14: 0x244202f5  addiu       $v0, $v0, 0x2F5
    ctx->pc = 0x218f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 757));
    // 0x218f18: 0x3e00008  jr          $ra
    ctx->pc = 0x218F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F18u;
        // 0x218f1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218F20u;
}
