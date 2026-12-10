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

// Function: sub_001A59A0
// Address: 0x1a59a0 - 0x1a59f0
void sub_001A59A0_0x1a59a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A59A0_0x1a59a0");
#endif

    switch (ctx->pc) {
        case 0x1a59b0u: goto label_1a59b0;
        case 0x1a59b8u: goto label_1a59b8;
        case 0x1a59c0u: goto label_1a59c0;
        case 0x1a59ccu: goto label_1a59cc;
        default: break;
    }

    ctx->pc = 0x1a59a0u;

    // 0x1a59a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a59a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a59a4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1a59a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a59a8: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A59A8u;
    {
        const bool branch_taken_0x1a59a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A59ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A59A8u;
        // 0x1a59ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a59a8) {
            ctx->pc = 0x1A59C0u;
            goto label_1a59c0;
        }
    }
    ctx->pc = 0x1A59B0u;
label_1a59b0:
    // 0x1a59b0: 0xc06967c  jal         func_1A59F0
    ctx->pc = 0x1A59B0u;
    SET_GPR_U32(ctx, 31, 0x1A59B8u);
    ctx->pc = 0x1A59B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A59B0u;
    // 0x1a59b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A59F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A59F0u, 0x1A59B0u, 0x1A59B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A59B8u;
label_1a59b8:
    // 0x1a59b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A59B8u;
    {
        const bool branch_taken_0x1a59b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A59BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A59B8u;
        // 0x1a59bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a59b8) {
            ctx->pc = 0x1A59CCu;
            goto label_1a59cc;
        }
    }
    ctx->pc = 0x1A59C0u;
label_1a59c0:
    // 0x1a59c0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1a59c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1a59c4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A59C4u;
    {
        const bool branch_taken_0x1a59c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A59C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A59C4u;
        // 0x1a59c8: 0x24a5a290  addiu       $a1, $a1, -0x5D70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a59c4) {
            ctx->pc = 0x1A59B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a59b0;
        }
    }
    ctx->pc = 0x1A59CCu;
label_1a59cc:
    // 0x1a59cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A59CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A59D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A59CCu;
        // 0x1a59d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A59CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A59D4u;
    // 0x1a59d4: 0x0  nop
    ctx->pc = 0x1a59d4u;
    // NOP
    // 0x1a59d8: 0x0  nop
    ctx->pc = 0x1a59d8u;
    // NOP
    // 0x1a59dc: 0x0  nop
    ctx->pc = 0x1a59dcu;
    // NOP
    // 0x1a59e0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1a59e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1a59e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a59e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a59e8: 0x806967c  j           func_1A59F0
    ctx->pc = 0x1A59E8u;
    ctx->pc = 0x1A59ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A59E8u;
    // 0x1a59ec: 0x24a5a290  addiu       $a1, $a1, -0x5D70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A59F0u;
    sub_001A59F0_0x1a59f0(rdram, ctx, runtime); return;
    ctx->pc = 0x1A59F0u;
}
