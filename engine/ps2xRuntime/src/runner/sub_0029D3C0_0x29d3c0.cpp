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

// Function: sub_0029D3C0
// Address: 0x29d3c0 - 0x29d3d0
void sub_0029D3C0_0x29d3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029D3C0_0x29d3c0");
#endif

    ctx->pc = 0x29d3c0u;

    // 0x29d3c0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d3c4: 0x3e00008  jr          $ra
    ctx->pc = 0x29D3C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D3C4u;
        // 0x29d3c8: 0xac6413a4  sw          $a0, 0x13A4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 5028), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D3C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D3CCu;
    // 0x29d3cc: 0x0  nop
    ctx->pc = 0x29d3ccu;
    // NOP
    ctx->pc = 0x29d3d0u;
}
