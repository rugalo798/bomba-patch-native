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

// Function: sub_002D3760
// Address: 0x2d3760 - 0x2d3780
void sub_002D3760_0x2d3760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3760_0x2d3760");
#endif

    switch (ctx->pc) {
        case 0x002d3770u: goto label_002d3770;
        default: break;
    }

    ctx->pc = 0x2d3760u;

    // 0x2d3760: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3760u;
        // 0x2d3764: 0xaf84a0c4  sw          $a0, -0x5F3C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942916), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3768u;
    // 0x2d3768: 0x0  nop
    ctx->pc = 0x2d3768u;
    // NOP
    // 0x2d376c: 0x0  nop
    ctx->pc = 0x2d376cu;
    // NOP
label_2d3770:
label_002d3770:
    // 0x2d3770: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3770u;
        // 0x2d3774: 0xaf84a0b4  sw          $a0, -0x5F4C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942900), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3778u;
    // 0x2d3778: 0x0  nop
    ctx->pc = 0x2d3778u;
    // NOP
    // 0x2d377c: 0x0  nop
    ctx->pc = 0x2d377cu;
    // NOP
    ctx->pc = 0x2d3780u;
}
