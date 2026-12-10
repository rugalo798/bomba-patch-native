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

// Function: sub_00325280
// Address: 0x325280 - 0x3252a0
void sub_00325280_0x325280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00325280_0x325280");
#endif

    switch (ctx->pc) {
        case 0x325290u: goto label_325290;
        default: break;
    }

    ctx->pc = 0x325280u;

    // 0x325280: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x325280u;
    {
        const bool branch_taken_0x325280 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x325280) {
            ctx->pc = 0x325284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x325280u;
            // 0x325284: 0x90820006  lbu         $v0, 0x6($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325290u;
            goto label_325290;
        }
    }
    ctx->pc = 0x325288u;
    // 0x325288: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x325288u;
    {
        const bool branch_taken_0x325288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325288u;
        // 0x32528c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325288) {
            ctx->pc = 0x325294u;
            goto label_325294;
        }
    }
    ctx->pc = 0x325290u;
label_325290:
    // 0x325290: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x325290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_325294:
    // 0x325294: 0x3e00008  jr          $ra
    ctx->pc = 0x325294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32529Cu;
    // 0x32529c: 0x0  nop
    ctx->pc = 0x32529cu;
    // NOP
    ctx->pc = 0x3252a0u;
}
