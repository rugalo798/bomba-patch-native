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

// Function: sub_003459C0
// Address: 0x3459c0 - 0x3459f0
void sub_003459C0_0x3459c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003459C0_0x3459c0");
#endif

    switch (ctx->pc) {
        case 0x3459d0u: goto label_3459d0;
        case 0x3459d8u: goto label_3459d8;
        default: break;
    }

    ctx->pc = 0x3459c0u;

    // 0x3459c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3459c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3459c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3459c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3459c8: 0xc0d12e8  jal         func_344BA0
    ctx->pc = 0x3459C8u;
    SET_GPR_U32(ctx, 31, 0x3459D0u);
    ctx->pc = 0x3459CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3459C8u;
    // 0x3459cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344BA0u, 0x3459C8u, 0x3459D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3459D0u;
label_3459d0:
    // 0x3459d0: 0xc0d167c  jal         func_3459F0
    ctx->pc = 0x3459D0u;
    SET_GPR_U32(ctx, 31, 0x3459D8u);
    ctx->pc = 0x3459F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3459F0u, 0x3459D0u, 0x3459D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3459D8u;
label_3459d8:
    // 0x3459d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3459d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3459dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3459dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3459e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3459E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3459E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3459E0u;
        // 0x3459e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3459E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3459E8u;
    // 0x3459e8: 0x0  nop
    ctx->pc = 0x3459e8u;
    // NOP
    // 0x3459ec: 0x0  nop
    ctx->pc = 0x3459ecu;
    // NOP
    ctx->pc = 0x3459f0u;
}
