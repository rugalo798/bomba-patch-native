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

// Function: sub_0014F3E0
// Address: 0x14f3e0 - 0x14f400
void sub_0014F3E0_0x14f3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F3E0_0x14f3e0");
#endif

    switch (ctx->pc) {
        case 0x14f3f4u: goto label_14f3f4;
        default: break;
    }

    ctx->pc = 0x14f3e0u;

    // 0x14f3e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14f3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14f3e4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14F3E4u;
    {
        const bool branch_taken_0x14f3e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F3E4u;
        // 0x14f3e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f3e4) {
            ctx->pc = 0x14F3F4u;
            goto label_14f3f4;
        }
    }
    ctx->pc = 0x14F3ECu;
    // 0x14f3ec: 0xc04a368  jal         func_128DA0
    ctx->pc = 0x14F3ECu;
    SET_GPR_U32(ctx, 31, 0x14F3F4u);
    ctx->pc = 0x128DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128DA0u, 0x14F3ECu, 0x14F3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F3F4u;
label_14f3f4:
    // 0x14f3f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14f3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14f3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x14F3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F3F8u;
        // 0x14f3fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F400u;
}
