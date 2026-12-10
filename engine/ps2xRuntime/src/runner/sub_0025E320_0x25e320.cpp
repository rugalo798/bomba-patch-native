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

// Function: sub_0025E320
// Address: 0x25e320 - 0x25e360
void sub_0025E320_0x25e320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E320_0x25e320");
#endif

    switch (ctx->pc) {
        case 0x25e348u: goto label_25e348;
        case 0x25e354u: goto label_25e354;
        default: break;
    }

    ctx->pc = 0x25e320u;

    // 0x25e320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25e320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25e324: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25e328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25e32c: 0x2442a6a0  addiu       $v0, $v0, -0x5960
    ctx->pc = 0x25e32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944416));
    // 0x25e330: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x25e330u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25e334: 0x2463ff9f  addiu       $v1, $v1, -0x61
    ctx->pc = 0x25e334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967199));
    // 0x25e338: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25e338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x25e33c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e340: 0xc097a40  jal         func_25E900
    ctx->pc = 0x25E340u;
    SET_GPR_U32(ctx, 31, 0x25E348u);
    ctx->pc = 0x25E344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E340u;
    // 0x25e344: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E900u, 0x25E340u, 0x25E348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E348u;
label_25e348:
    // 0x25e348: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x25e348u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25e34c: 0xc07ab08  jal         func_1EAC20
    ctx->pc = 0x25E34Cu;
    SET_GPR_U32(ctx, 31, 0x25E354u);
    ctx->pc = 0x25E350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E34Cu;
    // 0x25e350: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAC20u, 0x25E34Cu, 0x25E354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E354u;
label_25e354:
    // 0x25e354: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25e354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e358: 0x3e00008  jr          $ra
    ctx->pc = 0x25E358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E358u;
        // 0x25e35c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E360u;
}
