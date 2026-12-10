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

// Function: sub_002D3360
// Address: 0x2d3360 - 0x2d33a0
void sub_002D3360_0x2d3360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3360_0x2d3360");
#endif

    switch (ctx->pc) {
        case 0x2d3374u: goto label_2d3374;
        case 0x2d337cu: goto label_2d337c;
        case 0x2d338cu: goto label_2d338c;
        case 0x2d3398u: goto label_2d3398;
        default: break;
    }

    ctx->pc = 0x2d3360u;

    // 0x2d3360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d3360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d3364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d3364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d3368: 0x8f83a07c  lw          $v1, -0x5F84($gp)
    ctx->pc = 0x2d3368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942844)));
    // 0x2d336c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D336Cu;
    {
        const bool branch_taken_0x2d336c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D336Cu;
        // 0x2d3370: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d336c) {
            ctx->pc = 0x2D337Cu;
            goto label_2d337c;
        }
    }
    ctx->pc = 0x2D3374u;
label_2d3374:
    // 0x2d3374: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D3374u;
    {
        const bool branch_taken_0x2d3374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3374u;
        // 0x2d3378: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3374) {
            ctx->pc = 0x2D3398u;
            goto label_2d3398;
        }
    }
    ctx->pc = 0x2D337Cu;
label_2d337c:
    // 0x2d337c: 0xaf84a084  sw          $a0, -0x5F7C($gp)
    ctx->pc = 0x2d337cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942852), GPR_U32(ctx, 4));
    // 0x2d3380: 0xa385a0a0  sb          $a1, -0x5F60($gp)
    ctx->pc = 0x2d3380u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942880), (uint8_t)GPR_U32(ctx, 5));
    // 0x2d3384: 0xc0b4dd8  jal         func_2D3760
    ctx->pc = 0x2D3384u;
    SET_GPR_U32(ctx, 31, 0x2D338Cu);
    ctx->pc = 0x2D3388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3384u;
    // 0x2d3388: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3760u, 0x2D3384u, 0x2D338Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D338Cu;
label_2d338c:
    // 0x2d338c: 0xaf80a080  sw          $zero, -0x5F80($gp)
    ctx->pc = 0x2d338cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942848), GPR_U32(ctx, 0));
    // 0x2d3390: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2D3390u;
    {
        const bool branch_taken_0x2d3390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3390u;
        // 0x2d3394: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3390) {
            ctx->pc = 0x2D3374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3374;
        }
    }
    ctx->pc = 0x2D3398u;
label_2d3398:
    // 0x2d3398: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3398u;
        // 0x2d339c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D33A0u;
}
