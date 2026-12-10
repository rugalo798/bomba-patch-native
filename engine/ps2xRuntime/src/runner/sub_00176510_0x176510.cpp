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

// Function: sub_00176510
// Address: 0x176510 - 0x176540
void sub_00176510_0x176510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176510_0x176510");
#endif

    ctx->pc = 0x176510u;

    // 0x176510: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x176510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x176514: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x176514u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x176518: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x176518u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x17651c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x17651cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x176520: 0xa0850002  sb          $a1, 0x2($a0)
    ctx->pc = 0x176520u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x176524: 0x24630a70  addiu       $v1, $v1, 0xA70
    ctx->pc = 0x176524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2672));
    // 0x176528: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x176528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17652c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x17652cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x176530: 0xac830130  sw          $v1, 0x130($a0)
    ctx->pc = 0x176530u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 304), GPR_U32(ctx, 3));
    // 0x176534: 0x3e00008  jr          $ra
    ctx->pc = 0x176534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x176538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176534u;
        // 0x176538: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x176534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17653Cu;
    // 0x17653c: 0x0  nop
    ctx->pc = 0x17653cu;
    // NOP
    ctx->pc = 0x176540u;
}
