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

// Function: sub_0024EED0
// Address: 0x24eed0 - 0x24ef00
void sub_0024EED0_0x24eed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024EED0_0x24eed0");
#endif

    switch (ctx->pc) {
        case 0x24eef0u: goto label_24eef0;
        default: break;
    }

    ctx->pc = 0x24eed0u;

    // 0x24eed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24eed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24eed4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24eed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24eed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24eed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24eedc: 0x8c64c960  lw          $a0, -0x36A0($v1)
    ctx->pc = 0x24eedcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C960u));
    // 0x24eee0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24EEE0u;
    {
        const bool branch_taken_0x24eee0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24eee0) {
            ctx->pc = 0x24EEF0u;
            goto label_24eef0;
        }
    }
    ctx->pc = 0x24EEE8u;
    // 0x24eee8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x24EEE8u;
    SET_GPR_U32(ctx, 31, 0x24EEF0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x24EEE8u, 0x24EEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EEF0u;
label_24eef0:
    // 0x24eef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24eef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24eef4: 0x3e00008  jr          $ra
    ctx->pc = 0x24EEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EEF4u;
        // 0x24eef8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EEFCu;
    // 0x24eefc: 0x0  nop
    ctx->pc = 0x24eefcu;
    // NOP
    ctx->pc = 0x24ef00u;
}
