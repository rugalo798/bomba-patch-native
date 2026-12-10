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

// Function: sub_0032D220
// Address: 0x32d220 - 0x32d250
void sub_0032D220_0x32d220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032D220_0x32d220");
#endif

    switch (ctx->pc) {
        case 0x32d22cu: goto label_32d22c;
        case 0x32d234u: goto label_32d234;
        case 0x32d248u: goto label_32d248;
        default: break;
    }

    ctx->pc = 0x32d220u;

    // 0x32d220: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32d220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32d224: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32D224u;
    {
        const bool branch_taken_0x32d224 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x32d224) {
            ctx->pc = 0x32D234u;
            goto label_32d234;
        }
    }
    ctx->pc = 0x32D22Cu;
label_32d22c:
    // 0x32d22c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x32D22Cu;
    {
        const bool branch_taken_0x32d22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D22Cu;
        // 0x32d230: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d22c) {
            ctx->pc = 0x32D248u;
            goto label_32d248;
        }
    }
    ctx->pc = 0x32D234u;
label_32d234:
    // 0x32d234: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x32d234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x32d238: 0x2442d040  addiu       $v0, $v0, -0x2FC0
    ctx->pc = 0x32d238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955072));
    // 0x32d23c: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x32d23cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x32d240: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x32D240u;
    {
        const bool branch_taken_0x32d240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D240u;
        // 0x32d244: 0xa0800008  sb          $zero, 0x8($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d240) {
            ctx->pc = 0x32D22Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32d22c;
        }
    }
    ctx->pc = 0x32D248u;
label_32d248:
    // 0x32d248: 0x3e00008  jr          $ra
    ctx->pc = 0x32D248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D250u;
}
