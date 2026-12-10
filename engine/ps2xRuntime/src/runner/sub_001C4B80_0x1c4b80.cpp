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

// Function: sub_001C4B80
// Address: 0x1c4b80 - 0x1c4ba0
void sub_001C4B80_0x1c4b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4B80_0x1c4b80");
#endif

    ctx->pc = 0x1c4b80u;

    // 0x1c4b80: 0x8f839c40  lw          $v1, -0x63C0($gp)
    ctx->pc = 0x1c4b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941760)));
    // 0x1c4b84: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1c4b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1c4b88: 0x9042f9c8  lbu         $v0, -0x638($v0)
    ctx->pc = 0x1c4b88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9C8u));
    // 0x1c4b8c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1c4b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1c4b90: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4B90u;
        // 0x1c4b94: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4B98u;
    // 0x1c4b98: 0x0  nop
    ctx->pc = 0x1c4b98u;
    // NOP
    // 0x1c4b9c: 0x0  nop
    ctx->pc = 0x1c4b9cu;
    // NOP
    ctx->pc = 0x1c4ba0u;
}
