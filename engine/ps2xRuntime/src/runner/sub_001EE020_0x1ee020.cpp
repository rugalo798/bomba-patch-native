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

// Function: sub_001EE020
// Address: 0x1ee020 - 0x1ee060
void sub_001EE020_0x1ee020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE020_0x1ee020");
#endif

    switch (ctx->pc) {
        case 0x1ee034u: goto label_1ee034;
        case 0x1ee04cu: goto label_1ee04c;
        case 0x1ee058u: goto label_1ee058;
        default: break;
    }

    ctx->pc = 0x1ee020u;

    // 0x1ee020: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x1ee020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1ee024: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE024u;
    {
        const bool branch_taken_0x1ee024 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE024u;
        // 0x1ee028: 0x8c860020  lw          $a2, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee024) {
            ctx->pc = 0x1EE04Cu;
            goto label_1ee04c;
        }
    }
    ctx->pc = 0x1EE02Cu;
    // 0x1ee02c: 0xacc5000c  sw          $a1, 0xC($a2)
    ctx->pc = 0x1ee02cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 5));
    // 0x1ee030: 0xaca60008  sw          $a2, 0x8($a1)
    ctx->pc = 0x1ee030u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 6));
label_1ee034:
    // 0x1ee034: 0xac850020  sw          $a1, 0x20($a0)
    ctx->pc = 0x1ee034u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
    // 0x1ee038: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x1ee038u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x1ee03c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x1ee03cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1ee040: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ee040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ee044: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE044u;
    {
        const bool branch_taken_0x1ee044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE044u;
        // 0x1ee048: 0xac830018  sw          $v1, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee044) {
            ctx->pc = 0x1EE058u;
            goto label_1ee058;
        }
    }
    ctx->pc = 0x1EE04Cu;
label_1ee04c:
    // 0x1ee04c: 0xac85001c  sw          $a1, 0x1C($a0)
    ctx->pc = 0x1ee04cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 5));
    // 0x1ee050: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1EE050u;
    {
        const bool branch_taken_0x1ee050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE050u;
        // 0x1ee054: 0xaca00008  sw          $zero, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee050) {
            ctx->pc = 0x1EE034u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee034;
        }
    }
    ctx->pc = 0x1EE058u;
label_1ee058:
    // 0x1ee058: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE060u;
}
