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

// Function: sub_001D3820
// Address: 0x1d3820 - 0x1d3880
void sub_001D3820_0x1d3820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3820_0x1d3820");
#endif

    switch (ctx->pc) {
        case 0x1d3834u: goto label_1d3834;
        case 0x1d386cu: goto label_1d386c;
        default: break;
    }

    ctx->pc = 0x1d3820u;

    // 0x1d3820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d3820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d3824: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d3824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d3828: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d3828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d382c: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1D382Cu;
    SET_GPR_U32(ctx, 31, 0x1D3834u);
    ctx->pc = 0x1D3830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D382Cu;
    // 0x1d3830: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1D382Cu, 0x1D3834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3834u;
label_1d3834:
    // 0x1d3834: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D3834u;
    {
        const bool branch_taken_0x1d3834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3834) {
            ctx->pc = 0x1D3840u;
            goto label_1d3840;
        }
    }
    ctx->pc = 0x1D383Cu;
    // 0x1d383c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d383cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d3840:
    // 0x1d3840: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d3840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d3844: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x1d3844u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1d3848: 0x8c42a898  lw          $v0, -0x5768($v0)
    ctx->pc = 0x1d3848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944920)));
    // 0x1d384c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d384cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3850: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D3850u;
    {
        const bool branch_taken_0x1d3850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3850) {
            ctx->pc = 0x1D386Cu;
            goto label_1d386c;
        }
    }
    ctx->pc = 0x1D3858u;
    // 0x1d3858: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d3858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d385c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D385Cu;
    {
        const bool branch_taken_0x1d385c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d385c) {
            ctx->pc = 0x1D386Cu;
            goto label_1d386c;
        }
    }
    ctx->pc = 0x1D3864u;
    // 0x1d3864: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D3864u;
    {
        const bool branch_taken_0x1d3864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3864u;
        // 0x1d3868: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3864) {
            ctx->pc = 0x1D3870u;
            goto label_1d3870;
        }
    }
    ctx->pc = 0x1D386Cu;
label_1d386c:
    // 0x1d386c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d386cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3870:
    // 0x1d3870: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d3870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3874: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d3874u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d3878: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D387Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3878u;
        // 0x1d387c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3880u;
}
