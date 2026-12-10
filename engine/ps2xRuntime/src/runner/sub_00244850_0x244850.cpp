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

// Function: sub_00244850
// Address: 0x244850 - 0x244880
void sub_00244850_0x244850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244850_0x244850");
#endif

    switch (ctx->pc) {
        case 0x244874u: goto label_244874;
        default: break;
    }

    ctx->pc = 0x244850u;

    // 0x244850: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244858: 0x8f839e28  lw          $v1, -0x61D8($gp)
    ctx->pc = 0x244858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942248)));
    // 0x24485c: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x24485cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x244860: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x244860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x244864: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x244864u;
    {
        const bool branch_taken_0x244864 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x244864) {
            ctx->pc = 0x244874u;
            goto label_244874;
        }
    }
    ctx->pc = 0x24486Cu;
    // 0x24486c: 0xc058d54  jal         func_163550
    ctx->pc = 0x24486Cu;
    SET_GPR_U32(ctx, 31, 0x244874u);
    ctx->pc = 0x163550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163550u, 0x24486Cu, 0x244874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244874u;
label_244874:
    // 0x244874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244878: 0x3e00008  jr          $ra
    ctx->pc = 0x244878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244878u;
        // 0x24487c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244880u;
}
