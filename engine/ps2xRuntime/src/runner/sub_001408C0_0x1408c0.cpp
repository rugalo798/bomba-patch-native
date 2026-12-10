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

// Function: sub_001408C0
// Address: 0x1408c0 - 0x1408e0
void sub_001408C0_0x1408c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001408C0_0x1408c0");
#endif

    ctx->pc = 0x1408c0u;

    // 0x1408c0: 0x94820012  lhu         $v0, 0x12($a0)
    ctx->pc = 0x1408c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x1408c4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1408C4u;
    {
        const bool branch_taken_0x1408c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1408c4) {
            ctx->pc = 0x1408C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1408C4u;
            // 0x1408c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1408D4u;
            goto label_1408d4;
        }
    }
    ctx->pc = 0x1408CCu;
    // 0x1408cc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1408ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1408d0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1408d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1408d4:
    // 0x1408d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1408D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1408D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1408DCu;
    // 0x1408dc: 0x0  nop
    ctx->pc = 0x1408dcu;
    // NOP
    ctx->pc = 0x1408e0u;
}
