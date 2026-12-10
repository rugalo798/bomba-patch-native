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

// Function: sub_001B5C60
// Address: 0x1b5c60 - 0x1b5d20
void sub_001B5C60_0x1b5c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5C60_0x1b5c60");
#endif

    switch (ctx->pc) {
        case 0x1b5c8cu: goto label_1b5c8c;
        case 0x1b5ca4u: goto label_1b5ca4;
        case 0x1b5cacu: goto label_1b5cac;
        case 0x1b5cc8u: goto label_1b5cc8;
        case 0x1b5cd0u: goto label_1b5cd0;
        case 0x1b5ce8u: goto label_1b5ce8;
        case 0x1b5cf8u: goto label_1b5cf8;
        case 0x1b5d00u: goto label_1b5d00;
        default: break;
    }

    ctx->pc = 0x1b5c60u;

    // 0x1b5c60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1b5c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1b5c64: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1b5c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1b5c68: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b5c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b5c6c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b5c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b5c70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b5c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b5c74: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1b5c74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5c78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b5c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b5c7c: 0x12600020  beqz        $s3, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B5C7Cu;
    {
        const bool branch_taken_0x1b5c7c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5C7Cu;
        // 0x1b5c80: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5c7c) {
            ctx->pc = 0x1B5D00u;
            goto label_1b5d00;
        }
    }
    ctx->pc = 0x1B5C84u;
    // 0x1b5c84: 0xc06d950  jal         func_1B6540
    ctx->pc = 0x1B5C84u;
    SET_GPR_U32(ctx, 31, 0x1B5C8Cu);
    ctx->pc = 0x1B6540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6540u, 0x1B5C84u, 0x1B5C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5C8Cu;
label_1b5c8c:
    // 0x1b5c8c: 0x8e70000c  lw          $s0, 0xC($s3)
    ctx->pc = 0x1b5c8cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1b5c90: 0x8e710008  lw          $s1, 0x8($s3)
    ctx->pc = 0x1b5c90u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1b5c94: 0x10182a  slt         $v1, $zero, $s0
    ctx->pc = 0x1b5c94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1b5c98: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5C98u;
    {
        const bool branch_taken_0x1b5c98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5C98u;
        // 0x1b5c9c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5c98) {
            ctx->pc = 0x1B5CACu;
            goto label_1b5cac;
        }
    }
    ctx->pc = 0x1B5CA0u;
    // 0x1b5ca0: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x1b5ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
label_1b5ca4:
    // 0x1b5ca4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1B5CA4u;
    {
        const bool branch_taken_0x1b5ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5ca4) {
            ctx->pc = 0x1B5D00u;
            goto label_1b5d00;
        }
    }
    ctx->pc = 0x1B5CACu;
label_1b5cac:
    // 0x1b5cac: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x1b5cacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b5cb0: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x1b5cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1b5cb4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b5cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b5cb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b5cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b5cbc: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x1b5cbcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5cc0: 0xc06dbd0  jal         func_1B6F40
    ctx->pc = 0x1B5CC0u;
    SET_GPR_U32(ctx, 31, 0x1B5CC8u);
    ctx->pc = 0x1B5CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5CC0u;
    // 0x1b5cc4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F40u, 0x1B5CC0u, 0x1B5CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5CC8u;
label_1b5cc8:
    // 0x1b5cc8: 0x1c400007  bgtz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B5CC8u;
    {
        const bool branch_taken_0x1b5cc8 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1b5cc8) {
            ctx->pc = 0x1B5CE8u;
            goto label_1b5ce8;
        }
    }
    ctx->pc = 0x1B5CD0u;
label_1b5cd0:
    // 0x1b5cd0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b5cd0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b5cd4: 0x250182a  slt         $v1, $s2, $s0
    ctx->pc = 0x1b5cd4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1b5cd8: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1B5CD8u;
    {
        const bool branch_taken_0x1b5cd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5CD8u;
        // 0x1b5cdc: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5cd8) {
            ctx->pc = 0x1B5CACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5cac;
        }
    }
    ctx->pc = 0x1B5CE0u;
    // 0x1b5ce0: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1B5CE0u;
    {
        const bool branch_taken_0x1b5ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5CE0u;
        // 0x1b5ce4: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5ce0) {
            ctx->pc = 0x1B5CA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5ca4;
        }
    }
    ctx->pc = 0x1B5CE8u;
label_1b5ce8:
    // 0x1b5ce8: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b5ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b5cec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b5cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5cf0: 0xc06d274  jal         func_1B49D0
    ctx->pc = 0x1B5CF0u;
    SET_GPR_U32(ctx, 31, 0x1B5CF8u);
    ctx->pc = 0x1B5CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5CF0u;
    // 0x1b5cf4: 0x24a55e40  addiu       $a1, $a1, 0x5E40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B49D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B49D0u, 0x1B5CF0u, 0x1B5CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5CF8u;
label_1b5cf8:
    // 0x1b5cf8: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1B5CF8u;
    {
        const bool branch_taken_0x1b5cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5cf8) {
            ctx->pc = 0x1B5CD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5cd0;
        }
    }
    ctx->pc = 0x1B5D00u;
label_1b5d00:
    // 0x1b5d00: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1b5d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b5d04: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b5d04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b5d08: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b5d08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5d0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b5d0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b5d10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b5d10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5d14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5d14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5d18: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5D18u;
        // 0x1b5d1c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5D20u;
}
