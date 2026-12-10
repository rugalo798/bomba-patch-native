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

// Function: sub_002DFED0
// Address: 0x2dfed0 - 0x2dff10
void sub_002DFED0_0x2dfed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DFED0_0x2dfed0");
#endif

    switch (ctx->pc) {
        case 0x2dfef0u: goto label_2dfef0;
        case 0x2dfef8u: goto label_2dfef8;
        default: break;
    }

    ctx->pc = 0x2dfed0u;

    // 0x2dfed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2dfed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2dfed4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2DFED4u;
    {
        const bool branch_taken_0x2dfed4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFED4u;
        // 0x2dfed8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfed4) {
            ctx->pc = 0x2DFEF8u;
            goto label_2dfef8;
        }
    }
    ctx->pc = 0x2DFEDCu;
    // 0x2dfedc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2dfedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2dfee0: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x2dfee0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2dfee4: 0x8c8400a8  lw          $a0, 0xA8($a0)
    ctx->pc = 0x2dfee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x2dfee8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DFEE8u;
    SET_GPR_U32(ctx, 31, 0x2DFEF0u);
    ctx->pc = 0x2DFEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFEE8u;
    // 0x2dfeec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DFEE8u, 0x2DFEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFEF0u;
label_2dfef0:
    // 0x2dfef0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2DFEF0u;
    {
        const bool branch_taken_0x2dfef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFEF0u;
        // 0x2dfef4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dfef0) {
            ctx->pc = 0x2DFEFCu;
            goto label_2dfefc;
        }
    }
    ctx->pc = 0x2DFEF8u;
label_2dfef8:
    // 0x2dfef8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2dfef8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dfefc:
    // 0x2dfefc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2dfefcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2dff00: 0x3e00008  jr          $ra
    ctx->pc = 0x2DFF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DFF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF00u;
        // 0x2dff04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DFF08u;
    // 0x2dff08: 0x0  nop
    ctx->pc = 0x2dff08u;
    // NOP
    // 0x2dff0c: 0x0  nop
    ctx->pc = 0x2dff0cu;
    // NOP
    ctx->pc = 0x2dff10u;
}
