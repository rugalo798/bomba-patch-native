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

// Function: sub_0017AE30
// Address: 0x17ae30 - 0x17ae80
void sub_0017AE30_0x17ae30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017AE30_0x17ae30");
#endif

    switch (ctx->pc) {
        case 0x17ae44u: goto label_17ae44;
        case 0x17ae68u: goto label_17ae68;
        default: break;
    }

    ctx->pc = 0x17ae30u;

    // 0x17ae30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17ae30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17ae34: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x17ae34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x17ae38: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x17ae38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17ae3c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x17AE3Cu;
    {
        const bool branch_taken_0x17ae3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AE3Cu;
        // 0x17ae40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ae3c) {
            ctx->pc = 0x17AE60u;
            goto label_17ae60;
        }
    }
    ctx->pc = 0x17AE44u;
label_17ae44:
    // 0x17ae44: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x17ae44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x17ae48: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x17ae48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17ae4c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x17ae4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x17ae50: 0x0  nop
    ctx->pc = 0x17ae50u;
    // NOP
    // 0x17ae54: 0x0  nop
    ctx->pc = 0x17ae54u;
    // NOP
    // 0x17ae58: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17AE58u;
    {
        const bool branch_taken_0x17ae58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ae58) {
            ctx->pc = 0x17AE44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ae44;
        }
    }
    ctx->pc = 0x17AE60u;
label_17ae60:
    // 0x17ae60: 0xc05eba0  jal         func_17AE80
    ctx->pc = 0x17AE60u;
    SET_GPR_U32(ctx, 31, 0x17AE68u);
    ctx->pc = 0x17AE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AE60u;
    // 0x17ae64: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE80u, 0x17AE60u, 0x17AE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AE68u;
label_17ae68:
    // 0x17ae68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17ae68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17ae6c: 0x3e00008  jr          $ra
    ctx->pc = 0x17AE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17AE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AE6Cu;
        // 0x17ae70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AE6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AE74u;
    // 0x17ae74: 0x0  nop
    ctx->pc = 0x17ae74u;
    // NOP
    // 0x17ae78: 0x0  nop
    ctx->pc = 0x17ae78u;
    // NOP
    // 0x17ae7c: 0x0  nop
    ctx->pc = 0x17ae7cu;
    // NOP
    ctx->pc = 0x17ae80u;
}
