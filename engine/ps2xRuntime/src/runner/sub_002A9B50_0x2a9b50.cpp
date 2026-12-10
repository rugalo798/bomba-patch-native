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

// Function: sub_002A9B50
// Address: 0x2a9b50 - 0x2a9b80
void sub_002A9B50_0x2a9b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A9B50_0x2a9b50");
#endif

    ctx->pc = 0x2a9b50u;

    // 0x2a9b50: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9b50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9b54: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x2a9b54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2a9b58: 0x24632750  addiu       $v1, $v1, 0x2750
    ctx->pc = 0x2a9b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10064));
    // 0x2a9b5c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a9b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a9b60: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x2a9b60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2a9b64: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x2a9b64u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2a9b68: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9b68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9b6c: 0x8c842434  lw          $a0, 0x2434($a0)
    ctx->pc = 0x2a9b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C2434u));
    // 0x2a9b70: 0x34840001  ori         $a0, $a0, 0x1
    ctx->pc = 0x2a9b70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x2a9b74: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9B74u;
        // 0x2a9b78: 0xac642434  sw          $a0, 0x2434($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 9268), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9B7Cu;
    // 0x2a9b7c: 0x0  nop
    ctx->pc = 0x2a9b7cu;
    // NOP
    ctx->pc = 0x2a9b80u;
}
