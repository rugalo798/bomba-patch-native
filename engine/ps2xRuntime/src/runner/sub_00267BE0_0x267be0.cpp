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

// Function: sub_00267BE0
// Address: 0x267be0 - 0x267bf0
void sub_00267BE0_0x267be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267BE0_0x267be0");
#endif

    ctx->pc = 0x267be0u;

    // 0x267be0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x267be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x267be4: 0x3e00008  jr          $ra
    ctx->pc = 0x267BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267BE4u;
        // 0x267be8: 0x90422130  lbu         $v0, 0x2130($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8496)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267BECu;
    // 0x267bec: 0x0  nop
    ctx->pc = 0x267becu;
    // NOP
    ctx->pc = 0x267bf0u;
}
