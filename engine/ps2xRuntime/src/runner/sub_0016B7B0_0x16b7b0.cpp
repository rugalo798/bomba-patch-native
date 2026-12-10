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

// Function: sub_0016B7B0
// Address: 0x16b7b0 - 0x16b7e0
void sub_0016B7B0_0x16b7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B7B0_0x16b7b0");
#endif

    switch (ctx->pc) {
        case 0x16b7b8u: goto label_16b7b8;
        default: break;
    }

    ctx->pc = 0x16b7b0u;

    // 0x16b7b0: 0x24021fff  addiu       $v0, $zero, 0x1FFF
    ctx->pc = 0x16b7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x16b7b4: 0x2442ffe0  addiu       $v0, $v0, -0x20
    ctx->pc = 0x16b7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
label_16b7b8:
    // 0x16b7b8: 0x0  nop
    ctx->pc = 0x16b7b8u;
    // NOP
    // 0x16b7bc: 0x0  nop
    ctx->pc = 0x16b7bcu;
    // NOP
    // 0x16b7c0: 0x0  nop
    ctx->pc = 0x16b7c0u;
    // NOP
    // 0x16b7c4: 0x0  nop
    ctx->pc = 0x16b7c4u;
    // NOP
    // 0x16b7c8: 0x0  nop
    ctx->pc = 0x16b7c8u;
    // NOP
    // 0x16b7cc: 0x443fffa  bgezl       $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16B7CCu;
    {
        const bool branch_taken_0x16b7cc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x16b7cc) {
            ctx->pc = 0x16B7D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B7CCu;
            // 0x16b7d0: 0x2442ffe0  addiu       $v0, $v0, -0x20 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B7B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16b7b8;
        }
    }
    ctx->pc = 0x16B7D4u;
    // 0x16b7d4: 0x3e00008  jr          $ra
    ctx->pc = 0x16B7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B7DCu;
    // 0x16b7dc: 0x0  nop
    ctx->pc = 0x16b7dcu;
    // NOP
    ctx->pc = 0x16b7e0u;
}
