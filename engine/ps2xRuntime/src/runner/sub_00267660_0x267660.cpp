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

// Function: sub_00267660
// Address: 0x267660 - 0x267670
void sub_00267660_0x267660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267660_0x267660");
#endif

    ctx->pc = 0x267660u;

    // 0x267660: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x267664: 0x3e00008  jr          $ra
    ctx->pc = 0x267664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267664u;
        // 0x267668: 0xa06415ca  sb          $a0, 0x15CA($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5578), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26766Cu;
    // 0x26766c: 0x0  nop
    ctx->pc = 0x26766cu;
    // NOP
    ctx->pc = 0x267670u;
}
