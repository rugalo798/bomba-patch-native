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

// Function: sub_001C4D50
// Address: 0x1c4d50 - 0x1c4d70
void sub_001C4D50_0x1c4d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4D50_0x1c4d50");
#endif

    ctx->pc = 0x1c4d50u;

    // 0x1c4d50: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c4d50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c4d54: 0xac64a55c  sw          $a0, -0x5AA4($v1)
    ctx->pc = 0x1c4d54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A55Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A55Cu, _value); } while (0);
    // 0x1c4d58: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c4d58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c4d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D5Cu;
        // 0x1c4d60: 0xac65a560  sw          $a1, -0x5AA0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944096), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4D64u;
    // 0x1c4d64: 0x0  nop
    ctx->pc = 0x1c4d64u;
    // NOP
    // 0x1c4d68: 0x0  nop
    ctx->pc = 0x1c4d68u;
    // NOP
    // 0x1c4d6c: 0x0  nop
    ctx->pc = 0x1c4d6cu;
    // NOP
    ctx->pc = 0x1c4d70u;
}
