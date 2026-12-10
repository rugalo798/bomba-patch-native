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

// Function: sub_001E2B20
// Address: 0x1e2b20 - 0x1e2b40
void sub_001E2B20_0x1e2b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2B20_0x1e2b20");
#endif

    switch (ctx->pc) {
        case 0x1e2b34u: goto label_1e2b34;
        default: break;
    }

    ctx->pc = 0x1e2b20u;

    // 0x1e2b20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e2b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e2b24: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2B24u;
    {
        const bool branch_taken_0x1e2b24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B24u;
        // 0x1e2b28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2b24) {
            ctx->pc = 0x1E2B34u;
            goto label_1e2b34;
        }
    }
    ctx->pc = 0x1E2B2Cu;
    // 0x1e2b2c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E2B2Cu;
    SET_GPR_U32(ctx, 31, 0x1E2B34u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E2B2Cu, 0x1E2B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2B34u;
label_1e2b34:
    // 0x1e2b34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e2b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2b38: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B38u;
        // 0x1e2b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2B40u;
}
