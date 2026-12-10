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

// Function: sub_002C10A0
// Address: 0x2c10a0 - 0x2c10e0
void sub_002C10A0_0x2c10a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C10A0_0x2c10a0");
#endif

    switch (ctx->pc) {
        case 0x2c10b4u: goto label_2c10b4;
        case 0x2c10bcu: goto label_2c10bc;
        case 0x2c10c4u: goto label_2c10c4;
        case 0x2c10d0u: goto label_2c10d0;
        default: break;
    }

    ctx->pc = 0x2c10a0u;

    // 0x2c10a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c10a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c10a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c10a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c10a8: 0x9383a028  lbu         $v1, -0x5FD8($gp)
    ctx->pc = 0x2c10a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942760)));
    // 0x2c10ac: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C10ACu;
    {
        const bool branch_taken_0x2c10ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c10ac) {
            ctx->pc = 0x2C10B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C10ACu;
            // 0x2c10b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C10BCu;
            goto label_2c10bc;
        }
    }
    ctx->pc = 0x2C10B4u;
label_2c10b4:
    // 0x2c10b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C10B4u;
    {
        const bool branch_taken_0x2c10b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C10B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C10B4u;
        // 0x2c10b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c10b4) {
            ctx->pc = 0x2C10D0u;
            goto label_2c10d0;
        }
    }
    ctx->pc = 0x2C10BCu;
label_2c10bc:
    // 0x2c10bc: 0xc098c28  jal         func_2630A0
    ctx->pc = 0x2C10BCu;
    SET_GPR_U32(ctx, 31, 0x2C10C4u);
    ctx->pc = 0x2630A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630A0u, 0x2C10BCu, 0x2C10C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C10C4u;
label_2c10c4:
    // 0x2c10c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c10c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c10c8: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C10C8u;
    {
        const bool branch_taken_0x2c10c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C10CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C10C8u;
        // 0x2c10cc: 0xa383a028  sb          $v1, -0x5FD8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942760), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c10c8) {
            ctx->pc = 0x2C10B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c10b4;
        }
    }
    ctx->pc = 0x2C10D0u;
label_2c10d0:
    // 0x2c10d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C10D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C10D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C10D0u;
        // 0x2c10d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C10D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C10D8u;
    // 0x2c10d8: 0x0  nop
    ctx->pc = 0x2c10d8u;
    // NOP
    // 0x2c10dc: 0x0  nop
    ctx->pc = 0x2c10dcu;
    // NOP
    ctx->pc = 0x2c10e0u;
}
