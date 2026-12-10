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

// Function: sub_00108148
// Address: 0x108148 - 0x108168
void sub_00108148_0x108148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00108148_0x108148");
#endif

    ctx->pc = 0x108148u;

    // 0x108148: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x108148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x10814c: 0x8ca6001c  lw          $a2, 0x1C($a1)
    ctx->pc = 0x10814cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x108150: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x108150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x108154: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x108154u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x108158: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x108158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x10815c: 0x3e00008  jr          $ra
    ctx->pc = 0x10815Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10815Cu;
        // 0x108160: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10815Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108164u;
    // 0x108164: 0x0  nop
    ctx->pc = 0x108164u;
    // NOP
    ctx->pc = 0x108168u;
}
