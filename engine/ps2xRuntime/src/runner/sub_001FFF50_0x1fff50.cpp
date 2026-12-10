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

// Function: sub_001FFF50
// Address: 0x1fff50 - 0x1fff90
void sub_001FFF50_0x1fff50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FFF50_0x1fff50");
#endif

    switch (ctx->pc) {
        case 0x1fff5cu: goto label_1fff5c;
        case 0x1fff70u: goto label_1fff70;
        default: break;
    }

    ctx->pc = 0x1fff50u;

    // 0x1fff50: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x1fff50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1fff54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fff54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fff58: 0x8c654824  lw          $a1, 0x4824($v1)
    ctx->pc = 0x1fff58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 18468)));
label_1fff5c:
    // 0x1fff5c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1fff5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1fff60: 0x54830003  bnel        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FFF60u;
    {
        const bool branch_taken_0x1fff60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1fff60) {
            ctx->pc = 0x1FFF64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFF60u;
            // 0x1fff64: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFF70u;
            goto label_1fff70;
        }
    }
    ctx->pc = 0x1FFF68u;
    // 0x1fff68: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FFF68u;
    {
        const bool branch_taken_0x1fff68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fff68) {
            ctx->pc = 0x1FFF80u;
            goto label_1fff80;
        }
    }
    ctx->pc = 0x1FFF70u;
label_1fff70:
    // 0x1fff70: 0x284300cd  slti        $v1, $v0, 0xCD
    ctx->pc = 0x1fff70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)205) ? 1 : 0);
    // 0x1fff74: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1FFF74u;
    {
        const bool branch_taken_0x1fff74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFF74u;
        // 0x1fff78: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fff74) {
            ctx->pc = 0x1FFF5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fff5c;
        }
    }
    ctx->pc = 0x1FFF7Cu;
    // 0x1fff7c: 0x240200cd  addiu       $v0, $zero, 0xCD
    ctx->pc = 0x1fff7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
label_1fff80:
    // 0x1fff80: 0x3e00008  jr          $ra
    ctx->pc = 0x1FFF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFF80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FFF88u;
    // 0x1fff88: 0x0  nop
    ctx->pc = 0x1fff88u;
    // NOP
    // 0x1fff8c: 0x0  nop
    ctx->pc = 0x1fff8cu;
    // NOP
    ctx->pc = 0x1fff90u;
}
