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

// Function: sub_001E8A90
// Address: 0x1e8a90 - 0x1e8ac0
void sub_001E8A90_0x1e8a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8A90_0x1e8a90");
#endif

    switch (ctx->pc) {
        case 0x1e8aacu: goto label_1e8aac;
        default: break;
    }

    ctx->pc = 0x1e8a90u;

    // 0x1e8a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e8a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e8a94: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8A94u;
    {
        const bool branch_taken_0x1e8a94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8A94u;
        // 0x1e8a98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8a94) {
            ctx->pc = 0x1E8AACu;
            goto label_1e8aac;
        }
    }
    ctx->pc = 0x1E8A9Cu;
    // 0x1e8a9c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8A9Cu;
    {
        const bool branch_taken_0x1e8a9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8a9c) {
            ctx->pc = 0x1E8AACu;
            goto label_1e8aac;
        }
    }
    ctx->pc = 0x1E8AA4u;
    // 0x1e8aa4: 0xc079068  jal         func_1E41A0
    ctx->pc = 0x1E8AA4u;
    SET_GPR_U32(ctx, 31, 0x1E8AACu);
    ctx->pc = 0x1E8AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8AA4u;
    // 0x1e8aa8: 0x8c840048  lw          $a0, 0x48($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E41A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E41A0u, 0x1E8AA4u, 0x1E8AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8AACu;
label_1e8aac:
    // 0x1e8aac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e8aacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8AB0u;
        // 0x1e8ab4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8AB8u;
    // 0x1e8ab8: 0x0  nop
    ctx->pc = 0x1e8ab8u;
    // NOP
    // 0x1e8abc: 0x0  nop
    ctx->pc = 0x1e8abcu;
    // NOP
    ctx->pc = 0x1e8ac0u;
}
