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

// Function: sub_002A9B10
// Address: 0x2a9b10 - 0x2a9b50
void sub_002A9B10_0x2a9b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A9B10_0x2a9b10");
#endif

    ctx->pc = 0x2a9b10u;

    // 0x2a9b10: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9b10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9b14: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9B14u;
        // 0x2a9b18: 0xac64273c  sw          $a0, 0x273C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 10044), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9B1Cu;
    // 0x2a9b1c: 0x0  nop
    ctx->pc = 0x2a9b1cu;
    // NOP
    // 0x2a9b20: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9b20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9b24: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x2a9b24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2a9b28: 0x2463278a  addiu       $v1, $v1, 0x278A
    ctx->pc = 0x2a9b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10122));
    // 0x2a9b2c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a9b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a9b30: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x2a9b30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2a9b34: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x2a9b34u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2a9b38: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a9b38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a9b3c: 0x8c842434  lw          $a0, 0x2434($a0)
    ctx->pc = 0x2a9b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C2434u));
    // 0x2a9b40: 0x34840002  ori         $a0, $a0, 0x2
    ctx->pc = 0x2a9b40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x2a9b44: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9B44u;
        // 0x2a9b48: 0xac642434  sw          $a0, 0x2434($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 9268), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9B4Cu;
    // 0x2a9b4c: 0x0  nop
    ctx->pc = 0x2a9b4cu;
    // NOP
    ctx->pc = 0x2a9b50u;
}
