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

// Function: sub_002F56E0
// Address: 0x2f56e0 - 0x2f5710
void sub_002F56E0_0x2f56e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F56E0_0x2f56e0");
#endif

    ctx->pc = 0x2f56e0u;

    // 0x2f56e0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2f56e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f56e4: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f56e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f56e8: 0x41980  sll         $v1, $a0, 6
    ctx->pc = 0x2f56e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2f56ec: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f56ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f56f0: 0x8c445cf0  lw          $a0, 0x5CF0($v0)
    ctx->pc = 0x2f56f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 23792)));
    // 0x2f56f4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f56f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f56f8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f56f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f56fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f56fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f5700: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f5700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f5704: 0x3e00008  jr          $ra
    ctx->pc = 0x2F5704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5704u;
        // 0x2f5708: 0x84420016  lh          $v0, 0x16($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F570Cu;
    // 0x2f570c: 0x0  nop
    ctx->pc = 0x2f570cu;
    // NOP
    ctx->pc = 0x2f5710u;
}
