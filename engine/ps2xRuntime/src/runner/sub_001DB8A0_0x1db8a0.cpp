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

// Function: sub_001DB8A0
// Address: 0x1db8a0 - 0x1db8f0
void sub_001DB8A0_0x1db8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB8A0_0x1db8a0");
#endif

    switch (ctx->pc) {
        case 0x1db8c4u: goto label_1db8c4;
        case 0x1db8ccu: goto label_1db8cc;
        case 0x1db8d4u: goto label_1db8d4;
        case 0x1db8dcu: goto label_1db8dc;
        default: break;
    }

    ctx->pc = 0x1db8a0u;

    // 0x1db8a0: 0x804d034  j           func_1340D0
    ctx->pc = 0x1DB8A0u;
    ctx->pc = 0x1DB8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB8A0u;
    // 0x1db8a4: 0x8ca5000c  lw          $a1, 0xC($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1340D0u;
    sub_001340D0_0x1340d0(rdram, ctx, runtime); return;
    ctx->pc = 0x1DB8A8u;
    // 0x1db8a8: 0x0  nop
    ctx->pc = 0x1db8a8u;
    // NOP
    // 0x1db8ac: 0x0  nop
    ctx->pc = 0x1db8acu;
    // NOP
    // 0x1db8b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1db8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1db8b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1db8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1db8b8: 0x8f8380b8  lw          $v1, -0x7F48($gp)
    ctx->pc = 0x1db8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934712)));
    // 0x1db8bc: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB8BCu;
    {
        const bool branch_taken_0x1db8bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1db8bc) {
            ctx->pc = 0x1DB8C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB8BCu;
            // 0x1db8c0: 0xaf8480b8  sw          $a0, -0x7F48($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294934712), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB8CCu;
            goto label_1db8cc;
        }
    }
    ctx->pc = 0x1DB8C4u;
label_1db8c4:
    // 0x1db8c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB8C4u;
    {
        const bool branch_taken_0x1db8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB8C4u;
        // 0x1db8c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db8c4) {
            ctx->pc = 0x1DB8DCu;
            goto label_1db8dc;
        }
    }
    ctx->pc = 0x1DB8CCu;
label_1db8cc:
    // 0x1db8cc: 0xc076ecc  jal         func_1DBB30
    ctx->pc = 0x1DB8CCu;
    SET_GPR_U32(ctx, 31, 0x1DB8D4u);
    ctx->pc = 0x1DBB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBB30u, 0x1DB8CCu, 0x1DB8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB8D4u;
label_1db8d4:
    // 0x1db8d4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1DB8D4u;
    {
        const bool branch_taken_0x1db8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db8d4) {
            ctx->pc = 0x1DB8C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db8c4;
        }
    }
    ctx->pc = 0x1DB8DCu;
label_1db8dc:
    // 0x1db8dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB8DCu;
        // 0x1db8e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB8DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB8E4u;
    // 0x1db8e4: 0x0  nop
    ctx->pc = 0x1db8e4u;
    // NOP
    // 0x1db8e8: 0x0  nop
    ctx->pc = 0x1db8e8u;
    // NOP
    // 0x1db8ec: 0x0  nop
    ctx->pc = 0x1db8ecu;
    // NOP
    ctx->pc = 0x1db8f0u;
}
