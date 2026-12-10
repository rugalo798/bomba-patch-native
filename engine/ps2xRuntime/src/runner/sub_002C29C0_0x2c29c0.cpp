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

// Function: sub_002C29C0
// Address: 0x2c29c0 - 0x2c29f0
void sub_002C29C0_0x2c29c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C29C0_0x2c29c0");
#endif

    switch (ctx->pc) {
        case 0x2c29d0u: goto label_2c29d0;
        case 0x2c29e0u: goto label_2c29e0;
        default: break;
    }

    ctx->pc = 0x2c29c0u;

    // 0x2c29c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c29c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c29c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c29c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c29c8: 0xc08c4a8  jal         func_2312A0
    ctx->pc = 0x2C29C8u;
    SET_GPR_U32(ctx, 31, 0x2C29D0u);
    ctx->pc = 0x2312A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2312A0u, 0x2C29C8u, 0x2C29D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C29D0u;
label_2c29d0:
    // 0x2c29d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C29D0u;
    {
        const bool branch_taken_0x2c29d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c29d0) {
            ctx->pc = 0x2C29E0u;
            goto label_2c29e0;
        }
    }
    ctx->pc = 0x2C29D8u;
    // 0x2c29d8: 0xc316198  jal         func_C58660
    ctx->pc = 0x2C29D8u;
    SET_GPR_U32(ctx, 31, 0x2C29E0u);
    ctx->pc = 0xC58660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC58660u, 0x2C29D8u, 0x2C29E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C29E0u;
label_2c29e0:
    // 0x2c29e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c29e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c29e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C29E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C29E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C29E4u;
        // 0x2c29e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C29E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C29ECu;
    // 0x2c29ec: 0x0  nop
    ctx->pc = 0x2c29ecu;
    // NOP
    ctx->pc = 0x2c29f0u;
}
