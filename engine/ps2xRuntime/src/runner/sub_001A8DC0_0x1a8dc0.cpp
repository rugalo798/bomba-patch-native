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

// Function: sub_001A8DC0
// Address: 0x1a8dc0 - 0x1a8e00
void sub_001A8DC0_0x1a8dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8DC0_0x1a8dc0");
#endif

    switch (ctx->pc) {
        case 0x1a8dd0u: goto label_1a8dd0;
        default: break;
    }

    ctx->pc = 0x1a8dc0u;

    // 0x1a8dc0: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1a8dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1a8dc4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a8dc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8dc8: 0x24c61ad0  addiu       $a2, $a2, 0x1AD0
    ctx->pc = 0x1a8dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6864));
    // 0x1a8dcc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1a8dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1a8dd0:
    // 0x1a8dd0: 0x80c50000  lb          $a1, 0x0($a2)
    ctx->pc = 0x1a8dd0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a8dd4: 0x50850002  beql        $a0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A8DD4u;
    {
        const bool branch_taken_0x1a8dd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a8dd4) {
            ctx->pc = 0x1A8DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A8DD4u;
            // 0x1a8dd8: 0xa0c30000  sb          $v1, 0x0($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A8DE0u;
            goto label_1a8de0;
        }
    }
    ctx->pc = 0x1A8DDCu;
    // 0x1a8ddc: 0x0  nop
    ctx->pc = 0x1a8ddcu;
    // NOP
label_1a8de0:
    // 0x1a8de0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1a8de0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1a8de4: 0x2ce50017  sltiu       $a1, $a3, 0x17
    ctx->pc = 0x1a8de4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a8de8: 0x24c60013  addiu       $a2, $a2, 0x13
    ctx->pc = 0x1a8de8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19));
    // 0x1a8dec: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A8DECu;
    {
        const bool branch_taken_0x1a8dec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8dec) {
            ctx->pc = 0x1A8DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8dd0;
        }
    }
    ctx->pc = 0x1A8DF4u;
    // 0x1a8df4: 0x0  nop
    ctx->pc = 0x1a8df4u;
    // NOP
    // 0x1a8df8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8E00u;
}
