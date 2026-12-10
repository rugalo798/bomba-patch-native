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

// Function: sub_002E82F0
// Address: 0x2e82f0 - 0x2e8340
void sub_002E82F0_0x2e82f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E82F0_0x2e82f0");
#endif

    switch (ctx->pc) {
        case 0x2e8318u: goto label_2e8318;
        case 0x2e8328u: goto label_2e8328;
        default: break;
    }

    ctx->pc = 0x2e82f0u;

    // 0x2e82f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e82f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e82f4: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x2e82f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x2e82f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e82f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e82fc: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x2e82fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e8300: 0x8ca3001c  lw          $v1, 0x1C($a1)
    ctx->pc = 0x2e8300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x2e8304: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e8304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e8308: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E8308u;
    {
        const bool branch_taken_0x2e8308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8308u;
        // 0x2e830c: 0xaca3001c  sw          $v1, 0x1C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8308) {
            ctx->pc = 0x2E8318u;
            goto label_2e8318;
        }
    }
    ctx->pc = 0x2E8310u;
    // 0x2e8310: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2E8310u;
    {
        const bool branch_taken_0x2e8310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8310u;
        // 0x2e8314: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8310) {
            ctx->pc = 0x2E832Cu;
            goto label_2e832c;
        }
    }
    ctx->pc = 0x2E8318u;
label_2e8318:
    // 0x2e8318: 0xaca0001c  sw          $zero, 0x1C($a1)
    ctx->pc = 0x2e8318u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 0));
    // 0x2e831c: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e831cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e8320: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E8320u;
    SET_GPR_U32(ctx, 31, 0x2E8328u);
    ctx->pc = 0x2E8324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8320u;
    // 0x2e8324: 0x24a58340  addiu       $a1, $a1, -0x7CC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E8320u, 0x2E8328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8328u;
label_2e8328:
    // 0x2e8328: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e8328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e832c:
    // 0x2e832c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e832cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e8330: 0x3e00008  jr          $ra
    ctx->pc = 0x2E8330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E8334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8330u;
        // 0x2e8334: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E8338u;
    // 0x2e8338: 0x0  nop
    ctx->pc = 0x2e8338u;
    // NOP
    // 0x2e833c: 0x0  nop
    ctx->pc = 0x2e833cu;
    // NOP
    ctx->pc = 0x2e8340u;
}
