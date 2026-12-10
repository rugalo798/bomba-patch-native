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

// Function: sub_001E2AC0
// Address: 0x1e2ac0 - 0x1e2b00
void sub_001E2AC0_0x1e2ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2AC0_0x1e2ac0");
#endif

    switch (ctx->pc) {
        case 0x1e2ae8u: goto label_1e2ae8;
        default: break;
    }

    ctx->pc = 0x1e2ac0u;

    // 0x1e2ac0: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E2AC0u;
    {
        const bool branch_taken_0x1e2ac0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2ac0) {
            ctx->pc = 0x1E2AE8u;
            goto label_1e2ae8;
        }
    }
    ctx->pc = 0x1E2AC8u;
    // 0x1e2ac8: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2AC8u;
    {
        const bool branch_taken_0x1e2ac8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2ac8) {
            ctx->pc = 0x1E2AE8u;
            goto label_1e2ae8;
        }
    }
    ctx->pc = 0x1E2AD0u;
    // 0x1e2ad0: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E2AD0u;
    {
        const bool branch_taken_0x1e2ad0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2ad0) {
            ctx->pc = 0x1E2AE8u;
            goto label_1e2ae8;
        }
    }
    ctx->pc = 0x1E2AD8u;
    // 0x1e2ad8: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x1e2ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x1e2adc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2ae0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2AE0u;
    {
        const bool branch_taken_0x1e2ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2AE0u;
        // 0x1e2ae4: 0xac860008  sw          $a2, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2ae0) {
            ctx->pc = 0x1E2AECu;
            goto label_1e2aec;
        }
    }
    ctx->pc = 0x1E2AE8u;
label_1e2ae8:
    // 0x1e2ae8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e2ae8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e2aec:
    // 0x1e2aec: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2AF4u;
    // 0x1e2af4: 0x0  nop
    ctx->pc = 0x1e2af4u;
    // NOP
    // 0x1e2af8: 0x0  nop
    ctx->pc = 0x1e2af8u;
    // NOP
    // 0x1e2afc: 0x0  nop
    ctx->pc = 0x1e2afcu;
    // NOP
    ctx->pc = 0x1e2b00u;
}
