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

// Function: sub_002E54A0
// Address: 0x2e54a0 - 0x2e54c0
void sub_002E54A0_0x2e54a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E54A0_0x2e54a0");
#endif

    ctx->pc = 0x2e54a0u;

    // 0x2e54a0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2e54a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2e54a4: 0x2782a0f0  addiu       $v0, $gp, -0x5F10
    ctx->pc = 0x2e54a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942960));
    // 0x2e54a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e54a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e54ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2E54ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E54B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E54ACu;
        // 0x2e54b0: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E54ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E54B4u;
    // 0x2e54b4: 0x0  nop
    ctx->pc = 0x2e54b4u;
    // NOP
    // 0x2e54b8: 0x0  nop
    ctx->pc = 0x2e54b8u;
    // NOP
    // 0x2e54bc: 0x0  nop
    ctx->pc = 0x2e54bcu;
    // NOP
    ctx->pc = 0x2e54c0u;
}
