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

// Function: sub_002E8FA0
// Address: 0x2e8fa0 - 0x2e9070
void sub_002E8FA0_0x2e8fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E8FA0_0x2e8fa0");
#endif

    switch (ctx->pc) {
        case 0x2e8fd4u: goto label_2e8fd4;
        case 0x2e9000u: goto label_2e9000;
        case 0x2e9008u: goto label_2e9008;
        case 0x2e9020u: goto label_2e9020;
        case 0x2e9038u: goto label_2e9038;
        case 0x2e904cu: goto label_2e904c;
        default: break;
    }

    ctx->pc = 0x2e8fa0u;

    // 0x2e8fa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e8fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e8fa4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e8fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e8fa8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e8fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e8fac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e8facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e8fb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e8fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e8fb4: 0x8c910018  lw          $s1, 0x18($a0)
    ctx->pc = 0x2e8fb4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e8fb8: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2e8fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2e8fbc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E8FBCu;
    {
        const bool branch_taken_0x2e8fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8FBCu;
        // 0x2e8fc0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8fbc) {
            ctx->pc = 0x2E8FD4u;
            goto label_2e8fd4;
        }
    }
    ctx->pc = 0x2E8FC4u;
    // 0x2e8fc4: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2e8fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2e8fc8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e8fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2e8fcc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2E8FCCu;
    {
        const bool branch_taken_0x2e8fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8FCCu;
        // 0x2e8fd0: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8fcc) {
            ctx->pc = 0x2E9000u;
            goto label_2e9000;
        }
    }
    ctx->pc = 0x2E8FD4u;
label_2e8fd4:
    // 0x2e8fd4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e8fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e8fd8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2e8fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2e8fdc: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x2e8fdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2e8fe0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2e8fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2e8fe4: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x2e8fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    // 0x2e8fe8: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2e8fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2e8fec: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E8FECu;
    {
        const bool branch_taken_0x2e8fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e8fec) {
            ctx->pc = 0x2E9000u;
            goto label_2e9000;
        }
    }
    ctx->pc = 0x2E8FF4u;
    // 0x2e8ff4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e8ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e8ff8: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E8FF8u;
    SET_GPR_U32(ctx, 31, 0x2E9000u);
    ctx->pc = 0x2E8FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8FF8u;
    // 0x2e8ffc: 0x8c446f44  lw          $a0, 0x6F44($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E8FF8u, 0x2E9000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9000u;
label_2e9000:
    // 0x2e9000: 0xc0ba338  jal         func_2E8CE0
    ctx->pc = 0x2E9000u;
    SET_GPR_U32(ctx, 31, 0x2E9008u);
    ctx->pc = 0x2E8CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E8CE0u, 0x2E9000u, 0x2E9008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9008u;
label_2e9008:
    // 0x2e9008: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e9008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e900c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e900cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e9010: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E9010u;
    {
        const bool branch_taken_0x2e9010 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e9010) {
            ctx->pc = 0x2E9014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9010u;
            // 0x2e9014: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9020u;
            goto label_2e9020;
        }
    }
    ctx->pc = 0x2E9018u;
    // 0x2e9018: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2E9018u;
    {
        const bool branch_taken_0x2e9018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9018u;
        // 0x2e901c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9018) {
            ctx->pc = 0x2E9050u;
            goto label_2e9050;
        }
    }
    ctx->pc = 0x2E9020u;
label_2e9020:
    // 0x2e9020: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e9020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e9024: 0x24426f20  addiu       $v0, $v0, 0x6F20
    ctx->pc = 0x2e9024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28448));
    // 0x2e9028: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e9028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e902c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e902cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e9030: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E9030u;
    SET_GPR_U32(ctx, 31, 0x2E9038u);
    ctx->pc = 0x2E9034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9030u;
    // 0x2e9034: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E9030u, 0x2E9038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9038u;
label_2e9038:
    // 0x2e9038: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e9038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e903c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e903cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9040: 0x24a58f10  addiu       $a1, $a1, -0x70F0
    ctx->pc = 0x2e9040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938384));
    // 0x2e9044: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E9044u;
    SET_GPR_U32(ctx, 31, 0x2E904Cu);
    ctx->pc = 0x2E9048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9044u;
    // 0x2e9048: 0xae300024  sw          $s0, 0x24($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E9044u, 0x2E904Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E904Cu;
label_2e904c:
    // 0x2e904c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e904cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9050:
    // 0x2e9050: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e9050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e9054: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e9054u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e9058: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e9058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e905c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e905cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e9060: 0x3e00008  jr          $ra
    ctx->pc = 0x2E9060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E9064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9060u;
        // 0x2e9064: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E9068u;
    // 0x2e9068: 0x0  nop
    ctx->pc = 0x2e9068u;
    // NOP
    // 0x2e906c: 0x0  nop
    ctx->pc = 0x2e906cu;
    // NOP
    ctx->pc = 0x2e9070u;
}
