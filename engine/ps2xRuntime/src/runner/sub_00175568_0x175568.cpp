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

// Function: sub_00175568
// Address: 0x175568 - 0x1755a8
void sub_00175568_0x175568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175568_0x175568");
#endif

    switch (ctx->pc) {
        case 0x17558cu: goto label_17558c;
        default: break;
    }

    ctx->pc = 0x175568u;

    // 0x175568: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x175568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17556c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x17556cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x175570: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x175570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x175574: 0x2450954c  addiu       $s0, $v0, -0x6AB4
    ctx->pc = 0x175574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939980));
    // 0x175578: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x175578u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x37954Cu));
    // 0x17557c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17557Cu;
    {
        const bool branch_taken_0x17557c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x175580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17557Cu;
        // 0x175580: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17557c) {
            ctx->pc = 0x17558Cu;
            goto label_17558c;
        }
    }
    ctx->pc = 0x175584u;
    // 0x175584: 0xc05d530  jal         func_1754C0
    ctx->pc = 0x175584u;
    SET_GPR_U32(ctx, 31, 0x17558Cu);
    ctx->pc = 0x1754C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1754C0u, 0x175584u, 0x17558Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17558Cu;
label_17558c:
    // 0x17558c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x17558cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x175590: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x175590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x175594: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x175594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x175598: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x175598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x17559c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x17559cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1755a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1755A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1755A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1755A0u;
        // 0x1755a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1755A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1755A8u;
}
