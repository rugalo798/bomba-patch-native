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

// Function: sub_002D9A30
// Address: 0x2d9a30 - 0x2d9a50
void sub_002D9A30_0x2d9a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D9A30_0x2d9a30");
#endif

    ctx->pc = 0x2d9a30u;

    // 0x2d9a30: 0x50800002  beql        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D9A30u;
    {
        const bool branch_taken_0x2d9a30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9a30) {
            ctx->pc = 0x2D9A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9A30u;
            // 0x2d9a34: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9A3Cu;
            goto label_2d9a3c;
        }
    }
    ctx->pc = 0x2D9A38u;
    // 0x2d9a38: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x2d9a38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_2d9a3c:
    // 0x2d9a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D9A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D9A44u;
    // 0x2d9a44: 0x0  nop
    ctx->pc = 0x2d9a44u;
    // NOP
    // 0x2d9a48: 0x0  nop
    ctx->pc = 0x2d9a48u;
    // NOP
    // 0x2d9a4c: 0x0  nop
    ctx->pc = 0x2d9a4cu;
    // NOP
    ctx->pc = 0x2d9a50u;
}
