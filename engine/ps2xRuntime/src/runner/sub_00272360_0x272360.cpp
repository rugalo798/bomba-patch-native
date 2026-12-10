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

// Function: sub_00272360
// Address: 0x272360 - 0x272380
void sub_00272360_0x272360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00272360_0x272360");
#endif

    ctx->pc = 0x272360u;

    // 0x272360: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x272360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x272364: 0x90641819  lbu         $a0, 0x1819($v1)
    ctx->pc = 0x272364u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x272368: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x272368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27236c: 0x3e00008  jr          $ra
    ctx->pc = 0x27236Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x272370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27236Cu;
        // 0x272370: 0xa0641eb1  sb          $a0, 0x1EB1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7857), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27236Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x272374u;
    // 0x272374: 0x0  nop
    ctx->pc = 0x272374u;
    // NOP
    // 0x272378: 0x0  nop
    ctx->pc = 0x272378u;
    // NOP
    // 0x27237c: 0x0  nop
    ctx->pc = 0x27237cu;
    // NOP
    ctx->pc = 0x272380u;
}
