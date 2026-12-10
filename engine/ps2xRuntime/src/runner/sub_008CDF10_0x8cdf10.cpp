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

// Function: sub_008CDF10
// Address: 0x8cdf10 - 0x8cdf80
void sub_008CDF10_0x8cdf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CDF10_0x8cdf10");
#endif

    switch (ctx->pc) {
        case 0x8cdf38u: goto label_8cdf38;
        case 0x8cdf4cu: goto label_8cdf4c;
        case 0x8cdf54u: goto label_8cdf54;
        case 0x8cdf60u: goto label_8cdf60;
        default: break;
    }

    ctx->pc = 0x8cdf10u;

    // 0x8cdf10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8cdf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8cdf14: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cdf14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cdf18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8cdf18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8cdf1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8cdf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8cdf20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cdf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8cdf24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x8cdf24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cdf28: 0x8c44fab0  lw          $a0, -0x550($v0)
    ctx->pc = 0x8cdf28u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8CFAB0u));
    // 0x8cdf2c: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x8cdf2cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x8cdf30: 0xc0b778c  jal         func_2DDE30
    ctx->pc = 0x8CDF30u;
    SET_GPR_U32(ctx, 31, 0x8CDF38u);
    ctx->pc = 0x8CDF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CDF30u;
    // 0x8cdf34: 0x2610fab0  addiu       $s0, $s0, -0x550 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDE30u, 0x8CDF30u, 0x8CDF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CDF38u;
label_8cdf38:
    // 0x8cdf38: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CDF38u;
    {
        const bool branch_taken_0x8cdf38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cdf38) {
            ctx->pc = 0x8CDF54u;
            goto label_8cdf54;
        }
    }
    ctx->pc = 0x8CDF40u;
    // 0x8cdf40: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x8cdf40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8cdf44: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CDF44u;
    {
        const bool branch_taken_0x8cdf44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cdf44) {
            ctx->pc = 0x8CDF54u;
            goto label_8cdf54;
        }
    }
    ctx->pc = 0x8CDF4Cu;
label_8cdf4c:
    // 0x8cdf4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8CDF4Cu;
    {
        const bool branch_taken_0x8cdf4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CDF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDF4Cu;
        // 0x8cdf50: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdf4c) {
            ctx->pc = 0x8CDF60u;
            goto label_8cdf60;
        }
    }
    ctx->pc = 0x8CDF54u;
label_8cdf54:
    // 0x8cdf54: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x8cdf54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cdf58: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x8CDF58u;
    {
        const bool branch_taken_0x8cdf58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CDF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDF58u;
        // 0x8cdf5c: 0xa211009e  sb          $s1, 0x9E($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 158), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cdf58) {
            ctx->pc = 0x8CDF4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cdf4c;
        }
    }
    ctx->pc = 0x8CDF60u;
label_8cdf60:
    // 0x8cdf60: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8cdf60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cdf64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8cdf64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cdf68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cdf68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cdf6c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CDF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CDF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDF6Cu;
        // 0x8cdf70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CDF6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CDF74u;
    // 0x8cdf74: 0x0  nop
    ctx->pc = 0x8cdf74u;
    // NOP
    // 0x8cdf78: 0x0  nop
    ctx->pc = 0x8cdf78u;
    // NOP
    // 0x8cdf7c: 0x0  nop
    ctx->pc = 0x8cdf7cu;
    // NOP
    ctx->pc = 0x8cdf80u;
}
