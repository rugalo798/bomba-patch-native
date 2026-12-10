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

// Function: sub_002DFF10
// Address: 0x2dff10 - 0x2dff90
void sub_002DFF10_0x2dff10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DFF10_0x2dff10");
#endif

    switch (ctx->pc) {
        case 0x2dff50u: goto label_2dff50;
        case 0x2dff54u: goto label_2dff54;
        case 0x2dff5cu: goto label_2dff5c;
        case 0x2dff64u: goto label_2dff64;
        default: break;
    }

    ctx->pc = 0x2dff10u;

    // 0x2dff10: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DFF10u;
    {
        const bool branch_taken_0x2dff10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dff10) {
            ctx->pc = 0x2DFF14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DFF10u;
            // 0x2dff14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DFF24u;
            goto label_2dff24;
        }
    }
    ctx->pc = 0x2DFF18u;
    // 0x2dff18: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2dff18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dff1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dff1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dff20: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2dff20u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_2dff24:
    // 0x2dff24: 0x3e00008  jr          $ra
    ctx->pc = 0x2DFF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DFF2Cu;
    // 0x2dff2c: 0x0  nop
    ctx->pc = 0x2dff2cu;
    // NOP
    // 0x2dff30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2dff30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2dff34: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2DFF34u;
    {
        const bool branch_taken_0x2dff34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF34u;
        // 0x2dff38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dff34) {
            ctx->pc = 0x2DFF5Cu;
            goto label_2dff5c;
        }
    }
    ctx->pc = 0x2DFF3Cu;
    // 0x2dff3c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2dff3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2dff40: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x2dff40u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2dff44: 0x8c8400a8  lw          $a0, 0xA8($a0)
    ctx->pc = 0x2dff44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x2dff48: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DFF48u;
    SET_GPR_U32(ctx, 31, 0x2DFF50u);
    ctx->pc = 0x2DFF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DFF48u;
    // 0x2dff4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DFF48u, 0x2DFF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DFF50u;
label_2dff50:
    // 0x2dff50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dff50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dff54:
    // 0x2dff54: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2DFF54u;
    {
        const bool branch_taken_0x2dff54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF54u;
        // 0x2dff58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dff54) {
            ctx->pc = 0x2DFF64u;
            goto label_2dff64;
        }
    }
    ctx->pc = 0x2DFF5Cu;
label_2dff5c:
    // 0x2dff5c: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x2DFF5Cu;
    {
        const bool branch_taken_0x2dff5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DFF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF5Cu;
        // 0x2dff60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dff5c) {
            ctx->pc = 0x2DFF54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dff54;
        }
    }
    ctx->pc = 0x2DFF64u;
label_2dff64:
    // 0x2dff64: 0x3e00008  jr          $ra
    ctx->pc = 0x2DFF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DFF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFF64u;
        // 0x2dff68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFF64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DFF6Cu;
    // 0x2dff6c: 0x0  nop
    ctx->pc = 0x2dff6cu;
    // NOP
    // 0x2dff70: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DFF70u;
    {
        const bool branch_taken_0x2dff70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dff70) {
            ctx->pc = 0x2DFF74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DFF70u;
            // 0x2dff74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DFF84u;
            goto label_2dff84;
        }
    }
    ctx->pc = 0x2DFF78u;
    // 0x2dff78: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2dff78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dff7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dff7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dff80: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2dff80u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_2dff84:
    // 0x2dff84: 0x3e00008  jr          $ra
    ctx->pc = 0x2DFF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DFF8Cu;
    // 0x2dff8c: 0x0  nop
    ctx->pc = 0x2dff8cu;
    // NOP
    ctx->pc = 0x2dff90u;
}
