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

// Function: sub_0031C650
// Address: 0x31c650 - 0x31c670
void sub_0031C650_0x31c650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C650_0x31c650");
#endif

    ctx->pc = 0x31c650u;

    // 0x31c650: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x31C650u;
    {
        const bool branch_taken_0x31c650 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c650) {
            ctx->pc = 0x31C654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C650u;
            // 0x31c654: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C668u;
            goto label_31c668;
        }
    }
    ctx->pc = 0x31C658u;
    // 0x31c658: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x31c658u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x31c65c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31c660: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x31c660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x31c664: 0xac66002c  sw          $a2, 0x2C($v1)
    ctx->pc = 0x31c664u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 6));
label_31c668:
    // 0x31c668: 0x3e00008  jr          $ra
    ctx->pc = 0x31C668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C670u;
}
