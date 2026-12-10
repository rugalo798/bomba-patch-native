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

// Function: sub_002D3310
// Address: 0x2d3310 - 0x2d3360
void sub_002D3310_0x2d3310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3310_0x2d3310");
#endif

    switch (ctx->pc) {
        case 0x2d3330u: goto label_2d3330;
        case 0x2d3338u: goto label_2d3338;
        case 0x2d3340u: goto label_2d3340;
        default: break;
    }

    ctx->pc = 0x2d3310u;

    // 0x2d3310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d3310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d3314: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d3314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d3318: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d3318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d331c: 0x8f82a084  lw          $v0, -0x5F7C($gp)
    ctx->pc = 0x2d331cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942852)));
    // 0x2d3320: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D3320u;
    {
        const bool branch_taken_0x2d3320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D3324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3320u;
        // 0x2d3324: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3320) {
            ctx->pc = 0x2D3338u;
            goto label_2d3338;
        }
    }
    ctx->pc = 0x2D3328u;
    // 0x2d3328: 0xc0b4dd8  jal         func_2D3760
    ctx->pc = 0x2D3328u;
    SET_GPR_U32(ctx, 31, 0x2D3330u);
    ctx->pc = 0x2D332Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3328u;
    // 0x2d332c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3760u, 0x2D3328u, 0x2D3330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3330u;
label_2d3330:
    // 0x2d3330: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D3330u;
    {
        const bool branch_taken_0x2d3330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3330u;
        // 0x2d3334: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3330) {
            ctx->pc = 0x2D3348u;
            goto label_2d3348;
        }
    }
    ctx->pc = 0x2D3338u;
label_2d3338:
    // 0x2d3338: 0xc0b4ce8  jal         func_2D33A0
    ctx->pc = 0x2D3338u;
    SET_GPR_U32(ctx, 31, 0x2D3340u);
    ctx->pc = 0x2D33A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D33A0u, 0x2D3338u, 0x2D3340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3340u;
label_2d3340:
    // 0x2d3340: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d3340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3344: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2d3344u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d3348:
    // 0x2d3348: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d3348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d334c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d334cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d3350: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3350u;
        // 0x2d3354: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3358u;
    // 0x2d3358: 0x0  nop
    ctx->pc = 0x2d3358u;
    // NOP
    // 0x2d335c: 0x0  nop
    ctx->pc = 0x2d335cu;
    // NOP
    ctx->pc = 0x2d3360u;
}
