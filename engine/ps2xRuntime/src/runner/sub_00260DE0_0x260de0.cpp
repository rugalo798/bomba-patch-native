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

// Function: sub_00260DE0
// Address: 0x260de0 - 0x260e70
void sub_00260DE0_0x260de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260DE0_0x260de0");
#endif

    switch (ctx->pc) {
        case 0x260e10u: goto label_260e10;
        case 0x260e30u: goto label_260e30;
        default: break;
    }

    ctx->pc = 0x260de0u;

    // 0x260de0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x260de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x260de4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x260de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x260de8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x260de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x260dec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x260decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x260df0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x260df0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260df4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x260df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x260df8: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x260df8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x260dfc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x260dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x260e00: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x260e00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260e04: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x260E04u;
    {
        const bool branch_taken_0x260e04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x260E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E04u;
        // 0x260e08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260e04) {
            ctx->pc = 0x260E48u;
            goto label_260e48;
        }
    }
    ctx->pc = 0x260E0Cu;
    // 0x260e0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x260e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_260e10:
    // 0x260e10: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x260e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x260e14: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x260e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x260e18: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x260E18u;
    {
        const bool branch_taken_0x260e18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x260e18) {
            ctx->pc = 0x260E38u;
            goto label_260e38;
        }
    }
    ctx->pc = 0x260E20u;
    // 0x260e20: 0x12440005  beq         $s2, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x260E20u;
    {
        const bool branch_taken_0x260e20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        if (branch_taken_0x260e20) {
            ctx->pc = 0x260E38u;
            goto label_260e38;
        }
    }
    ctx->pc = 0x260E28u;
    // 0x260e28: 0xc06def0  jal         func_1B7BC0
    ctx->pc = 0x260E28u;
    SET_GPR_U32(ctx, 31, 0x260E30u);
    ctx->pc = 0x1B7BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BC0u, 0x260E28u, 0x260E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260E30u;
label_260e30:
    // 0x260e30: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x260e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x260e34: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x260e34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_260e38:
    // 0x260e38: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x260e38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x260e3c: 0x233182a  slt         $v1, $s1, $s3
    ctx->pc = 0x260e3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x260e40: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x260E40u;
    {
        const bool branch_taken_0x260e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x260E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E40u;
        // 0x260e44: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260e40) {
            ctx->pc = 0x260E10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260e10;
        }
    }
    ctx->pc = 0x260E48u;
label_260e48:
    // 0x260e48: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x260e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x260e4c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x260e4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x260e50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x260e50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x260e54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x260e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x260e58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x260e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x260e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x260E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E5Cu;
        // 0x260e60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260E64u;
    // 0x260e64: 0x0  nop
    ctx->pc = 0x260e64u;
    // NOP
    // 0x260e68: 0x0  nop
    ctx->pc = 0x260e68u;
    // NOP
    // 0x260e6c: 0x0  nop
    ctx->pc = 0x260e6cu;
    // NOP
    ctx->pc = 0x260e70u;
}
