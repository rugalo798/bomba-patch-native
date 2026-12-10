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

// Function: sub_00168A88
// Address: 0x168a88 - 0x168ac0
void sub_00168A88_0x168a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168A88_0x168a88");
#endif

    ctx->pc = 0x168a88u;

    // 0x168a88: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x168a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x168a8c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x168a8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x168a90: 0x8c43784c  lw          $v1, 0x784C($v0)
    ctx->pc = 0x168a90u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x36784Cu));
    // 0x168a94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x168a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168a98: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x168A98u;
    {
        const bool branch_taken_0x168a98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x168A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168A98u;
        // 0x168a9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168a98) {
            ctx->pc = 0x168AB0u;
            goto label_168ab0;
        }
    }
    ctx->pc = 0x168AA0u;
    // 0x168aa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x168aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168aa4: 0x805d27c  j           func_1749F0
    ctx->pc = 0x168AA4u;
    ctx->pc = 0x168AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168AA4u;
    // 0x168aa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1749F0u;
    sub_001749F0_0x1749f0(rdram, ctx, runtime); return;
    ctx->pc = 0x168AACu;
    // 0x168aac: 0x0  nop
    ctx->pc = 0x168aacu;
    // NOP
label_168ab0:
    // 0x168ab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x168ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x168AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168AB4u;
        // 0x168ab8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168ABCu;
    // 0x168abc: 0x0  nop
    ctx->pc = 0x168abcu;
    // NOP
    ctx->pc = 0x168ac0u;
}
