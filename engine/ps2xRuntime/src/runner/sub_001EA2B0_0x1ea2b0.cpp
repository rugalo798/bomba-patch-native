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

// Function: sub_001EA2B0
// Address: 0x1ea2b0 - 0x1ea2f0
void sub_001EA2B0_0x1ea2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA2B0_0x1ea2b0");
#endif

    switch (ctx->pc) {
        case 0x1ea2e0u: goto label_1ea2e0;
        default: break;
    }

    ctx->pc = 0x1ea2b0u;

    // 0x1ea2b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ea2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ea2b4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1ea2b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea2b8: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EA2B8u;
    {
        const bool branch_taken_0x1ea2b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA2B8u;
        // 0x1ea2bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea2b8) {
            ctx->pc = 0x1EA2E0u;
            goto label_1ea2e0;
        }
    }
    ctx->pc = 0x1EA2C0u;
    // 0x1ea2c0: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EA2C0u;
    {
        const bool branch_taken_0x1ea2c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea2c0) {
            ctx->pc = 0x1EA2E0u;
            goto label_1ea2e0;
        }
    }
    ctx->pc = 0x1EA2C8u;
    // 0x1ea2c8: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x1ea2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1ea2cc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EA2CCu;
    {
        const bool branch_taken_0x1ea2cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea2cc) {
            ctx->pc = 0x1EA2E0u;
            goto label_1ea2e0;
        }
    }
    ctx->pc = 0x1EA2D4u;
    // 0x1ea2d4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ea2d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea2d8: 0xc078ab0  jal         func_1E2AC0
    ctx->pc = 0x1EA2D8u;
    SET_GPR_U32(ctx, 31, 0x1EA2E0u);
    ctx->pc = 0x1EA2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA2D8u;
    // 0x1ea2dc: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2AC0u, 0x1EA2D8u, 0x1EA2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA2E0u;
label_1ea2e0:
    // 0x1ea2e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ea2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea2e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA2E4u;
        // 0x1ea2e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA2ECu;
    // 0x1ea2ec: 0x0  nop
    ctx->pc = 0x1ea2ecu;
    // NOP
    ctx->pc = 0x1ea2f0u;
}
