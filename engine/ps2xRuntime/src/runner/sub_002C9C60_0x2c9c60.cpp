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

// Function: sub_002C9C60
// Address: 0x2c9c60 - 0x2c9ce0
void sub_002C9C60_0x2c9c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C9C60_0x2c9c60");
#endif

    switch (ctx->pc) {
        case 0x2c9c8cu: goto label_2c9c8c;
        case 0x2c9c98u: goto label_2c9c98;
        case 0x2c9cb4u: goto label_2c9cb4;
        default: break;
    }

    ctx->pc = 0x2c9c60u;

    // 0x2c9c60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c9c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c9c64: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2c9c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2c9c68: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c9c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c9c6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c9c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c9c70: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2c9c70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9c74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c9c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c9c78: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2c9c78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9c7c: 0x1260000e  beqz        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x2C9C7Cu;
    {
        const bool branch_taken_0x2c9c7c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9C7Cu;
        // 0x2c9c80: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9c7c) {
            ctx->pc = 0x2C9CB8u;
            goto label_2c9cb8;
        }
    }
    ctx->pc = 0x2C9C84u;
    // 0x2c9c84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2c9c84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9c88: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x2c9c88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c9c8c:
    // 0x2c9c8c: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c9c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c9c90: 0xc0b3018  jal         func_2CC060
    ctx->pc = 0x2C9C90u;
    SET_GPR_U32(ctx, 31, 0x2C9C98u);
    ctx->pc = 0x2C9C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9C90u;
    // 0x2c9c94: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC060u, 0x2C9C90u, 0x2C9C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9C98u;
label_2c9c98:
    // 0x2c9c98: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c9c98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2c9c9c: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2c9c9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c9ca0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C9CA0u;
    {
        const bool branch_taken_0x2c9ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C9CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9CA0u;
        // 0x2c9ca4: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9ca0) {
            ctx->pc = 0x2C9C8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c9c8c;
        }
    }
    ctx->pc = 0x2C9CA8u;
    // 0x2c9ca8: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x2c9ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x2c9cac: 0xc0b26a4  jal         func_2C9A90
    ctx->pc = 0x2C9CACu;
    SET_GPR_U32(ctx, 31, 0x2C9CB4u);
    ctx->pc = 0x2C9CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9CACu;
    // 0x2c9cb0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9A90u, 0x2C9CACu, 0x2C9CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9CB4u;
label_2c9cb4:
    // 0x2c9cb4: 0xa272000b  sb          $s2, 0xB($s3)
    ctx->pc = 0x2c9cb4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 11), (uint8_t)GPR_U32(ctx, 18));
label_2c9cb8:
    // 0x2c9cb8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2c9cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c9cbc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c9cbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c9cc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c9cc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c9cc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c9cc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c9cc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c9cc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c9ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x2C9CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9CCCu;
        // 0x2c9cd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9CD4u;
    // 0x2c9cd4: 0x0  nop
    ctx->pc = 0x2c9cd4u;
    // NOP
    // 0x2c9cd8: 0x0  nop
    ctx->pc = 0x2c9cd8u;
    // NOP
    // 0x2c9cdc: 0x0  nop
    ctx->pc = 0x2c9cdcu;
    // NOP
    ctx->pc = 0x2c9ce0u;
}
