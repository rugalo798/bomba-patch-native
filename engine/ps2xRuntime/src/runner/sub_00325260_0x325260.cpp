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

// Function: sub_00325260
// Address: 0x325260 - 0x325280
void sub_00325260_0x325260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00325260_0x325260");
#endif

    ctx->pc = 0x325260u;

    // 0x325260: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x325260u;
    {
        const bool branch_taken_0x325260 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x325260) {
            ctx->pc = 0x325264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x325260u;
            // 0x325264: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325274u;
            goto label_325274;
        }
    }
    ctx->pc = 0x325268u;
    // 0x325268: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x325268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32526c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x32526cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x325270: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x325270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_325274:
    // 0x325274: 0x3e00008  jr          $ra
    ctx->pc = 0x325274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32527Cu;
    // 0x32527c: 0x0  nop
    ctx->pc = 0x32527cu;
    // NOP
    ctx->pc = 0x325280u;
}
