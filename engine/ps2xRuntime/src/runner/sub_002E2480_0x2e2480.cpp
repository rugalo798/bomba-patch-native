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

// Function: sub_002E2480
// Address: 0x2e2480 - 0x2e24b0
void sub_002E2480_0x2e2480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E2480_0x2e2480");
#endif

    switch (ctx->pc) {
        case 0x2e2498u: goto label_2e2498;
        default: break;
    }

    ctx->pc = 0x2e2480u;

    // 0x2e2480: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E2480u;
    {
        const bool branch_taken_0x2e2480 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2480) {
            ctx->pc = 0x2E2498u;
            goto label_2e2498;
        }
    }
    ctx->pc = 0x2E2488u;
    // 0x2e2488: 0x54a00006  bnel        $a1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E2488u;
    {
        const bool branch_taken_0x2e2488 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2488) {
            ctx->pc = 0x2E248Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2488u;
            // 0x2e248c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E24A4u;
            goto label_2e24a4;
        }
    }
    ctx->pc = 0x2E2490u;
    // 0x2e2490: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2E2490u;
    {
        const bool branch_taken_0x2e2490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2490u;
        // 0x2e2494: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2490) {
            ctx->pc = 0x2E24A4u;
            goto label_2e24a4;
        }
    }
    ctx->pc = 0x2E2498u;
label_2e2498:
    // 0x2e2498: 0x54a00002  bnel        $a1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E2498u;
    {
        const bool branch_taken_0x2e2498 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2498) {
            ctx->pc = 0x2E249Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2498u;
            // 0x2e249c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E24A4u;
            goto label_2e24a4;
        }
    }
    ctx->pc = 0x2E24A0u;
    // 0x2e24a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2e24a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e24a4:
    // 0x2e24a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2E24A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E24A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E24ACu;
    // 0x2e24ac: 0x0  nop
    ctx->pc = 0x2e24acu;
    // NOP
    ctx->pc = 0x2e24b0u;
}
