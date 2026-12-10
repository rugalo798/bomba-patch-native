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

// Function: sub_001E3E20
// Address: 0x1e3e20 - 0x1e3e40
void sub_001E3E20_0x1e3e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3E20_0x1e3e20");
#endif

    ctx->pc = 0x1e3e20u;

    // 0x1e3e20: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E3E20u;
    {
        const bool branch_taken_0x1e3e20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e20) {
            ctx->pc = 0x1E3E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3E20u;
            // 0x1e3e24: 0x90820039  lbu         $v0, 0x39($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 57)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3E2Cu;
            goto label_1e3e2c;
        }
    }
    ctx->pc = 0x1E3E28u;
    // 0x1e3e28: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e3e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1e3e2c:
    // 0x1e3e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3E34u;
    // 0x1e3e34: 0x0  nop
    ctx->pc = 0x1e3e34u;
    // NOP
    // 0x1e3e38: 0x0  nop
    ctx->pc = 0x1e3e38u;
    // NOP
    // 0x1e3e3c: 0x0  nop
    ctx->pc = 0x1e3e3cu;
    // NOP
    ctx->pc = 0x1e3e40u;
}
