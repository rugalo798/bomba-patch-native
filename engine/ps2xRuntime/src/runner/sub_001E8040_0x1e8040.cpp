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

// Function: sub_001E8040
// Address: 0x1e8040 - 0x1e80c0
void sub_001E8040_0x1e8040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8040_0x1e8040");
#endif

    switch (ctx->pc) {
        case 0x1e8040u: goto label_1e8040;
        case 0x1e8044u: goto label_1e8044;
        case 0x1e8048u: goto label_1e8048;
        case 0x1e804cu: goto label_1e804c;
        case 0x1e8050u: goto label_1e8050;
        case 0x1e8054u: goto label_1e8054;
        case 0x1e8058u: goto label_1e8058;
        case 0x1e805cu: goto label_1e805c;
        case 0x1e8060u: goto label_1e8060;
        case 0x1e8064u: goto label_1e8064;
        case 0x1e8068u: goto label_1e8068;
        case 0x1e806cu: goto label_1e806c;
        case 0x1e8070u: goto label_1e8070;
        case 0x1e8074u: goto label_1e8074;
        case 0x1e8078u: goto label_1e8078;
        case 0x1e807cu: goto label_1e807c;
        case 0x1e8080u: goto label_1e8080;
        case 0x1e8084u: goto label_1e8084;
        case 0x1e8088u: goto label_1e8088;
        case 0x1e808cu: goto label_1e808c;
        case 0x1e8090u: goto label_1e8090;
        case 0x1e8094u: goto label_1e8094;
        case 0x1e8098u: goto label_1e8098;
        case 0x1e809cu: goto label_1e809c;
        case 0x1e80a0u: goto label_1e80a0;
        case 0x1e80a4u: goto label_1e80a4;
        case 0x1e80a8u: goto label_1e80a8;
        case 0x1e80acu: goto label_1e80ac;
        case 0x1e80b0u: goto label_1e80b0;
        case 0x1e80b4u: goto label_1e80b4;
        case 0x1e80b8u: goto label_1e80b8;
        case 0x1e80bcu: goto label_1e80bc;
        default: break;
    }

    ctx->pc = 0x1e8040u;

label_1e8040:
    // 0x1e8040: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e8040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1e8044:
    // 0x1e8044: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e8044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1e8048:
    // 0x1e8048: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e8048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e804c:
    // 0x1e804c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e804cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e8050:
    // 0x1e8050: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
label_1e8054:
    if (ctx->pc == 0x1E8054u) {
        ctx->pc = 0x1E8054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8050u;
        // 0x1e8054: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8058u;
        goto label_1e8058;
    }
    ctx->pc = 0x1E8050u;
    {
        const bool branch_taken_0x1e8050 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8050u;
        // 0x1e8054: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8050) {
            ctx->pc = 0x1E80A0u;
            goto label_1e80a0;
        }
    }
    ctx->pc = 0x1E8058u;
label_1e8058:
    // 0x1e8058: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x1e8058u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1e805c:
    // 0x1e805c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1e805cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1e8060:
    // 0x1e8060: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
label_1e8064:
    if (ctx->pc == 0x1E8064u) {
        ctx->pc = 0x1E8068u;
        goto label_1e8068;
    }
    ctx->pc = 0x1E8060u;
    {
        const bool branch_taken_0x1e8060 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e8060) {
            ctx->pc = 0x1E80A0u;
            goto label_1e80a0;
        }
    }
    ctx->pc = 0x1E8068u;
label_1e8068:
    // 0x1e8068: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x1e8068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_1e806c:
    // 0x1e806c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_1e8070:
    if (ctx->pc == 0x1E8070u) {
        ctx->pc = 0x1E8074u;
        goto label_1e8074;
    }
    ctx->pc = 0x1E806Cu;
    {
        const bool branch_taken_0x1e806c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e806c) {
            ctx->pc = 0x1E8090u;
            goto label_1e8090;
        }
    }
    ctx->pc = 0x1E8074u;
label_1e8074:
    // 0x1e8074: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x1e8074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_1e8078:
    // 0x1e8078: 0x40f809  jalr        $v0
label_1e807c:
    if (ctx->pc == 0x1E807Cu) {
        ctx->pc = 0x1E807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8078u;
        // 0x1e807c: 0x8c900038  lw          $s0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8080u;
        goto label_1e8080;
    }
    ctx->pc = 0x1E8078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E8080u);
        ctx->pc = 0x1E807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8078u;
        // 0x1e807c: 0x8c900038  lw          $s0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8078u, 0x1E8080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E8080u;
label_1e8080:
    // 0x1e8080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e8080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e8084:
    // 0x1e8084: 0x0  nop
    ctx->pc = 0x1e8084u;
    // NOP
label_1e8088:
    // 0x1e8088: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
label_1e808c:
    if (ctx->pc == 0x1E808Cu) {
        ctx->pc = 0x1E8090u;
        goto label_1e8090;
    }
    ctx->pc = 0x1E8088u;
    {
        const bool branch_taken_0x1e8088 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8088) {
            ctx->pc = 0x1E8074u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8074;
        }
    }
    ctx->pc = 0x1E8090u;
label_1e8090:
    // 0x1e8090: 0xc075728  jal         func_1D5CA0
label_1e8094:
    if (ctx->pc == 0x1E8094u) {
        ctx->pc = 0x1E8094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8090u;
        // 0x1e8094: 0x8e240054  lw          $a0, 0x54($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E8098u;
        goto label_1e8098;
    }
    ctx->pc = 0x1E8090u;
    SET_GPR_U32(ctx, 31, 0x1E8098u);
    ctx->pc = 0x1E8094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8090u;
    // 0x1e8094: 0x8e240054  lw          $a0, 0x54($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5CA0u, 0x1E8090u, 0x1E8098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8098u;
label_1e8098:
    // 0x1e8098: 0xc07a9cc  jal         func_1EA730
label_1e809c:
    if (ctx->pc == 0x1E809Cu) {
        ctx->pc = 0x1E809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8098u;
        // 0x1e809c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E80A0u;
        goto label_1e80a0;
    }
    ctx->pc = 0x1E8098u;
    SET_GPR_U32(ctx, 31, 0x1E80A0u);
    ctx->pc = 0x1E809Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8098u;
    // 0x1e809c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA730u, 0x1E8098u, 0x1E80A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E80A0u;
label_1e80a0:
    // 0x1e80a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e80a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e80a4:
    // 0x1e80a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e80a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e80a8:
    // 0x1e80a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e80a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1e80ac:
    // 0x1e80ac: 0x3e00008  jr          $ra
label_1e80b0:
    if (ctx->pc == 0x1E80B0u) {
        ctx->pc = 0x1E80B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E80ACu;
        // 0x1e80b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E80B4u;
        goto label_1e80b4;
    }
    ctx->pc = 0x1E80ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E80B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E80ACu;
        // 0x1e80b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E80ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E80B4u;
label_1e80b4:
    // 0x1e80b4: 0x0  nop
    ctx->pc = 0x1e80b4u;
    // NOP
label_1e80b8:
    // 0x1e80b8: 0x0  nop
    ctx->pc = 0x1e80b8u;
    // NOP
label_1e80bc:
    // 0x1e80bc: 0x0  nop
    ctx->pc = 0x1e80bcu;
    // NOP
    ctx->pc = 0x1e80c0u;
}
