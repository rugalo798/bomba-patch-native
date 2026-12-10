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

// Function: sub_0031C630
// Address: 0x31c630 - 0x31c650
void sub_0031C630_0x31c630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C630_0x31c630");
#endif

    switch (ctx->pc) {
        case 0x31c640u: goto label_31c640;
        default: break;
    }

    ctx->pc = 0x31c630u;

    // 0x31c630: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31C630u;
    {
        const bool branch_taken_0x31c630 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c630) {
            ctx->pc = 0x31C634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C630u;
            // 0x31c634: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C640u;
            goto label_31c640;
        }
    }
    ctx->pc = 0x31C638u;
    // 0x31c638: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x31C638u;
    {
        const bool branch_taken_0x31c638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C638u;
        // 0x31c63c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c638) {
            ctx->pc = 0x31C648u;
            goto label_31c648;
        }
    }
    ctx->pc = 0x31C640u;
label_31c640:
    // 0x31c640: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x31c640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x31c644: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x31c644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_31c648:
    // 0x31c648: 0x3e00008  jr          $ra
    ctx->pc = 0x31C648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C650u;
}
