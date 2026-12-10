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

// Function: sub_0031C1B0
// Address: 0x31c1b0 - 0x31c1f0
void sub_0031C1B0_0x31c1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C1B0_0x31c1b0");
#endif

    switch (ctx->pc) {
        case 0x31c1c0u: goto label_31c1c0;
        case 0x31c1d4u: goto label_31c1d4;
        default: break;
    }

    ctx->pc = 0x31c1b0u;

    // 0x31c1b0: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x31c1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x31c1b4: 0x2463cd34  addiu       $v1, $v1, -0x32CC
    ctx->pc = 0x31c1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954292));
    // 0x31c1b8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x31C1B8u;
    {
        const bool branch_taken_0x31c1b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c1b8) {
            ctx->pc = 0x31C1E0u;
            goto label_31c1e0;
        }
    }
    ctx->pc = 0x31C1C0u;
label_31c1c0:
    // 0x31c1c0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x31c1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x31c1c4: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31C1C4u;
    {
        const bool branch_taken_0x31c1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x31c1c4) {
            ctx->pc = 0x31C1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C1C4u;
            // 0x31c1c8: 0x8c630014  lw          $v1, 0x14($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C1D4u;
            goto label_31c1d4;
        }
    }
    ctx->pc = 0x31C1CCu;
    // 0x31c1cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x31C1CCu;
    {
        const bool branch_taken_0x31c1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C1CCu;
        // 0x31c1d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c1cc) {
            ctx->pc = 0x31C1E4u;
            goto label_31c1e4;
        }
    }
    ctx->pc = 0x31C1D4u;
label_31c1d4:
    // 0x31c1d4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x31C1D4u;
    {
        const bool branch_taken_0x31c1d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c1d4) {
            ctx->pc = 0x31C1C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31c1c0;
        }
    }
    ctx->pc = 0x31C1DCu;
    // 0x31c1dc: 0x0  nop
    ctx->pc = 0x31c1dcu;
    // NOP
label_31c1e0:
    // 0x31c1e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31c1e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31c1e4:
    // 0x31c1e4: 0x3e00008  jr          $ra
    ctx->pc = 0x31C1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C1ECu;
    // 0x31c1ec: 0x0  nop
    ctx->pc = 0x31c1ecu;
    // NOP
    ctx->pc = 0x31c1f0u;
}
