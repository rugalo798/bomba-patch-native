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

// Function: sub_001EB7C0
// Address: 0x1eb7c0 - 0x1eb7f0
void sub_001EB7C0_0x1eb7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB7C0_0x1eb7c0");
#endif

    ctx->pc = 0x1eb7c0u;

    // 0x1eb7c0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1eb7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1eb7c4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1eb7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1eb7c8: 0x8c63add0  lw          $v1, -0x5230($v1)
    ctx->pc = 0x1eb7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294946256)));
    // 0x1eb7cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1eb7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1eb7d0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1eb7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1eb7d4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1eb7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1eb7d8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1eb7d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1eb7dc: 0x306300fe  andi        $v1, $v1, 0xFE
    ctx->pc = 0x1eb7dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x1eb7e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB7E0u;
        // 0x1eb7e4: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB7E8u;
    // 0x1eb7e8: 0x0  nop
    ctx->pc = 0x1eb7e8u;
    // NOP
    // 0x1eb7ec: 0x0  nop
    ctx->pc = 0x1eb7ecu;
    // NOP
    ctx->pc = 0x1eb7f0u;
}
