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

// Function: sub_002ED590
// Address: 0x2ed590 - 0x2ed5e0
void sub_002ED590_0x2ed590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ED590_0x2ed590");
#endif

    switch (ctx->pc) {
        case 0x2ed5a0u: goto label_2ed5a0;
        case 0x2ed5b0u: goto label_2ed5b0;
        case 0x2ed5b8u: goto label_2ed5b8;
        case 0x2ed5c0u: goto label_2ed5c0;
        default: break;
    }

    ctx->pc = 0x2ed590u;

    // 0x2ed590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ed590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ed594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ed594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ed598: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2ED598u;
    SET_GPR_U32(ctx, 31, 0x2ED5A0u);
    ctx->pc = 0x2ED59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED598u;
    // 0x2ed59c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2ED598u, 0x2ED5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED5A0u;
label_2ed5a0:
    // 0x2ed5a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ed5a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ed5a4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2ed5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2ed5a8: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ED5A8u;
    {
        const bool branch_taken_0x2ed5a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ed5a8) {
            ctx->pc = 0x2ED5ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED5A8u;
            // 0x2ed5ac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED5B8u;
            goto label_2ed5b8;
        }
    }
    ctx->pc = 0x2ED5B0u;
label_2ed5b0:
    // 0x2ed5b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2ED5B0u;
    {
        const bool branch_taken_0x2ed5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED5B0u;
        // 0x2ed5b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed5b0) {
            ctx->pc = 0x2ED5D4u;
            goto label_2ed5d4;
        }
    }
    ctx->pc = 0x2ED5B8u;
label_2ed5b8:
    // 0x2ed5b8: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2ED5B8u;
    SET_GPR_U32(ctx, 31, 0x2ED5C0u);
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2ED5B8u, 0x2ED5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED5C0u;
label_2ed5c0:
    // 0x2ed5c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ed5c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ed5c4: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x2ed5c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2ed5c8: 0x1020fff9  beqz        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2ED5C8u;
    {
        const bool branch_taken_0x2ed5c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed5c8) {
            ctx->pc = 0x2ED5B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed5b0;
        }
    }
    ctx->pc = 0x2ED5D0u;
    // 0x2ed5d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ed5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ed5d4:
    // 0x2ed5d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ed5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ed5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2ED5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ED5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED5D8u;
        // 0x2ed5dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ED5E0u;
}
