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

// Function: sub_00259E60
// Address: 0x259e60 - 0x259ea0
void sub_00259E60_0x259e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259E60_0x259e60");
#endif

    switch (ctx->pc) {
        case 0x259e70u: goto label_259e70;
        case 0x259e7cu: goto label_259e7c;
        case 0x259e84u: goto label_259e84;
        case 0x259e8cu: goto label_259e8c;
        case 0x259e94u: goto label_259e94;
        default: break;
    }

    ctx->pc = 0x259e60u;

    // 0x259e60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x259e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x259e64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x259e68: 0xc0967a8  jal         func_259EA0
    ctx->pc = 0x259E68u;
    SET_GPR_U32(ctx, 31, 0x259E70u);
    ctx->pc = 0x259EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259EA0u, 0x259E68u, 0x259E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259E70u;
label_259e70:
    // 0x259e70: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x259e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x259e74: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x259E74u;
    {
        const bool branch_taken_0x259e74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x259e74) {
            ctx->pc = 0x259E84u;
            goto label_259e84;
        }
    }
    ctx->pc = 0x259E7Cu;
label_259e7c:
    // 0x259e7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x259E7Cu;
    {
        const bool branch_taken_0x259e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E7Cu;
        // 0x259e80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259e7c) {
            ctx->pc = 0x259E94u;
            goto label_259e94;
        }
    }
    ctx->pc = 0x259E84u;
label_259e84:
    // 0x259e84: 0xc07f2ac  jal         func_1FCAB0
    ctx->pc = 0x259E84u;
    SET_GPR_U32(ctx, 31, 0x259E8Cu);
    ctx->pc = 0x1FCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAB0u, 0x259E84u, 0x259E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259E8Cu;
label_259e8c:
    // 0x259e8c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x259E8Cu;
    {
        const bool branch_taken_0x259e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x259e8c) {
            ctx->pc = 0x259E7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_259e7c;
        }
    }
    ctx->pc = 0x259E94u;
label_259e94:
    // 0x259e94: 0x3e00008  jr          $ra
    ctx->pc = 0x259E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E94u;
        // 0x259e98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259E9Cu;
    // 0x259e9c: 0x0  nop
    ctx->pc = 0x259e9cu;
    // NOP
    ctx->pc = 0x259ea0u;
}
