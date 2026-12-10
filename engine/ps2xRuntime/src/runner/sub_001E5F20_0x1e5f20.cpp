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

// Function: sub_001E5F20
// Address: 0x1e5f20 - 0x1e5f40
void sub_001E5F20_0x1e5f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5F20_0x1e5f20");
#endif

    switch (ctx->pc) {
        case 0x1e5f34u: goto label_1e5f34;
        default: break;
    }

    ctx->pc = 0x1e5f20u;

    // 0x1e5f20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e5f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e5f24: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5F24u;
    {
        const bool branch_taken_0x1e5f24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5F24u;
        // 0x1e5f28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5f24) {
            ctx->pc = 0x1E5F34u;
            goto label_1e5f34;
        }
    }
    ctx->pc = 0x1E5F2Cu;
    // 0x1e5f2c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E5F2Cu;
    SET_GPR_U32(ctx, 31, 0x1E5F34u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E5F2Cu, 0x1E5F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5F34u;
label_1e5f34:
    // 0x1e5f34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e5f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e5f38: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E5F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5F38u;
        // 0x1e5f3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5F40u;
}
