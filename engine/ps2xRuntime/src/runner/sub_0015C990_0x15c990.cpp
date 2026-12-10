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

// Function: sub_0015C990
// Address: 0x15c990 - 0x15c9e8
void sub_0015C990_0x15c990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C990_0x15c990");
#endif

    switch (ctx->pc) {
        case 0x15c9b0u: goto label_15c9b0;
        case 0x15c9b8u: goto label_15c9b8;
        case 0x15c9d0u: goto label_15c9d0;
        default: break;
    }

    ctx->pc = 0x15c990u;

    // 0x15c990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c99c: 0x805c572  j           func_1715C8
    ctx->pc = 0x15C99Cu;
    ctx->pc = 0x15C9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C99Cu;
    // 0x15c9a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1715C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1715C8u, 0x15C99Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C9A4u;
    // 0x15c9a4: 0x0  nop
    ctx->pc = 0x15c9a4u;
    // NOP
    // 0x15c9a8: 0x3e00008  jr          $ra
    ctx->pc = 0x15C9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C9B0u;
label_15c9b0:
    // 0x15c9b0: 0x3e00008  jr          $ra
    ctx->pc = 0x15C9B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C9B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C9B8u;
label_15c9b8:
    // 0x15c9b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c9bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c9c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c9c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c9c4: 0x805c35a  j           func_170D68
    ctx->pc = 0x15C9C4u;
    ctx->pc = 0x15C9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C9C4u;
    // 0x15c9c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170D68u, 0x15C9C4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C9CCu;
    // 0x15c9cc: 0x0  nop
    ctx->pc = 0x15c9ccu;
    // NOP
label_15c9d0:
    // 0x15c9d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c9d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c9d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c9d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c9dc: 0x805c366  j           func_170D98
    ctx->pc = 0x15C9DCu;
    ctx->pc = 0x15C9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C9DCu;
    // 0x15c9e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170D98u, 0x15C9DCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C9E4u;
    // 0x15c9e4: 0x0  nop
    ctx->pc = 0x15c9e4u;
    // NOP
    ctx->pc = 0x15c9e8u;
}
