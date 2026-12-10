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

// Function: sub_001F30A0
// Address: 0x1f30a0 - 0x1f30d0
void sub_001F30A0_0x1f30a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F30A0_0x1f30a0");
#endif

    switch (ctx->pc) {
        case 0x1f30b0u: goto label_1f30b0;
        default: break;
    }

    ctx->pc = 0x1f30a0u;

    // 0x1f30a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f30a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f30a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f30a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f30a8: 0xc07cd60  jal         func_1F3580
    ctx->pc = 0x1F30A8u;
    SET_GPR_U32(ctx, 31, 0x1F30B0u);
    ctx->pc = 0x1F3580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3580u, 0x1F30A8u, 0x1F30B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F30B0u;
label_1f30b0:
    // 0x1f30b0: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F30B0u;
    {
        const bool branch_taken_0x1f30b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f30b0) {
            ctx->pc = 0x1F30B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F30B0u;
            // 0x1f30b4: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F30BCu;
            goto label_1f30bc;
        }
    }
    ctx->pc = 0x1F30B8u;
    // 0x1f30b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f30b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f30bc:
    // 0x1f30bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f30bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f30c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F30C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F30C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F30C0u;
        // 0x1f30c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F30C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F30C8u;
    // 0x1f30c8: 0x0  nop
    ctx->pc = 0x1f30c8u;
    // NOP
    // 0x1f30cc: 0x0  nop
    ctx->pc = 0x1f30ccu;
    // NOP
    ctx->pc = 0x1f30d0u;
}
