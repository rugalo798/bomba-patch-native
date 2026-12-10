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

// Function: sub_001241B0
// Address: 0x1241b0 - 0x1241e0
void sub_001241B0_0x1241b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001241B0_0x1241b0");
#endif

    ctx->pc = 0x1241b0u;

    // 0x1241b0: 0x8f898014  lw          $t1, -0x7FEC($gp)
    ctx->pc = 0x1241b0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934548)));
    // 0x1241b4: 0x3c080035  lui         $t0, 0x35
    ctx->pc = 0x1241b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)53 << 16));
    // 0x1241b8: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1241b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1241bc: 0x25087100  addiu       $t0, $t0, 0x7100
    ctx->pc = 0x1241bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 28928));
    // 0x1241c0: 0x24638100  addiu       $v1, $v1, -0x7F00
    ctx->pc = 0x1241c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934784));
    // 0x1241c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1241c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1241c8: 0xac890000  sw          $t1, 0x0($a0)
    ctx->pc = 0x1241c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 9));
    // 0x1241cc: 0x8f848018  lw          $a0, -0x7FE8($gp)
    ctx->pc = 0x1241ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934552)));
    // 0x1241d0: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1241d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x1241d4: 0xacc80000  sw          $t0, 0x0($a2)
    ctx->pc = 0x1241d4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
    // 0x1241d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1241D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1241DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1241D8u;
        // 0x1241dc: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1241D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1241E0u;
}
