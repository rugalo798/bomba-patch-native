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

// Function: sub_001B0600
// Address: 0x1b0600 - 0x1b0660
void sub_001B0600_0x1b0600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0600_0x1b0600");
#endif

    switch (ctx->pc) {
        case 0x1b0624u: goto label_1b0624;
        case 0x1b062cu: goto label_1b062c;
        case 0x1b0648u: goto label_1b0648;
        default: break;
    }

    ctx->pc = 0x1b0600u;

    // 0x1b0600: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b0600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b0604: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b0604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b0608: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b0608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b060c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b060cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b0610: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b0610u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0614: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x1B0614u;
    {
        const bool branch_taken_0x1b0614 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0614u;
        // 0x1b0618: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0614) {
            ctx->pc = 0x1B0648u;
            goto label_1b0648;
        }
    }
    ctx->pc = 0x1B061Cu;
    // 0x1b061c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b061cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0620: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x1b0620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b0624:
    // 0x1b0624: 0xc077100  jal         func_1DC400
    ctx->pc = 0x1B0624u;
    SET_GPR_U32(ctx, 31, 0x1B062Cu);
    ctx->pc = 0x1B0628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0624u;
    // 0x1b0628: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC400u, 0x1B0624u, 0x1B062Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B062Cu;
label_1b062c:
    // 0x1b062c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b062cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b0630: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1b0630u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1b0634: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x1b0634u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b0638: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B0638u;
    {
        const bool branch_taken_0x1b0638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b0638) {
            ctx->pc = 0x1B0624u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0624;
        }
    }
    ctx->pc = 0x1B0640u;
    // 0x1b0640: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B0640u;
    SET_GPR_U32(ctx, 31, 0x1B0648u);
    ctx->pc = 0x1B0644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0640u;
    // 0x1b0644: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B0640u, 0x1B0648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0648u;
label_1b0648:
    // 0x1b0648: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b0648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b064c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b064cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b0650: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b0650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0654: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b0654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0658: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0658u;
        // 0x1b065c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0660u;
}
