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

// Function: sub_00174A68
// Address: 0x174a68 - 0x174ac0
void sub_00174A68_0x174a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174A68_0x174a68");
#endif

    switch (ctx->pc) {
        case 0x174a80u: goto label_174a80;
        case 0x174a98u: goto label_174a98;
        case 0x174ab0u: goto label_174ab0;
        default: break;
    }

    ctx->pc = 0x174a68u;

    // 0x174a68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174a6c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x174a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x174a70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174a74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174a78: 0x805d240  j           func_174900
    ctx->pc = 0x174A78u;
    ctx->pc = 0x174A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174A78u;
    // 0x174a7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174900u, 0x174A78u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x174A80u;
label_174a80:
    // 0x174a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174a84: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x174a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x174a88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174a8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174a8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174a90: 0x805d240  j           func_174900
    ctx->pc = 0x174A90u;
    ctx->pc = 0x174A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174A90u;
    // 0x174a94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174900u, 0x174A90u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x174A98u;
label_174a98:
    // 0x174a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174a9c: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x174a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x174aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174aa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174aa8: 0x805d240  j           func_174900
    ctx->pc = 0x174AA8u;
    ctx->pc = 0x174AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174AA8u;
    // 0x174aac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174900u, 0x174AA8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x174AB0u;
label_174ab0:
    // 0x174ab0: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x174ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x174ab4: 0x24639554  addiu       $v1, $v1, -0x6AAC
    ctx->pc = 0x174ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939988));
    // 0x174ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x174AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174AB8u;
        // 0x174abc: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174AC0u;
}
