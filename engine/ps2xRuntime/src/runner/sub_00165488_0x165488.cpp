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

// Function: sub_00165488
// Address: 0x165488 - 0x1654b8
void sub_00165488_0x165488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165488_0x165488");
#endif

    switch (ctx->pc) {
        case 0x1654b0u: goto label_1654b0;
        default: break;
    }

    ctx->pc = 0x165488u;

    // 0x165488: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x165488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x16548c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16548Cu;
    {
        const bool branch_taken_0x16548c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x165490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16548Cu;
        // 0x165490: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16548c) {
            ctx->pc = 0x1654B0u;
            goto label_1654b0;
        }
    }
    ctx->pc = 0x165494u;
    // 0x165494: 0xac880024  sw          $t0, 0x24($a0)
    ctx->pc = 0x165494u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 8));
    // 0x165498: 0xac850018  sw          $a1, 0x18($a0)
    ctx->pc = 0x165498u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
    // 0x16549c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16549cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1654a0: 0xac86001c  sw          $a2, 0x1C($a0)
    ctx->pc = 0x1654a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 6));
    // 0x1654a4: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x1654a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
    // 0x1654a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1654A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1654ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1654A8u;
        // 0x1654ac: 0xac870020  sw          $a3, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1654A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1654B0u;
label_1654b0:
    // 0x1654b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1654B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1654B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1654B0u;
        // 0x1654b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1654B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1654B8u;
}
