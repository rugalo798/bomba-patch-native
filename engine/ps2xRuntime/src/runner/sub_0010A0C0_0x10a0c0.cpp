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

// Function: sub_0010A0C0
// Address: 0x10a0c0 - 0x10a0f0
void sub_0010A0C0_0x10a0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A0C0_0x10a0c0");
#endif

    switch (ctx->pc) {
        case 0x10a0d0u: goto label_10a0d0;
        case 0x10a0dcu: goto label_10a0dc;
        default: break;
    }

    ctx->pc = 0x10a0c0u;

    // 0x10a0c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10a0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10a0c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10a0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10a0c8: 0xc04281a  jal         func_10A068
    ctx->pc = 0x10A0C8u;
    SET_GPR_U32(ctx, 31, 0x10A0D0u);
    ctx->pc = 0x10A068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A068u, 0x10A0C8u, 0x10A0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A0D0u;
label_10a0d0:
    // 0x10a0d0: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10a0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10a0d4: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10A0D4u;
    SET_GPR_U32(ctx, 31, 0x10A0DCu);
    ctx->pc = 0x10A0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A0D4u;
    // 0x10a0d8: 0x8c443c14  lw          $a0, 0x3C14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 15380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10A0D4u, 0x10A0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A0DCu;
label_10a0dc:
    // 0x10a0dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10a0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a0e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x10a0e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a0e4: 0x3e00008  jr          $ra
    ctx->pc = 0x10A0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A0E4u;
        // 0x10a0e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A0ECu;
    // 0x10a0ec: 0x0  nop
    ctx->pc = 0x10a0ecu;
    // NOP
    ctx->pc = 0x10a0f0u;
}
