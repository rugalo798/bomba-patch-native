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

// Function: sub_00258A60
// Address: 0x258a60 - 0x258aa0
void sub_00258A60_0x258a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258A60_0x258a60");
#endif

    ctx->pc = 0x258a60u;

    // 0x258a60: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x258a60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x258a64: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x258a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x258a68: 0x90631609  lbu         $v1, 0x1609($v1)
    ctx->pc = 0x258a68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x258a6c: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x258A6Cu;
    {
        const bool branch_taken_0x258a6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x258A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258A6Cu;
        // 0x258a70: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258a6c) {
            ctx->pc = 0x258A90u;
            goto label_258a90;
        }
    }
    ctx->pc = 0x258A74u;
    // 0x258a74: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x258a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x258a78: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x258a78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x258a7c: 0x9042cde0  lbu         $v0, -0x3220($v0)
    ctx->pc = 0x258a7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x56CDE0u));
    // 0x258a80: 0x2463cdbc  addiu       $v1, $v1, -0x3244
    ctx->pc = 0x258a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954428));
    // 0x258a84: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x258a84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x258a88: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x258a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x258a8c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x258a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_258a90:
    // 0x258a90: 0x3e00008  jr          $ra
    ctx->pc = 0x258A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258A98u;
    // 0x258a98: 0x0  nop
    ctx->pc = 0x258a98u;
    // NOP
    // 0x258a9c: 0x0  nop
    ctx->pc = 0x258a9cu;
    // NOP
    ctx->pc = 0x258aa0u;
}
