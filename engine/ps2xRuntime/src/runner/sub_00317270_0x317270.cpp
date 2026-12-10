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

// Function: sub_00317270
// Address: 0x317270 - 0x317290
void sub_00317270_0x317270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00317270_0x317270");
#endif

    ctx->pc = 0x317270u;

    // 0x317270: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x317270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x317274: 0x2442bbe0  addiu       $v0, $v0, -0x4420
    ctx->pc = 0x317274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949856));
    // 0x317278: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x317278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x31727c: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x31727cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x317280: 0x3e00008  jr          $ra
    ctx->pc = 0x317280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x317284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317280u;
        // 0x317284: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x317288u;
    // 0x317288: 0x0  nop
    ctx->pc = 0x317288u;
    // NOP
    // 0x31728c: 0x0  nop
    ctx->pc = 0x31728cu;
    // NOP
    ctx->pc = 0x317290u;
}
