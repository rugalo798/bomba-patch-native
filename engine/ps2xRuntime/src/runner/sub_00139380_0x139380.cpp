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

// Function: sub_00139380
// Address: 0x139380 - 0x1393c0
void sub_00139380_0x139380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139380_0x139380");
#endif

    switch (ctx->pc) {
        case 0x139394u: goto label_139394;
        case 0x13939cu: goto label_13939c;
        case 0x1393a4u: goto label_1393a4;
        case 0x1393acu: goto label_1393ac;
        default: break;
    }

    ctx->pc = 0x139380u;

    // 0x139380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x139380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x139384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x139384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x139388: 0x8f839adc  lw          $v1, -0x6524($gp)
    ctx->pc = 0x139388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941404)));
    // 0x13938c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13938Cu;
    {
        const bool branch_taken_0x13938c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13938c) {
            ctx->pc = 0x13939Cu;
            goto label_13939c;
        }
    }
    ctx->pc = 0x139394u;
label_139394:
    // 0x139394: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x139394u;
    {
        const bool branch_taken_0x139394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139394u;
        // 0x139398: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139394) {
            ctx->pc = 0x1393ACu;
            goto label_1393ac;
        }
    }
    ctx->pc = 0x13939Cu;
label_13939c:
    // 0x13939c: 0xc04e4f0  jal         func_1393C0
    ctx->pc = 0x13939Cu;
    SET_GPR_U32(ctx, 31, 0x1393A4u);
    ctx->pc = 0x1393C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1393C0u, 0x13939Cu, 0x1393A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1393A4u;
label_1393a4:
    // 0x1393a4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1393A4u;
    {
        const bool branch_taken_0x1393a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1393a4) {
            ctx->pc = 0x139394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139394;
        }
    }
    ctx->pc = 0x1393ACu;
label_1393ac:
    // 0x1393ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1393ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1393B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1393ACu;
        // 0x1393b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1393ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1393B4u;
    // 0x1393b4: 0x0  nop
    ctx->pc = 0x1393b4u;
    // NOP
    // 0x1393b8: 0x0  nop
    ctx->pc = 0x1393b8u;
    // NOP
    // 0x1393bc: 0x0  nop
    ctx->pc = 0x1393bcu;
    // NOP
    ctx->pc = 0x1393c0u;
}
