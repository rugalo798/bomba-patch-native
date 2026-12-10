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

// Function: sub_001D2FA0
// Address: 0x1d2fa0 - 0x1d2fe0
void sub_001D2FA0_0x1d2fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2FA0_0x1d2fa0");
#endif

    switch (ctx->pc) {
        case 0x1d2fc4u: goto label_1d2fc4;
        case 0x1d2fccu: goto label_1d2fcc;
        case 0x1d2fd4u: goto label_1d2fd4;
        default: break;
    }

    ctx->pc = 0x1d2fa0u;

    // 0x1d2fa0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d2fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d2fa4: 0x2484987c  addiu       $a0, $a0, -0x6784
    ctx->pc = 0x1d2fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940796));
    // 0x1d2fa8: 0x2463a67c  addiu       $v1, $v1, -0x5984
    ctx->pc = 0x1d2fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944380));
    // 0x1d2fac: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1d2facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d2fb0: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x1d2fb0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d2fb4: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x1d2fb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1d2fb8: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x1d2fb8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1d2fbc: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2FBCu;
    {
        const bool branch_taken_0x1d2fbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2fbc) {
            ctx->pc = 0x1D2FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2FBCu;
            // 0x1d2fc0: 0x308300fe  andi        $v1, $a0, 0xFE (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)254);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2FCCu;
            goto label_1d2fcc;
        }
    }
    ctx->pc = 0x1D2FC4u;
label_1d2fc4:
    // 0x1d2fc4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2FC4u;
    {
        const bool branch_taken_0x1d2fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2fc4) {
            ctx->pc = 0x1D2FD4u;
            goto label_1d2fd4;
        }
    }
    ctx->pc = 0x1D2FCCu;
label_1d2fcc:
    // 0x1d2fcc: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x1D2FCCu;
    {
        const bool branch_taken_0x1d2fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2FCCu;
        // 0x1d2fd0: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2fcc) {
            ctx->pc = 0x1D2FC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2fc4;
        }
    }
    ctx->pc = 0x1D2FD4u;
label_1d2fd4:
    // 0x1d2fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2FDCu;
    // 0x1d2fdc: 0x0  nop
    ctx->pc = 0x1d2fdcu;
    // NOP
    ctx->pc = 0x1d2fe0u;
}
