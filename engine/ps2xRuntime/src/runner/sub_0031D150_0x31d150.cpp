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

// Function: sub_0031D150
// Address: 0x31d150 - 0x31d180
void sub_0031D150_0x31d150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031D150_0x31d150");
#endif

    ctx->pc = 0x31d150u;

    // 0x31d150: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x31d150u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x31d154: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31d154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31d158: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x31d158u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x31d15c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x31d15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x31d160: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x31d160u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x31d164: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x31d164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x31d168: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x31d168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x31d16c: 0x8c630064  lw          $v1, 0x64($v1)
    ctx->pc = 0x31d16cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x31d170: 0x3e00008  jr          $ra
    ctx->pc = 0x31D170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D170u;
        // 0x31d174: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D178u;
    // 0x31d178: 0x0  nop
    ctx->pc = 0x31d178u;
    // NOP
    // 0x31d17c: 0x0  nop
    ctx->pc = 0x31d17cu;
    // NOP
    ctx->pc = 0x31d180u;
}
