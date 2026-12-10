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

// Function: sub_0014C950
// Address: 0x14c950 - 0x14c9d0
void sub_0014C950_0x14c950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C950_0x14c950");
#endif

    switch (ctx->pc) {
        case 0x14c980u: goto label_14c980;
        case 0x14c99cu: goto label_14c99c;
        default: break;
    }

    ctx->pc = 0x14c950u;

    // 0x14c950: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14c950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14c954: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14c954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14c958: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14c958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14c95c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14c95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14c960: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14c960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14c964: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14c964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14c968: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x14c968u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14c96c: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x14c96cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x14c970: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x14C970u;
    {
        const bool branch_taken_0x14c970 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C970u;
        // 0x14c974: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c970) {
            ctx->pc = 0x14C9B0u;
            goto label_14c9b0;
        }
    }
    ctx->pc = 0x14C978u;
    // 0x14c978: 0x24900004  addiu       $s0, $a0, 0x4
    ctx->pc = 0x14c978u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x14c97c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14c97cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14c980:
    // 0x14c980: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x14c980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14c984: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x14c984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x14c988: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x14c988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14c98c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14C98Cu;
    {
        const bool branch_taken_0x14c98c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c98c) {
            ctx->pc = 0x14C9A0u;
            goto label_14c9a0;
        }
    }
    ctx->pc = 0x14C994u;
    // 0x14c994: 0xc050284  jal         func_140A10
    ctx->pc = 0x14C994u;
    SET_GPR_U32(ctx, 31, 0x14C99Cu);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x14C994u, 0x14C99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C99Cu;
label_14c99c:
    // 0x14c99c: 0x0  nop
    ctx->pc = 0x14c99cu;
    // NOP
label_14c9a0:
    // 0x14c9a0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14c9a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14c9a4: 0x271182a  slt         $v1, $s3, $s1
    ctx->pc = 0x14c9a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x14c9a8: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x14C9A8u;
    {
        const bool branch_taken_0x14c9a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14C9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C9A8u;
        // 0x14c9ac: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c9a8) {
            ctx->pc = 0x14C980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c980;
        }
    }
    ctx->pc = 0x14C9B0u;
label_14c9b0:
    // 0x14c9b0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14c9b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14c9b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14c9b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14c9b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14c9b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14c9bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14c9bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14c9c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14c9c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c9c4: 0x3e00008  jr          $ra
    ctx->pc = 0x14C9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C9C4u;
        // 0x14c9c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C9C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C9CCu;
    // 0x14c9cc: 0x0  nop
    ctx->pc = 0x14c9ccu;
    // NOP
    ctx->pc = 0x14c9d0u;
}
