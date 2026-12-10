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

// Function: sub_0024BBF0
// Address: 0x24bbf0 - 0x24bc10
void sub_0024BBF0_0x24bbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024BBF0_0x24bbf0");
#endif

    ctx->pc = 0x24bbf0u;

    // 0x24bbf0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24bbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24bbf4: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x24bbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x24bbf8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24bbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24bbfc: 0x2484c7f0  addiu       $a0, $a0, -0x3810
    ctx->pc = 0x24bbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952944));
    // 0x24bc00: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x24bc00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x24bc04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24bc04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24bc08: 0x3e00008  jr          $ra
    ctx->pc = 0x24BC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BC08u;
        // 0x24bc0c: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BC10u;
}
