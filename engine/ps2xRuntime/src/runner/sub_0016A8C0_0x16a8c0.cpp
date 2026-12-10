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

// Function: sub_0016A8C0
// Address: 0x16a8c0 - 0x16a8e0
void sub_0016A8C0_0x16a8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016A8C0_0x16a8c0");
#endif

    ctx->pc = 0x16a8c0u;

    // 0x16a8c0: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x16a8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x16a8c4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x16a8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x16a8c8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x16a8c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x16a8cc: 0x212f8  dsll        $v0, $v0, 11
    ctx->pc = 0x16a8ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 11);
    // 0x16a8d0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x16a8d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x16a8d4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16a8d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16a8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x16A8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A8D8u;
        // 0x16a8dc: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A8E0u;
}
