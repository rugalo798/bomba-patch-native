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

// Function: sub_00139740
// Address: 0x139740 - 0x139750
void sub_00139740_0x139740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139740_0x139740");
#endif

    ctx->pc = 0x139740u;

    // 0x139740: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139744: 0x3e00008  jr          $ra
    ctx->pc = 0x139744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139744u;
        // 0x139748: 0x9042d692  lbu         $v0, -0x296E($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294956690)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13974Cu;
    // 0x13974c: 0x0  nop
    ctx->pc = 0x13974cu;
    // NOP
    ctx->pc = 0x139750u;
}
