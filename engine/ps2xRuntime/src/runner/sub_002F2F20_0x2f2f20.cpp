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

// Function: sub_002F2F20
// Address: 0x2f2f20 - 0x2f2f40
void sub_002F2F20_0x2f2f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2F20_0x2f2f20");
#endif

    ctx->pc = 0x2f2f20u;

    // 0x2f2f20: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f2f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f2f24: 0x24421819  addiu       $v0, $v0, 0x1819
    ctx->pc = 0x2f2f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6169));
    // 0x2f2f28: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f2f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f2f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F2Cu;
        // 0x2f2f30: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2F34u;
    // 0x2f2f34: 0x0  nop
    ctx->pc = 0x2f2f34u;
    // NOP
    // 0x2f2f38: 0x0  nop
    ctx->pc = 0x2f2f38u;
    // NOP
    // 0x2f2f3c: 0x0  nop
    ctx->pc = 0x2f2f3cu;
    // NOP
    ctx->pc = 0x2f2f40u;
}
