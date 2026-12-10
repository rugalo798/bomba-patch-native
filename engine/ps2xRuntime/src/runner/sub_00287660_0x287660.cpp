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

// Function: sub_00287660
// Address: 0x287660 - 0x287680
void sub_00287660_0x287660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00287660_0x287660");
#endif

    ctx->pc = 0x287660u;

    // 0x287660: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x287660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287664: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x287664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x287668: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x287668u;
    {
        const bool branch_taken_0x287668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287668) {
            ctx->pc = 0x28766Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287668u;
            // 0x28766c: 0x90420153  lbu         $v0, 0x153($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 339)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287674u;
            goto label_287674;
        }
    }
    ctx->pc = 0x287670u;
    // 0x287670: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x287670u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_287674:
    // 0x287674: 0x3e00008  jr          $ra
    ctx->pc = 0x287674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28767Cu;
    // 0x28767c: 0x0  nop
    ctx->pc = 0x28767cu;
    // NOP
    ctx->pc = 0x287680u;
}
