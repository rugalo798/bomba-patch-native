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

// Function: sub_001EF040
// Address: 0x1ef040 - 0x1ef0c0
void sub_001EF040_0x1ef040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF040_0x1ef040");
#endif

    switch (ctx->pc) {
        case 0x1ef070u: goto label_1ef070;
        case 0x1ef080u: goto label_1ef080;
        case 0x1ef088u: goto label_1ef088;
        case 0x1ef090u: goto label_1ef090;
        case 0x1ef098u: goto label_1ef098;
        case 0x1ef0a0u: goto label_1ef0a0;
        case 0x1ef0a8u: goto label_1ef0a8;
        default: break;
    }

    ctx->pc = 0x1ef040u;

    // 0x1ef040: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ef040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ef044: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ef044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef048: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ef048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ef04c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ef04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ef050: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ef050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ef054: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ef054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef058: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF058u;
    {
        const bool branch_taken_0x1ef058 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EF05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF058u;
        // 0x1ef05c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef058) {
            ctx->pc = 0x1EF068u;
            goto label_1ef068;
        }
    }
    ctx->pc = 0x1EF060u;
    // 0x1ef060: 0x5220000d  beql        $s1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1EF060u;
    {
        const bool branch_taken_0x1ef060 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef060) {
            ctx->pc = 0x1EF064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF060u;
            // 0x1ef064: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF098u;
            goto label_1ef098;
        }
    }
    ctx->pc = 0x1EF068u;
label_1ef068:
    // 0x1ef068: 0xc06e7cc  jal         func_1B9F30
    ctx->pc = 0x1EF068u;
    SET_GPR_U32(ctx, 31, 0x1EF070u);
    ctx->pc = 0x1B9F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9F30u, 0x1EF068u, 0x1EF070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF070u;
label_1ef070:
    // 0x1ef070: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EF070u;
    {
        const bool branch_taken_0x1ef070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef070) {
            ctx->pc = 0x1EF074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF070u;
            // 0x1ef074: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF088u;
            goto label_1ef088;
        }
    }
    ctx->pc = 0x1EF078u;
    // 0x1ef078: 0xc06e7e8  jal         func_1B9FA0
    ctx->pc = 0x1EF078u;
    SET_GPR_U32(ctx, 31, 0x1EF080u);
    ctx->pc = 0x1B9FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9FA0u, 0x1EF078u, 0x1EF080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF080u;
label_1ef080:
    // 0x1ef080: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF080u;
    {
        const bool branch_taken_0x1ef080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef080) {
            ctx->pc = 0x1EF090u;
            goto label_1ef090;
        }
    }
    ctx->pc = 0x1EF088u;
label_1ef088:
    // 0x1ef088: 0xc05356c  jal         func_14D5B0
    ctx->pc = 0x1EF088u;
    SET_GPR_U32(ctx, 31, 0x1EF090u);
    ctx->pc = 0x1EF08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF088u;
    // 0x1ef08c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D5B0u, 0x1EF088u, 0x1EF090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF090u;
label_1ef090:
    // 0x1ef090: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EF090u;
    {
        const bool branch_taken_0x1ef090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF090u;
        // 0x1ef094: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef090) {
            ctx->pc = 0x1EF0A8u;
            goto label_1ef0a8;
        }
    }
    ctx->pc = 0x1EF098u;
label_1ef098:
    // 0x1ef098: 0xc06e718  jal         func_1B9C60
    ctx->pc = 0x1EF098u;
    SET_GPR_U32(ctx, 31, 0x1EF0A0u);
    ctx->pc = 0x1B9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9C60u, 0x1EF098u, 0x1EF0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF0A0u;
label_1ef0a0:
    // 0x1ef0a0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1EF0A0u;
    {
        const bool branch_taken_0x1ef0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef0a0) {
            ctx->pc = 0x1EF090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef090;
        }
    }
    ctx->pc = 0x1EF0A8u;
label_1ef0a8:
    // 0x1ef0a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ef0a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ef0ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ef0acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef0b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF0B0u;
        // 0x1ef0b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF0B8u;
    // 0x1ef0b8: 0x0  nop
    ctx->pc = 0x1ef0b8u;
    // NOP
    // 0x1ef0bc: 0x0  nop
    ctx->pc = 0x1ef0bcu;
    // NOP
    ctx->pc = 0x1ef0c0u;
}
