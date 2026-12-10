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

// Function: sub_0026F690
// Address: 0x26f690 - 0x26f6d0
void sub_0026F690_0x26f690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026F690_0x26f690");
#endif

    switch (ctx->pc) {
        case 0x26f6a0u: goto label_26f6a0;
        default: break;
    }

    ctx->pc = 0x26f690u;

    // 0x26f690: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26f690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26f694: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26f694u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26f698: 0x3e00008  jr          $ra
    ctx->pc = 0x26F698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F698u;
        // 0x26f69c: 0xac64f5d8  sw          $a0, -0xA28($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294964696), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F6A0u;
label_26f6a0:
    // 0x26f6a0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x26f6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x26f6a4: 0x3e00008  jr          $ra
    ctx->pc = 0x26F6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F6A4u;
        // 0x26f6a8: 0x8c42f5d4  lw          $v0, -0xA2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964692)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F6ACu;
    // 0x26f6ac: 0x0  nop
    ctx->pc = 0x26f6acu;
    // NOP
    // 0x26f6b0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26f6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26f6b4: 0x3e00008  jr          $ra
    ctx->pc = 0x26F6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F6B4u;
        // 0x26f6b8: 0xac64f5d4  sw          $a0, -0xA2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294964692), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F6B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F6BCu;
    // 0x26f6bc: 0x0  nop
    ctx->pc = 0x26f6bcu;
    // NOP
    // 0x26f6c0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x26f6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x26f6c4: 0x3e00008  jr          $ra
    ctx->pc = 0x26F6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F6C4u;
        // 0x26f6c8: 0x8c42f5d0  lw          $v0, -0xA30($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964688)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F6CCu;
    // 0x26f6cc: 0x0  nop
    ctx->pc = 0x26f6ccu;
    // NOP
    ctx->pc = 0x26f6d0u;
}
