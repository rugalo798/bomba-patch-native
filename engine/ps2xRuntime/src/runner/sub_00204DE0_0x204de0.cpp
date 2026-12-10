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

// Function: sub_00204DE0
// Address: 0x204de0 - 0x204e40
void sub_00204DE0_0x204de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204DE0_0x204de0");
#endif

    switch (ctx->pc) {
        case 0x204dfcu: goto label_204dfc;
        case 0x204e04u: goto label_204e04;
        case 0x204e20u: goto label_204e20;
        default: break;
    }

    ctx->pc = 0x204de0u;

    // 0x204de0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x204de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x204de4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x204de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x204de8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x204de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x204dec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x204decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x204df0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x204df0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204df4: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x204df4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x204df8: 0x261074f0  addiu       $s0, $s0, 0x74F0
    ctx->pc = 0x204df8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29936));
label_204dfc:
    // 0x204dfc: 0xc081104  jal         func_204410
    ctx->pc = 0x204DFCu;
    SET_GPR_U32(ctx, 31, 0x204E04u);
    ctx->pc = 0x204E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204DFCu;
    // 0x204e00: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204410u, 0x204DFCu, 0x204E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204E04u;
label_204e04:
    // 0x204e04: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x204e04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x204e08: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x204e08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x204e0c: 0x2a220006  slti        $v0, $s1, 0x6
    ctx->pc = 0x204e0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x204e10: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x204E10u;
    {
        const bool branch_taken_0x204e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E10u;
        // 0x204e14: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204e10) {
            ctx->pc = 0x204DFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204dfc;
        }
    }
    ctx->pc = 0x204E18u;
    // 0x204e18: 0xc0813d4  jal         func_204F50
    ctx->pc = 0x204E18u;
    SET_GPR_U32(ctx, 31, 0x204E20u);
    ctx->pc = 0x204F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204F50u, 0x204E18u, 0x204E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204E20u;
label_204e20:
    // 0x204e20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x204e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x204e24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x204e24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204e28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x204e28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x204E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E2Cu;
        // 0x204e30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204E34u;
    // 0x204e34: 0x0  nop
    ctx->pc = 0x204e34u;
    // NOP
    // 0x204e38: 0x0  nop
    ctx->pc = 0x204e38u;
    // NOP
    // 0x204e3c: 0x0  nop
    ctx->pc = 0x204e3cu;
    // NOP
    ctx->pc = 0x204e40u;
}
