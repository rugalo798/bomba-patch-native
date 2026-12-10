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

// Function: sub_0030A370
// Address: 0x30a370 - 0x30a3b0
void sub_0030A370_0x30a370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030A370_0x30a370");
#endif

    switch (ctx->pc) {
        case 0x30a3a0u: goto label_30a3a0;
        default: break;
    }

    ctx->pc = 0x30a370u;

    // 0x30a370: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x30a370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x30a374: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x30a374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30a378: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x30A378u;
    {
        const bool branch_taken_0x30a378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30a378) {
            ctx->pc = 0x30A3A0u;
            goto label_30a3a0;
        }
    }
    ctx->pc = 0x30A380u;
    // 0x30a380: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x30a380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x30a384: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x30A384u;
    {
        const bool branch_taken_0x30a384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30a384) {
            ctx->pc = 0x30A3A0u;
            goto label_30a3a0;
        }
    }
    ctx->pc = 0x30A38Cu;
    // 0x30a38c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x30a38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x30a390: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x30A390u;
    {
        const bool branch_taken_0x30a390 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30a390) {
            ctx->pc = 0x30A3A0u;
            goto label_30a3a0;
        }
    }
    ctx->pc = 0x30A398u;
    // 0x30a398: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30A398u;
    {
        const bool branch_taken_0x30a398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A398u;
        // 0x30a39c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a398) {
            ctx->pc = 0x30A3A4u;
            goto label_30a3a4;
        }
    }
    ctx->pc = 0x30A3A0u;
label_30a3a0:
    // 0x30a3a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30a3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30a3a4:
    // 0x30a3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x30A3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A3ACu;
    // 0x30a3ac: 0x0  nop
    ctx->pc = 0x30a3acu;
    // NOP
    ctx->pc = 0x30a3b0u;
}
