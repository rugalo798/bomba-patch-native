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

// Function: sub_00258A40
// Address: 0x258a40 - 0x258a60
void sub_00258A40_0x258a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258A40_0x258a40");
#endif

    ctx->pc = 0x258a40u;

    // 0x258a40: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x258a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x258a44: 0x9043cde0  lbu         $v1, -0x3220($v0)
    ctx->pc = 0x258a44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x56CDE0u));
    // 0x258a48: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x258a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x258a4c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x258a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x258a50: 0x2442cdc4  addiu       $v0, $v0, -0x323C
    ctx->pc = 0x258a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954436));
    // 0x258a54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x258a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x258a58: 0x3e00008  jr          $ra
    ctx->pc = 0x258A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258A58u;
        // 0x258a5c: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258A60u;
}
