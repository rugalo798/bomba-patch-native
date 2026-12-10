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

// Function: sub_0015A2E0
// Address: 0x15a2e0 - 0x15a320
void sub_0015A2E0_0x15a2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A2E0_0x15a2e0");
#endif

    switch (ctx->pc) {
        case 0x15a300u: goto label_15a300;
        case 0x15a318u: goto label_15a318;
        default: break;
    }

    ctx->pc = 0x15a2e0u;

    // 0x15a2e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a2e4: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x15A2E4u;
    {
        const bool branch_taken_0x15a2e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A2E4u;
        // 0x15a2e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a2e4) {
            ctx->pc = 0x15A300u;
            goto label_15a300;
        }
    }
    ctx->pc = 0x15A2ECu;
    // 0x15a2ec: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x15a2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x15a2f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15a2f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a2f4: 0x2484a790  addiu       $a0, $a0, -0x5870
    ctx->pc = 0x15a2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944656));
    // 0x15a2f8: 0x8055a16  j           func_156858
    ctx->pc = 0x15A2F8u;
    ctx->pc = 0x15A2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A2F8u;
    // 0x15a2fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x15A300u;
label_15a300:
    // 0x15a300: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x15a300u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x15a304: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15A304u;
    {
        const bool branch_taken_0x15a304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A304u;
        // 0x15a308: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a304) {
            ctx->pc = 0x15A318u;
            goto label_15a318;
        }
    }
    ctx->pc = 0x15A30Cu;
    // 0x15a30c: 0x8c840094  lw          $a0, 0x94($a0)
    ctx->pc = 0x15a30cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x15a310: 0x805b576  j           func_16D5D8
    ctx->pc = 0x15A310u;
    ctx->pc = 0x15A314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A310u;
    // 0x15a314: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D5D8u;
    sub_0016D5D8_0x16d5d8(rdram, ctx, runtime); return;
    ctx->pc = 0x15A318u;
label_15a318:
    // 0x15a318: 0x3e00008  jr          $ra
    ctx->pc = 0x15A318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15A31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A318u;
        // 0x15a31c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A320u;
}
