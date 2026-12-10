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

// Function: sub_00218E60
// Address: 0x218e60 - 0x218ed0
void sub_00218E60_0x218e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218E60_0x218e60");
#endif

    switch (ctx->pc) {
        case 0x218e80u: goto label_218e80;
        case 0x218e90u: goto label_218e90;
        case 0x218ea0u: goto label_218ea0;
        case 0x218eb0u: goto label_218eb0;
        case 0x218ec0u: goto label_218ec0;
        default: break;
    }

    ctx->pc = 0x218e60u;

    // 0x218e60: 0x8086e20  j           func_21B880
    ctx->pc = 0x218E60u;
    ctx->pc = 0x21B880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B880u, 0x218E60u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x218E68u;
    // 0x218e68: 0x0  nop
    ctx->pc = 0x218e68u;
    // NOP
    // 0x218e6c: 0x0  nop
    ctx->pc = 0x218e6cu;
    // NOP
    // 0x218e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x218e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x218e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218e78: 0xc086e68  jal         func_21B9A0
    ctx->pc = 0x218E78u;
    SET_GPR_U32(ctx, 31, 0x218E80u);
    ctx->pc = 0x21B9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9A0u, 0x218E78u, 0x218E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E80u;
label_218e80:
    // 0x218e80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218e84: 0x244203c0  addiu       $v0, $v0, 0x3C0
    ctx->pc = 0x218e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 960));
    // 0x218e88: 0x3e00008  jr          $ra
    ctx->pc = 0x218E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218E88u;
        // 0x218e8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218E90u;
label_218e90:
    // 0x218e90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x218e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x218e94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218e98: 0xc086e6c  jal         func_21B9B0
    ctx->pc = 0x218E98u;
    SET_GPR_U32(ctx, 31, 0x218EA0u);
    ctx->pc = 0x21B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9B0u, 0x218E98u, 0x218EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218EA0u;
label_218ea0:
    // 0x218ea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218ea4: 0x244203c0  addiu       $v0, $v0, 0x3C0
    ctx->pc = 0x218ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 960));
    // 0x218ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x218EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218EA8u;
        // 0x218eac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218EB0u;
label_218eb0:
    // 0x218eb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x218eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x218eb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218eb8: 0xc086e6c  jal         func_21B9B0
    ctx->pc = 0x218EB8u;
    SET_GPR_U32(ctx, 31, 0x218EC0u);
    ctx->pc = 0x21B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9B0u, 0x218EB8u, 0x218EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218EC0u;
label_218ec0:
    // 0x218ec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218ec4: 0x24420340  addiu       $v0, $v0, 0x340
    ctx->pc = 0x218ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 832));
    // 0x218ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x218EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218EC8u;
        // 0x218ecc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218ED0u;
}
