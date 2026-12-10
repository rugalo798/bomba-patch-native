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

// Function: sub_001A0F30
// Address: 0x1a0f30 - 0x1a0f60
void sub_001A0F30_0x1a0f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0F30_0x1a0f30");
#endif

    ctx->pc = 0x1a0f30u;

    // 0x1a0f30: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1a0f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1a0f34: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1a0f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a0f38: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a0f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a0f3c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1a0f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1a0f40: 0x244222d0  addiu       $v0, $v0, 0x22D0
    ctx->pc = 0x1a0f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8912));
    // 0x1a0f44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a0f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a0f48: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x1a0f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a0f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0F4Cu;
        // 0x1a0f50: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0F54u;
    // 0x1a0f54: 0x0  nop
    ctx->pc = 0x1a0f54u;
    // NOP
    // 0x1a0f58: 0x0  nop
    ctx->pc = 0x1a0f58u;
    // NOP
    // 0x1a0f5c: 0x0  nop
    ctx->pc = 0x1a0f5cu;
    // NOP
    ctx->pc = 0x1a0f60u;
}
