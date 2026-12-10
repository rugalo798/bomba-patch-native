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

// Function: sub_002B88E0
// Address: 0x2b88e0 - 0x2b8900
void sub_002B88E0_0x2b88e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B88E0_0x2b88e0");
#endif

    ctx->pc = 0x2b88e0u;

    // 0x2b88e0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2b88e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b88e4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2b88e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2b88e8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2b88e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2b88ec: 0x24631c8c  addiu       $v1, $v1, 0x1C8C
    ctx->pc = 0x2b88ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7308));
    // 0x2b88f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2b88f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b88f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B88F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B88F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B88F4u;
        // 0x2b88f8: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B88F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B88FCu;
    // 0x2b88fc: 0x0  nop
    ctx->pc = 0x2b88fcu;
    // NOP
    ctx->pc = 0x2b8900u;
}
