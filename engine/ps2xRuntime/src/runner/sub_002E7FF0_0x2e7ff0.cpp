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

// Function: sub_002E7FF0
// Address: 0x2e7ff0 - 0x2e80e0
void sub_002E7FF0_0x2e7ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7FF0_0x2e7ff0");
#endif

    switch (ctx->pc) {
        case 0x2e8044u: goto label_2e8044;
        case 0x2e804cu: goto label_2e804c;
        case 0x2e806cu: goto label_2e806c;
        case 0x2e8090u: goto label_2e8090;
        case 0x2e80a8u: goto label_2e80a8;
        case 0x2e80b8u: goto label_2e80b8;
        default: break;
    }

    ctx->pc = 0x2e7ff0u;

    // 0x2e7ff0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e7ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e7ff4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2e7ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e7ff8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e7ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e7ffc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e7ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e8000: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e8000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e8004: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e8004u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e8008: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e8008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e800c: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2e800cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e8010: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2e8010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e8014: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2E8014u;
    {
        const bool branch_taken_0x2e8014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E8018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8014u;
        // 0x2e8018: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8014) {
            ctx->pc = 0x2E806Cu;
            goto label_2e806c;
        }
    }
    ctx->pc = 0x2E801Cu;
    // 0x2e801c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2e801cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e8020: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2E8020u;
    {
        const bool branch_taken_0x2e8020 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e8020) {
            ctx->pc = 0x2E806Cu;
            goto label_2e806c;
        }
    }
    ctx->pc = 0x2E8028u;
    // 0x2e8028: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e8028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e802c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E802Cu;
    {
        const bool branch_taken_0x2e802c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e802c) {
            ctx->pc = 0x2E8044u;
            goto label_2e8044;
        }
    }
    ctx->pc = 0x2E8034u;
    // 0x2e8034: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E8034u;
    {
        const bool branch_taken_0x2e8034 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8034) {
            ctx->pc = 0x2E8044u;
            goto label_2e8044;
        }
    }
    ctx->pc = 0x2E803Cu;
    // 0x2e803c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2E803Cu;
    {
        const bool branch_taken_0x2e803c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e803c) {
            ctx->pc = 0x2E8080u;
            goto label_2e8080;
        }
    }
    ctx->pc = 0x2E8044u;
label_2e8044:
    // 0x2e8044: 0xc2e4e9c  jal         func_B93A70
    ctx->pc = 0x2E8044u;
    SET_GPR_U32(ctx, 31, 0x2E804Cu);
    ctx->pc = 0xB93A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB93A70u, 0x2E8044u, 0x2E804Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E804Cu;
label_2e804c:
    // 0x2e804c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E804Cu;
    {
        const bool branch_taken_0x2e804c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e804c) {
            ctx->pc = 0x2E8064u;
            goto label_2e8064;
        }
    }
    ctx->pc = 0x2E8054u;
    // 0x2e8054: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e8054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e8058: 0x904217b7  lbu         $v0, 0x17B7($v0)
    ctx->pc = 0x2e8058u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717B7u));
    // 0x2e805c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E805Cu;
    {
        const bool branch_taken_0x2e805c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e805c) {
            ctx->pc = 0x2E8080u;
            goto label_2e8080;
        }
    }
    ctx->pc = 0x2E8064u;
label_2e8064:
    // 0x2e8064: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2E8064u;
    {
        const bool branch_taken_0x2e8064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8064u;
        // 0x2e8068: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8064) {
            ctx->pc = 0x2E8080u;
            goto label_2e8080;
        }
    }
    ctx->pc = 0x2E806Cu;
label_2e806c:
    // 0x2e806c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e806cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e8070: 0x904217b7  lbu         $v0, 0x17B7($v0)
    ctx->pc = 0x2e8070u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717B7u));
    // 0x2e8074: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E8074u;
    {
        const bool branch_taken_0x2e8074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8074) {
            ctx->pc = 0x2E8080u;
            goto label_2e8080;
        }
    }
    ctx->pc = 0x2E807Cu;
    // 0x2e807c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2e807cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e8080:
    // 0x2e8080: 0x56200003  bnel        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E8080u;
    {
        const bool branch_taken_0x2e8080 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8080) {
            ctx->pc = 0x2E8084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8080u;
            // 0x2e8084: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8090u;
            goto label_2e8090;
        }
    }
    ctx->pc = 0x2E8088u;
    // 0x2e8088: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2E8088u;
    {
        const bool branch_taken_0x2e8088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8088u;
        // 0x2e808c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8088) {
            ctx->pc = 0x2E80BCu;
            goto label_2e80bc;
        }
    }
    ctx->pc = 0x2E8090u;
label_2e8090:
    // 0x2e8090: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e8090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e8094: 0x24426f80  addiu       $v0, $v0, 0x6F80
    ctx->pc = 0x2e8094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28544));
    // 0x2e8098: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e8098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e809c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e809cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e80a0: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E80A0u;
    SET_GPR_U32(ctx, 31, 0x2E80A8u);
    ctx->pc = 0x2E80A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E80A0u;
    // 0x2e80a4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E80A0u, 0x2E80A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E80A8u;
label_2e80a8:
    // 0x2e80a8: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e80a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e80ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e80acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e80b0: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E80B0u;
    SET_GPR_U32(ctx, 31, 0x2E80B8u);
    ctx->pc = 0x2E80B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E80B0u;
    // 0x2e80b4: 0x24a580e0  addiu       $a1, $a1, -0x7F20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E80B0u, 0x2E80B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E80B8u;
label_2e80b8:
    // 0x2e80b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e80b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e80bc:
    // 0x2e80bc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e80bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e80c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e80c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e80c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e80c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e80c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e80c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e80cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2E80CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E80D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E80CCu;
        // 0x2e80d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E80CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E80D4u;
    // 0x2e80d4: 0x0  nop
    ctx->pc = 0x2e80d4u;
    // NOP
    // 0x2e80d8: 0x0  nop
    ctx->pc = 0x2e80d8u;
    // NOP
    // 0x2e80dc: 0x0  nop
    ctx->pc = 0x2e80dcu;
    // NOP
    ctx->pc = 0x2e80e0u;
}
