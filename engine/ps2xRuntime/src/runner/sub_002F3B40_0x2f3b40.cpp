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

// Function: sub_002F3B40
// Address: 0x2f3b40 - 0x2f3b60
void sub_002F3B40_0x2f3b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3B40_0x2f3b40");
#endif

    switch (ctx->pc) {
        case 0x2f3b50u: goto label_2f3b50;
        default: break;
    }

    ctx->pc = 0x2f3b40u;

    // 0x2f3b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f3b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f3b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f3b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f3b48: 0xc0863c0  jal         func_218F00
    ctx->pc = 0x2F3B48u;
    SET_GPR_U32(ctx, 31, 0x2F3B50u);
    ctx->pc = 0x218F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F00u, 0x2F3B48u, 0x2F3B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3B50u;
label_2f3b50:
    // 0x2f3b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f3b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f3b54: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x2f3b54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2f3b58: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B58u;
        // 0x2f3b5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3B60u;
}
