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

// Function: sub_00139760
// Address: 0x139760 - 0x139780
void sub_00139760_0x139760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139760_0x139760");
#endif

    ctx->pc = 0x139760u;

    // 0x139760: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139764: 0x3e00008  jr          $ra
    ctx->pc = 0x139764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139764u;
        // 0x139768: 0xa064d692  sb          $a0, -0x296E($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294956690), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13976Cu;
    // 0x13976c: 0x0  nop
    ctx->pc = 0x13976cu;
    // NOP
    // 0x139770: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139774: 0x3e00008  jr          $ra
    ctx->pc = 0x139774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139774u;
        // 0x139778: 0x9042d691  lbu         $v0, -0x296F($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294956689)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13977Cu;
    // 0x13977c: 0x0  nop
    ctx->pc = 0x13977cu;
    // NOP
    ctx->pc = 0x139780u;
}
