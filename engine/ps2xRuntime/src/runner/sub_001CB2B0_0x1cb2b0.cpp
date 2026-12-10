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

// Function: sub_001CB2B0
// Address: 0x1cb2b0 - 0x1cb2f0
void sub_001CB2B0_0x1cb2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CB2B0_0x1cb2b0");
#endif

    switch (ctx->pc) {
        case 0x1cb2c0u: goto label_1cb2c0;
        case 0x1cb2dcu: goto label_1cb2dc;
        case 0x1cb2e4u: goto label_1cb2e4;
        default: break;
    }

    ctx->pc = 0x1cb2b0u;

    // 0x1cb2b0: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x1cb2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1cb2b4: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CB2B4u;
    {
        const bool branch_taken_0x1cb2b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB2B4u;
        // 0x1cb2b8: 0x8ca3000c  lw          $v1, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb2b4) {
            ctx->pc = 0x1CB2DCu;
            goto label_1cb2dc;
        }
    }
    ctx->pc = 0x1CB2BCu;
    // 0x1cb2bc: 0xacc3000c  sw          $v1, 0xC($a2)
    ctx->pc = 0x1cb2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
label_1cb2c0:
    // 0x1cb2c0: 0x50600002  beql        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CB2C0u;
    {
        const bool branch_taken_0x1cb2c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb2c0) {
            ctx->pc = 0x1CB2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB2C0u;
            // 0x1cb2c4: 0xac860024  sw          $a2, 0x24($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB2CCu;
            goto label_1cb2cc;
        }
    }
    ctx->pc = 0x1CB2C8u;
    // 0x1cb2c8: 0xac660008  sw          $a2, 0x8($v1)
    ctx->pc = 0x1cb2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
label_1cb2cc:
    // 0x1cb2cc: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x1cb2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1cb2d0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1cb2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1cb2d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB2D4u;
    {
        const bool branch_taken_0x1cb2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB2D4u;
        // 0x1cb2d8: 0xac83001c  sw          $v1, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb2d4) {
            ctx->pc = 0x1CB2E4u;
            goto label_1cb2e4;
        }
    }
    ctx->pc = 0x1CB2DCu;
label_1cb2dc:
    // 0x1cb2dc: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1CB2DCu;
    {
        const bool branch_taken_0x1cb2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB2DCu;
        // 0x1cb2e0: 0xac830020  sw          $v1, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb2dc) {
            ctx->pc = 0x1CB2C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb2c0;
        }
    }
    ctx->pc = 0x1CB2E4u;
label_1cb2e4:
    // 0x1cb2e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB2ECu;
    // 0x1cb2ec: 0x0  nop
    ctx->pc = 0x1cb2ecu;
    // NOP
    ctx->pc = 0x1cb2f0u;
}
