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

// Function: sub_0016C448
// Address: 0x16c448 - 0x16c468
void sub_0016C448_0x16c448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C448_0x16c448");
#endif

    switch (ctx->pc) {
        case 0x16c458u: goto label_16c458;
        default: break;
    }

    ctx->pc = 0x16c448u;

    // 0x16c448: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16c448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16c44c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16c44cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16c450: 0xc05b0f8  jal         func_16C3E0
    ctx->pc = 0x16C450u;
    SET_GPR_U32(ctx, 31, 0x16C458u);
    ctx->pc = 0x16C3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C3E0u, 0x16C450u, 0x16C458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C458u;
label_16c458:
    // 0x16c458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16c458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16c45c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x16c45cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x16c460: 0x3e00008  jr          $ra
    ctx->pc = 0x16C460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C460u;
        // 0x16c464: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C468u;
}
