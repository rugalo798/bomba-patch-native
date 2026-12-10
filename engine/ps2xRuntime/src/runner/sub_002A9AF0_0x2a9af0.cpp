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

// Function: sub_002A9AF0
// Address: 0x2a9af0 - 0x2a9b00
void sub_002A9AF0_0x2a9af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A9AF0_0x2a9af0");
#endif

    ctx->pc = 0x2a9af0u;

    // 0x2a9af0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9af0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9af4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9AF4u;
        // 0x2a9af8: 0xac642738  sw          $a0, 0x2738($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 10040), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9AFCu;
    // 0x2a9afc: 0x0  nop
    ctx->pc = 0x2a9afcu;
    // NOP
    ctx->pc = 0x2a9b00u;
}
