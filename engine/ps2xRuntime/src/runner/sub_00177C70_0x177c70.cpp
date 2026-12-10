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

// Function: sub_00177C70
// Address: 0x177c70 - 0x177d10
void sub_00177C70_0x177c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177C70_0x177c70");
#endif

    switch (ctx->pc) {
        case 0x177ca0u: goto label_177ca0;
        case 0x177cbcu: goto label_177cbc;
        case 0x177cd4u: goto label_177cd4;
        default: break;
    }

    ctx->pc = 0x177c70u;

    // 0x177c70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x177c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x177c74: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x177c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x177c78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x177c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x177c7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x177c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x177c80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x177c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x177c84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x177c84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177c88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x177c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x177c8c: 0x80830003  lb          $v1, 0x3($a0)
    ctx->pc = 0x177c8cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x177c90: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x177c90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x177c94: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x177C94u;
    {
        const bool branch_taken_0x177c94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x177C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177C94u;
        // 0x177c98: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177c94) {
            ctx->pc = 0x177CF0u;
            goto label_177cf0;
        }
    }
    ctx->pc = 0x177C9Cu;
    // 0x177c9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x177c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_177ca0:
    // 0x177ca0: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x177ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x177ca4: 0x709821  addu        $s3, $v1, $s0
    ctx->pc = 0x177ca4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x177ca8: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x177ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x177cac: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x177CACu;
    {
        const bool branch_taken_0x177cac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x177cac) {
            ctx->pc = 0x177CC0u;
            goto label_177cc0;
        }
    }
    ctx->pc = 0x177CB4u;
    // 0x177cb4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x177CB4u;
    SET_GPR_U32(ctx, 31, 0x177CBCu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x177CB4u, 0x177CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177CBCu;
label_177cbc:
    // 0x177cbc: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x177cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
label_177cc0:
    // 0x177cc0: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x177cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x177cc4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x177CC4u;
    {
        const bool branch_taken_0x177cc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x177cc4) {
            ctx->pc = 0x177CD8u;
            goto label_177cd8;
        }
    }
    ctx->pc = 0x177CCCu;
    // 0x177ccc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x177CCCu;
    SET_GPR_U32(ctx, 31, 0x177CD4u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x177CCCu, 0x177CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177CD4u;
label_177cd4:
    // 0x177cd4: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x177cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_177cd8:
    // 0x177cd8: 0x82430003  lb          $v1, 0x3($s2)
    ctx->pc = 0x177cd8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x177cdc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x177cdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x177ce0: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x177ce0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x177ce4: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x177CE4u;
    {
        const bool branch_taken_0x177ce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x177CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177CE4u;
        // 0x177ce8: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177ce4) {
            ctx->pc = 0x177CA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177ca0;
        }
    }
    ctx->pc = 0x177CECu;
    // 0x177cec: 0x0  nop
    ctx->pc = 0x177cecu;
    // NOP
label_177cf0:
    // 0x177cf0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x177cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x177cf4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x177cf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x177cf8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x177cf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x177cfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x177cfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x177d00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x177d00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x177d04: 0x3e00008  jr          $ra
    ctx->pc = 0x177D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177D04u;
        // 0x177d08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x177D0Cu;
    // 0x177d0c: 0x0  nop
    ctx->pc = 0x177d0cu;
    // NOP
    ctx->pc = 0x177d10u;
}
