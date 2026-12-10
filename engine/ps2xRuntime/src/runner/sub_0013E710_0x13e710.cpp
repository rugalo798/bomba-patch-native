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

// Function: sub_0013E710
// Address: 0x13e710 - 0x13e730
void sub_0013E710_0x13e710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E710_0x13e710");
#endif

    switch (ctx->pc) {
        case 0x13e724u: goto label_13e724;
        default: break;
    }

    ctx->pc = 0x13e710u;

    // 0x13e710: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x13e710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x13e714: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x13E714u;
    {
        const bool branch_taken_0x13e714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e714) {
            ctx->pc = 0x13E718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E714u;
            // 0x13e718: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E724u;
            goto label_13e724;
        }
    }
    ctx->pc = 0x13E71Cu;
    // 0x13e71c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13E71Cu;
    {
        const bool branch_taken_0x13e71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E71Cu;
        // 0x13e720: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e71c) {
            ctx->pc = 0x13E728u;
            goto label_13e728;
        }
    }
    ctx->pc = 0x13E724u;
label_13e724:
    // 0x13e724: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x13e724u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_13e728:
    // 0x13e728: 0x3e00008  jr          $ra
    ctx->pc = 0x13E728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E730u;
}
