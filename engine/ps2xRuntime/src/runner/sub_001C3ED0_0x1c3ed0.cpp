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

// Function: sub_001C3ED0
// Address: 0x1c3ed0 - 0x1c3ef0
void sub_001C3ED0_0x1c3ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3ED0_0x1c3ed0");
#endif

    ctx->pc = 0x1c3ed0u;

    // 0x1c3ed0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c3ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c3ed4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1c3ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1c3ed8: 0x24639520  addiu       $v1, $v1, -0x6AE0
    ctx->pc = 0x1c3ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939936));
    // 0x1c3edc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c3edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c3ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3EE0u;
        // 0x1c3ee4: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3EE8u;
    // 0x1c3ee8: 0x0  nop
    ctx->pc = 0x1c3ee8u;
    // NOP
    // 0x1c3eec: 0x0  nop
    ctx->pc = 0x1c3eecu;
    // NOP
    ctx->pc = 0x1c3ef0u;
}
