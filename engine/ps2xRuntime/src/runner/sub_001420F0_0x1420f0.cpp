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

// Function: sub_001420F0
// Address: 0x1420f0 - 0x142120
void sub_001420F0_0x1420f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001420F0_0x1420f0");
#endif

    ctx->pc = 0x1420f0u;

    // 0x1420f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1420f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1420f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1420f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1420f8: 0xffa50018  sd          $a1, 0x18($sp)
    ctx->pc = 0x1420f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 5));
    // 0x1420fc: 0xffa60020  sd          $a2, 0x20($sp)
    ctx->pc = 0x1420fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 6));
    // 0x142100: 0xffa70028  sd          $a3, 0x28($sp)
    ctx->pc = 0x142100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 7));
    // 0x142104: 0xffa80030  sd          $t0, 0x30($sp)
    ctx->pc = 0x142104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 8));
    // 0x142108: 0xffa90038  sd          $t1, 0x38($sp)
    ctx->pc = 0x142108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 9));
    // 0x14210c: 0xffaa0040  sd          $t2, 0x40($sp)
    ctx->pc = 0x14210cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 10));
    // 0x142110: 0xffab0048  sd          $t3, 0x48($sp)
    ctx->pc = 0x142110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 11));
    // 0x142114: 0x3e00008  jr          $ra
    ctx->pc = 0x142114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x142118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142114u;
        // 0x142118: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14211Cu;
    // 0x14211c: 0x0  nop
    ctx->pc = 0x14211cu;
    // NOP
    ctx->pc = 0x142120u;
}
