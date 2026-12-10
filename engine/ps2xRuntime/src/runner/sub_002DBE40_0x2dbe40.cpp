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

// Function: sub_002DBE40
// Address: 0x2dbe40 - 0x2dbe90
void sub_002DBE40_0x2dbe40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DBE40_0x2dbe40");
#endif

    switch (ctx->pc) {
        case 0x2dbe6cu: goto label_2dbe6c;
        case 0x2dbe74u: goto label_2dbe74;
        case 0x2dbe7cu: goto label_2dbe7c;
        case 0x2dbe84u: goto label_2dbe84;
        default: break;
    }

    ctx->pc = 0x2dbe40u;

    // 0x2dbe40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2dbe40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2dbe44: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2dbe44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dbe48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2dbe48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2dbe4c: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x2dbe4cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2dbe50: 0x50c3000a  beql        $a2, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2DBE50u;
    {
        const bool branch_taken_0x2dbe50 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dbe50) {
            ctx->pc = 0x2DBE54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBE50u;
            // 0x2dbe54: 0x8c840020  lw          $a0, 0x20($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBE7Cu;
            goto label_2dbe7c;
        }
    }
    ctx->pc = 0x2DBE58u;
    // 0x2dbe58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2dbe58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dbe5c: 0x50c30003  beql        $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DBE5Cu;
    {
        const bool branch_taken_0x2dbe5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dbe5c) {
            ctx->pc = 0x2DBE60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBE5Cu;
            // 0x2dbe60: 0x8c840020  lw          $a0, 0x20($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBE6Cu;
            goto label_2dbe6c;
        }
    }
    ctx->pc = 0x2DBE64u;
    // 0x2dbe64: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2DBE64u;
    {
        const bool branch_taken_0x2dbe64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE64u;
        // 0x2dbe68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbe64) {
            ctx->pc = 0x2DBE88u;
            goto label_2dbe88;
        }
    }
    ctx->pc = 0x2DBE6Cu;
label_2dbe6c:
    // 0x2dbe6c: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DBE6Cu;
    SET_GPR_U32(ctx, 31, 0x2DBE74u);
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DBE6Cu, 0x2DBE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBE74u;
label_2dbe74:
    // 0x2dbe74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2DBE74u;
    {
        const bool branch_taken_0x2dbe74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dbe74) {
            ctx->pc = 0x2DBE84u;
            goto label_2dbe84;
        }
    }
    ctx->pc = 0x2DBE7Cu;
label_2dbe7c:
    // 0x2dbe7c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2DBE7Cu;
    SET_GPR_U32(ctx, 31, 0x2DBE84u);
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2DBE7Cu, 0x2DBE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBE84u;
label_2dbe84:
    // 0x2dbe84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2dbe84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2dbe88:
    // 0x2dbe88: 0x3e00008  jr          $ra
    ctx->pc = 0x2DBE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DBE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE88u;
        // 0x2dbe8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DBE90u;
}
