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

// Function: sub_002F3A00
// Address: 0x2f3a00 - 0x2f3ab0
void sub_002F3A00_0x2f3a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3A00_0x2f3a00");
#endif

    switch (ctx->pc) {
        case 0x2f3a18u: goto label_2f3a18;
        case 0x2f3a38u: goto label_2f3a38;
        case 0x2f3a40u: goto label_2f3a40;
        case 0x2f3a48u: goto label_2f3a48;
        case 0x2f3a88u: goto label_2f3a88;
        case 0x2f3a98u: goto label_2f3a98;
        default: break;
    }

    ctx->pc = 0x2f3a00u;

    // 0x2f3a00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f3a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2f3a04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f3a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2f3a08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f3a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f3a0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f3a0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f3a10: 0xc2e916c  jal         func_BA45B0
    ctx->pc = 0x2F3A10u;
    SET_GPR_U32(ctx, 31, 0x2F3A18u);
    ctx->pc = 0x2F3A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3A10u;
    // 0x2f3a14: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA45B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA45B0u, 0x2F3A10u, 0x2F3A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3A18u;
label_2f3a18:
    // 0x2f3a18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f3a18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f3a1c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3a20: 0x90421d70  lbu         $v0, 0x1D70($v0)
    ctx->pc = 0x2f3a20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571D70u));
    // 0x2f3a24: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F3A24u;
    {
        const bool branch_taken_0x2f3a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f3a24) {
            ctx->pc = 0x2F3A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3A24u;
            // 0x2f3a28: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3A40u;
            goto label_2f3a40;
        }
    }
    ctx->pc = 0x2F3A2Cu;
    // 0x2f3a2c: 0x52200002  beql        $s1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F3A2Cu;
    {
        const bool branch_taken_0x2f3a2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f3a2c) {
            ctx->pc = 0x2F3A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3A2Cu;
            // 0x2f3a30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3A38u;
            goto label_2f3a38;
        }
    }
    ctx->pc = 0x2F3A34u;
    // 0x2f3a34: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x2f3a34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2f3a38:
    // 0x2f3a38: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2F3A38u;
    {
        const bool branch_taken_0x2f3a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3A38u;
        // 0x2f3a3c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3a38) {
            ctx->pc = 0x2F3A98u;
            goto label_2f3a98;
        }
    }
    ctx->pc = 0x2F3A40u;
label_2f3a40:
    // 0x2f3a40: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x2F3A40u;
    SET_GPR_U32(ctx, 31, 0x2F3A48u);
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x2F3A40u, 0x2F3A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3A48u;
label_2f3a48:
    // 0x2f3a48: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x2F3A48u;
    {
        const bool branch_taken_0x2f3a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f3a48) {
            ctx->pc = 0x2F3A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3A48u;
            // 0x2f3a4c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3A38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f3a38;
        }
    }
    ctx->pc = 0x2F3A50u;
    // 0x2f3a50: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f3a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f3a54: 0x1202fff8  beq         $s0, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2F3A54u;
    {
        const bool branch_taken_0x2f3a54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f3a54) {
            ctx->pc = 0x2F3A38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f3a38;
        }
    }
    ctx->pc = 0x2F3A5Cu;
    // 0x2f3a5c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3a60: 0x8c42180c  lw          $v0, 0x180C($v0)
    ctx->pc = 0x2f3a60u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57180Cu));
    // 0x2f3a64: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2F3A64u;
    {
        const bool branch_taken_0x2f3a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f3a64) {
            ctx->pc = 0x2F3A38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f3a38;
        }
    }
    ctx->pc = 0x2F3A6Cu;
    // 0x2f3a6c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3a70: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2f3a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2f3a74: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x2f3a74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x2f3a78: 0x1043ffef  beq         $v0, $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2F3A78u;
    {
        const bool branch_taken_0x2f3a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f3a78) {
            ctx->pc = 0x2F3A38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f3a38;
        }
    }
    ctx->pc = 0x2F3A80u;
    // 0x2f3a80: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x2F3A80u;
    SET_GPR_U32(ctx, 31, 0x2F3A88u);
    ctx->pc = 0x2F3A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3A80u;
    // 0x2f3a84: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x2F3A80u, 0x2F3A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3A88u;
label_2f3a88:
    // 0x2f3a88: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2F3A88u;
    {
        const bool branch_taken_0x2f3a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f3a88) {
            ctx->pc = 0x2F3A38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f3a38;
        }
    }
    ctx->pc = 0x2F3A90u;
    // 0x2f3a90: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2F3A90u;
    {
        const bool branch_taken_0x2f3a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3A90u;
        // 0x2f3a94: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3a90) {
            ctx->pc = 0x2F3A38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f3a38;
        }
    }
    ctx->pc = 0x2F3A98u;
label_2f3a98:
    // 0x2f3a98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f3a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f3a9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f3a9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f3aa0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f3aa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f3aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3AA4u;
        // 0x2f3aa8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3AACu;
    // 0x2f3aac: 0x0  nop
    ctx->pc = 0x2f3aacu;
    // NOP
    ctx->pc = 0x2f3ab0u;
}
