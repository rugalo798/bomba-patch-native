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

// Function: sub_001D19F0
// Address: 0x1d19f0 - 0x1d1a50
void sub_001D19F0_0x1d19f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D19F0_0x1d19f0");
#endif

    switch (ctx->pc) {
        case 0x1d1a00u: goto label_1d1a00;
        case 0x1d1a2cu: goto label_1d1a2c;
        default: break;
    }

    ctx->pc = 0x1d19f0u;

    // 0x1d19f0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d19f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d19f4: 0x8c42a630  lw          $v0, -0x59D0($v0)
    ctx->pc = 0x1d19f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A630u));
    // 0x1d19f8: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D19F8u;
    {
        const bool branch_taken_0x1d19f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d19f8) {
            ctx->pc = 0x1D19FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D19F8u;
            // 0x1d19fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D1A3Cu;
            goto label_1d1a3c;
        }
    }
    ctx->pc = 0x1D1A00u;
label_1d1a00:
    // 0x1d1a00: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x1d1a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1d1a04: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D1A04u;
    {
        const bool branch_taken_0x1d1a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1d1a04) {
            ctx->pc = 0x1D1A2Cu;
            goto label_1d1a2c;
        }
    }
    ctx->pc = 0x1D1A0Cu;
    // 0x1d1a0c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x1d1a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1d1a10: 0x14650006  bne         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D1A10u;
    {
        const bool branch_taken_0x1d1a10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1d1a10) {
            ctx->pc = 0x1D1A2Cu;
            goto label_1d1a2c;
        }
    }
    ctx->pc = 0x1D1A18u;
    // 0x1d1a18: 0x90430028  lbu         $v1, 0x28($v0)
    ctx->pc = 0x1d1a18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1d1a1c: 0x14660003  bne         $v1, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1A1Cu;
    {
        const bool branch_taken_0x1d1a1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x1d1a1c) {
            ctx->pc = 0x1D1A2Cu;
            goto label_1d1a2c;
        }
    }
    ctx->pc = 0x1D1A24u;
    // 0x1d1a24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D1A24u;
    {
        const bool branch_taken_0x1d1a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1a24) {
            ctx->pc = 0x1D1A3Cu;
            goto label_1d1a3c;
        }
    }
    ctx->pc = 0x1D1A2Cu;
label_1d1a2c:
    // 0x1d1a2c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1d1a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1d1a30: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1D1A30u;
    {
        const bool branch_taken_0x1d1a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1a30) {
            ctx->pc = 0x1D1A00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1a00;
        }
    }
    ctx->pc = 0x1D1A38u;
    // 0x1d1a38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d1a38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d1a3c:
    // 0x1d1a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1A44u;
    // 0x1d1a44: 0x0  nop
    ctx->pc = 0x1d1a44u;
    // NOP
    // 0x1d1a48: 0x0  nop
    ctx->pc = 0x1d1a48u;
    // NOP
    // 0x1d1a4c: 0x0  nop
    ctx->pc = 0x1d1a4cu;
    // NOP
    ctx->pc = 0x1d1a50u;
}
