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

// Function: sub_0025E600
// Address: 0x25e600 - 0x25e640
void sub_0025E600_0x25e600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E600_0x25e600");
#endif

    switch (ctx->pc) {
        case 0x25e628u: goto label_25e628;
        case 0x25e634u: goto label_25e634;
        default: break;
    }

    ctx->pc = 0x25e600u;

    // 0x25e600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25e600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25e604: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25e604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25e608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25e60c: 0x2442a670  addiu       $v0, $v0, -0x5990
    ctx->pc = 0x25e60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944368));
    // 0x25e610: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x25e610u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25e614: 0x2463ff9f  addiu       $v1, $v1, -0x61
    ctx->pc = 0x25e614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967199));
    // 0x25e618: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25e618u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x25e61c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e620: 0xc097a40  jal         func_25E900
    ctx->pc = 0x25E620u;
    SET_GPR_U32(ctx, 31, 0x25E628u);
    ctx->pc = 0x25E624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E620u;
    // 0x25e624: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E900u, 0x25E620u, 0x25E628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E628u;
label_25e628:
    // 0x25e628: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x25e628u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25e62c: 0xc07ab08  jal         func_1EAC20
    ctx->pc = 0x25E62Cu;
    SET_GPR_U32(ctx, 31, 0x25E634u);
    ctx->pc = 0x25E630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E62Cu;
    // 0x25e630: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAC20u, 0x25E62Cu, 0x25E634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E634u;
label_25e634:
    // 0x25e634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25e634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e638: 0x3e00008  jr          $ra
    ctx->pc = 0x25E638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E638u;
        // 0x25e63c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E640u;
}
