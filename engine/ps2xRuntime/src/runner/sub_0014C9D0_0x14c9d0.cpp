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

// Function: sub_0014C9D0
// Address: 0x14c9d0 - 0x14ca50
void sub_0014C9D0_0x14c9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C9D0_0x14c9d0");
#endif

    switch (ctx->pc) {
        case 0x14ca00u: goto label_14ca00;
        case 0x14ca1cu: goto label_14ca1c;
        default: break;
    }

    ctx->pc = 0x14c9d0u;

    // 0x14c9d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14c9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14c9d4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14c9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14c9d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14c9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14c9dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14c9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14c9e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14c9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14c9e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14c9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14c9e8: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x14c9e8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14c9ec: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x14c9ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x14c9f0: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x14C9F0u;
    {
        const bool branch_taken_0x14c9f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C9F0u;
        // 0x14c9f4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c9f0) {
            ctx->pc = 0x14CA30u;
            goto label_14ca30;
        }
    }
    ctx->pc = 0x14C9F8u;
    // 0x14c9f8: 0x24900004  addiu       $s0, $a0, 0x4
    ctx->pc = 0x14c9f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x14c9fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14c9fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14ca00:
    // 0x14ca00: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x14ca00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14ca04: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x14ca04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x14ca08: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x14ca08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14ca0c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14CA0Cu;
    {
        const bool branch_taken_0x14ca0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ca0c) {
            ctx->pc = 0x14CA20u;
            goto label_14ca20;
        }
    }
    ctx->pc = 0x14CA14u;
    // 0x14ca14: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x14CA14u;
    SET_GPR_U32(ctx, 31, 0x14CA1Cu);
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x14CA14u, 0x14CA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CA1Cu;
label_14ca1c:
    // 0x14ca1c: 0x0  nop
    ctx->pc = 0x14ca1cu;
    // NOP
label_14ca20:
    // 0x14ca20: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14ca20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14ca24: 0x271182a  slt         $v1, $s3, $s1
    ctx->pc = 0x14ca24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x14ca28: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x14CA28u;
    {
        const bool branch_taken_0x14ca28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14CA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CA28u;
        // 0x14ca2c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ca28) {
            ctx->pc = 0x14CA00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ca00;
        }
    }
    ctx->pc = 0x14CA30u;
label_14ca30:
    // 0x14ca30: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14ca30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14ca34: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14ca34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14ca38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14ca38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14ca3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14ca3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14ca40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14ca40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14ca44: 0x3e00008  jr          $ra
    ctx->pc = 0x14CA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14CA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CA44u;
        // 0x14ca48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14CA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14CA4Cu;
    // 0x14ca4c: 0x0  nop
    ctx->pc = 0x14ca4cu;
    // NOP
    ctx->pc = 0x14ca50u;
}
