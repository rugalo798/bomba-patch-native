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

// Function: sub_001EAC20
// Address: 0x1eac20 - 0x1eac40
void sub_001EAC20_0x1eac20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAC20_0x1eac20");
#endif

    ctx->pc = 0x1eac20u;

    // 0x1eac20: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1eac20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1eac24: 0xac64ada0  sw          $a0, -0x5260($v1)
    ctx->pc = 0x1eac24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50ADA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50ADA0u, _value); } while (0);
    // 0x1eac28: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1eac28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1eac2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAC2Cu;
        // 0x1eac30: 0xac65ada4  sw          $a1, -0x525C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294946212), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAC34u;
    // 0x1eac34: 0x0  nop
    ctx->pc = 0x1eac34u;
    // NOP
    // 0x1eac38: 0x0  nop
    ctx->pc = 0x1eac38u;
    // NOP
    // 0x1eac3c: 0x0  nop
    ctx->pc = 0x1eac3cu;
    // NOP
    ctx->pc = 0x1eac40u;
}
