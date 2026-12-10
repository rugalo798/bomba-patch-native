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

// Function: sub_002F51B0
// Address: 0x2f51b0 - 0x2f51d0
void sub_002F51B0_0x2f51b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F51B0_0x2f51b0");
#endif

    ctx->pc = 0x2f51b0u;

    // 0x2f51b0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f51b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f51b4: 0x244218f6  addiu       $v0, $v0, 0x18F6
    ctx->pc = 0x2f51b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6390));
    // 0x2f51b8: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x2f51b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f51bc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2f51bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f51c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f51c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f51c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F51C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F51C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F51C4u;
        // 0x2f51c8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F51C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F51CCu;
    // 0x2f51cc: 0x0  nop
    ctx->pc = 0x2f51ccu;
    // NOP
    ctx->pc = 0x2f51d0u;
}
