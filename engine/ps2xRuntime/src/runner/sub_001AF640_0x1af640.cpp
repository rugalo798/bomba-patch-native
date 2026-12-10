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

// Function: sub_001AF640
// Address: 0x1af640 - 0x1af660
void sub_001AF640_0x1af640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF640_0x1af640");
#endif

    ctx->pc = 0x1af640u;

    // 0x1af640: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1af640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1af644: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1af644u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1af648: 0x244222c0  addiu       $v0, $v0, 0x22C0
    ctx->pc = 0x1af648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8896));
    // 0x1af64c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1af64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1af650: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1af650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1af654: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF654u;
        // 0x1af658: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF65Cu;
    // 0x1af65c: 0x0  nop
    ctx->pc = 0x1af65cu;
    // NOP
    ctx->pc = 0x1af660u;
}
