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

// Function: sub_00153DF8
// Address: 0x153df8 - 0x153e38
void sub_00153DF8_0x153df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153DF8_0x153df8");
#endif

    switch (ctx->pc) {
        case 0x153e20u: goto label_153e20;
        default: break;
    }

    ctx->pc = 0x153df8u;

    // 0x153df8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153dfc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x153dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x153e00: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x153e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x153e04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x153e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153e08: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x153e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x153e0c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x153e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x153e10: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x153E10u;
    {
        const bool branch_taken_0x153e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x153e10) {
            ctx->pc = 0x153E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153E10u;
            // 0x153e14: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153E2Cu;
            goto label_153e2c;
        }
    }
    ctx->pc = 0x153E18u;
    // 0x153e18: 0xc05954c  jal         func_165530
    ctx->pc = 0x153E18u;
    SET_GPR_U32(ctx, 31, 0x153E20u);
    ctx->pc = 0x153E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153E18u;
    // 0x153e1c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165530u, 0x153E18u, 0x153E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153E20u;
label_153e20:
    // 0x153e20: 0xae00008c  sw          $zero, 0x8C($s0)
    ctx->pc = 0x153e20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 0));
    // 0x153e24: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x153e24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x153e28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153e28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_153e2c:
    // 0x153e2c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x153e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x153e30: 0x3e00008  jr          $ra
    ctx->pc = 0x153E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153E30u;
        // 0x153e34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153E38u;
}
