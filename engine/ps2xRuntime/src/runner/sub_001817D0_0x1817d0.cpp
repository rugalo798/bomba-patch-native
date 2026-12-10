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

// Function: sub_001817D0
// Address: 0x1817d0 - 0x181800
void sub_001817D0_0x1817d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001817D0_0x1817d0");
#endif

    ctx->pc = 0x1817d0u;

    // 0x1817d0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1817d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1817d4: 0x803827  not         $a3, $a0
    ctx->pc = 0x1817d4u;
    SET_GPR_U64(ctx, 7, ~(GPR_U64(ctx, 4) | GPR_U64(ctx, 0)));
    // 0x1817d8: 0x8c66fa50  lw          $a2, -0x5B0($v1)
    ctx->pc = 0x1817d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294965840)));
    // 0x1817dc: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1817dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1817e0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1817e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1817e4: 0xc73024  and         $a2, $a2, $a3
    ctx->pc = 0x1817e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
    // 0x1817e8: 0x8c65fa58  lw          $a1, -0x5A8($v1)
    ctx->pc = 0x1817e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294965848)));
    // 0x1817ec: 0xac86fa50  sw          $a2, -0x5B0($a0)
    ctx->pc = 0x1817ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294965840), GPR_U32(ctx, 6));
    // 0x1817f0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1817f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1817f4: 0xa72024  and         $a0, $a1, $a3
    ctx->pc = 0x1817f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x1817f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1817F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1817FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1817F8u;
        // 0x1817fc: 0xac64fa58  sw          $a0, -0x5A8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294965848), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1817F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181800u;
}
