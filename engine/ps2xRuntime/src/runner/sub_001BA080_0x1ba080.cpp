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

// Function: sub_001BA080
// Address: 0x1ba080 - 0x1ba0c0
void sub_001BA080_0x1ba080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA080_0x1ba080");
#endif

    switch (ctx->pc) {
        case 0x1ba0acu: goto label_1ba0ac;
        default: break;
    }

    ctx->pc = 0x1ba080u;

    // 0x1ba080: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1ba080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1ba084: 0x24a5add0  addiu       $a1, $a1, -0x5230
    ctx->pc = 0x1ba084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946256));
    // 0x1ba088: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BA088u;
    {
        const bool branch_taken_0x1ba088 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba088) {
            ctx->pc = 0x1BA0B0u;
            goto label_1ba0b0;
        }
    }
    ctx->pc = 0x1BA090u;
    // 0x1ba090: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x1ba090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ba094: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BA094u;
    {
        const bool branch_taken_0x1ba094 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba094) {
            ctx->pc = 0x1BA0B0u;
            goto label_1ba0b0;
        }
    }
    ctx->pc = 0x1BA09Cu;
    // 0x1ba09c: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BA09Cu;
    {
        const bool branch_taken_0x1ba09c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba09c) {
            ctx->pc = 0x1BA0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA09Cu;
            // 0x1ba0a0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA0ACu;
            goto label_1ba0ac;
        }
    }
    ctx->pc = 0x1BA0A4u;
    // 0x1ba0a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1BA0A4u;
    {
        const bool branch_taken_0x1ba0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA0A4u;
        // 0x1ba0a8: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba0a4) {
            ctx->pc = 0x1BA0B0u;
            goto label_1ba0b0;
        }
    }
    ctx->pc = 0x1BA0ACu;
label_1ba0ac:
    // 0x1ba0ac: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1ba0acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_1ba0b0:
    // 0x1ba0b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA0B8u;
    // 0x1ba0b8: 0x0  nop
    ctx->pc = 0x1ba0b8u;
    // NOP
    // 0x1ba0bc: 0x0  nop
    ctx->pc = 0x1ba0bcu;
    // NOP
    ctx->pc = 0x1ba0c0u;
}
