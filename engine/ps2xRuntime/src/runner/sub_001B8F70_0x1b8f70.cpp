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

// Function: sub_001B8F70
// Address: 0x1b8f70 - 0x1b90f0
void sub_001B8F70_0x1b8f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8F70_0x1b8f70");
#endif

    switch (ctx->pc) {
        case 0x1b8fb8u: goto label_1b8fb8;
        case 0x1b8fc0u: goto label_1b8fc0;
        case 0x1b8fc8u: goto label_1b8fc8;
        case 0x1b8fd4u: goto label_1b8fd4;
        case 0x1b8fdcu: goto label_1b8fdc;
        case 0x1b8ff4u: goto label_1b8ff4;
        case 0x1b9004u: goto label_1b9004;
        case 0x1b900cu: goto label_1b900c;
        case 0x1b901cu: goto label_1b901c;
        case 0x1b9024u: goto label_1b9024;
        case 0x1b9028u: goto label_1b9028;
        case 0x1b9030u: goto label_1b9030;
        case 0x1b9038u: goto label_1b9038;
        case 0x1b9040u: goto label_1b9040;
        case 0x1b9048u: goto label_1b9048;
        case 0x1b9088u: goto label_1b9088;
        case 0x1b909cu: goto label_1b909c;
        case 0x1b90a4u: goto label_1b90a4;
        case 0x1b90acu: goto label_1b90ac;
        case 0x1b90b4u: goto label_1b90b4;
        case 0x1b90bcu: goto label_1b90bc;
        case 0x1b90ccu: goto label_1b90cc;
        case 0x1b90d4u: goto label_1b90d4;
        default: break;
    }

    ctx->pc = 0x1b8f70u;

    // 0x1b8f70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b8f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b8f74: 0x8f839c34  lw          $v1, -0x63CC($gp)
    ctx->pc = 0x1b8f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941748)));
    // 0x1b8f78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b8f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b8f7c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1b8f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b8f80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b8f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b8f84: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1B8F84u;
    {
        const bool branch_taken_0x1b8f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8F84u;
        // 0x1b8f88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8f84) {
            ctx->pc = 0x1B9030u;
            goto label_1b9030;
        }
    }
    ctx->pc = 0x1B8F8Cu;
    // 0x1b8f8c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1b8f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b8f90: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B8F90u;
    {
        const bool branch_taken_0x1b8f90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8f90) {
            ctx->pc = 0x1B9014u;
            goto label_1b9014;
        }
    }
    ctx->pc = 0x1B8F98u;
    // 0x1b8f98: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b8f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b8f9c: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B8F9Cu;
    {
        const bool branch_taken_0x1b8f9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8f9c) {
            ctx->pc = 0x1B8FECu;
            goto label_1b8fec;
        }
    }
    ctx->pc = 0x1B8FA4u;
    // 0x1b8fa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b8fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b8fa8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B8FA8u;
    {
        const bool branch_taken_0x1b8fa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8fa8) {
            ctx->pc = 0x1B8FD4u;
            goto label_1b8fd4;
        }
    }
    ctx->pc = 0x1B8FB0u;
    // 0x1b8fb0: 0xc080e78  jal         func_2039E0
    ctx->pc = 0x1B8FB0u;
    SET_GPR_U32(ctx, 31, 0x1B8FB8u);
    ctx->pc = 0x2039E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2039E0u, 0x1B8FB0u, 0x1B8FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8FB8u;
label_1b8fb8:
    // 0x1b8fb8: 0xc0970bc  jal         func_25C2F0
    ctx->pc = 0x1B8FB8u;
    SET_GPR_U32(ctx, 31, 0x1B8FC0u);
    ctx->pc = 0x25C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C2F0u, 0x1B8FB8u, 0x1B8FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8FC0u;
label_1b8fc0:
    // 0x1b8fc0: 0xc080cf4  jal         func_2033D0
    ctx->pc = 0x1B8FC0u;
    SET_GPR_U32(ctx, 31, 0x1B8FC8u);
    ctx->pc = 0x1B8FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8FC0u;
    // 0x1b8fc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2033D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2033D0u, 0x1B8FC0u, 0x1B8FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8FC8u;
label_1b8fc8:
    // 0x1b8fc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b8fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b8fcc: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1B8FCCu;
    {
        const bool branch_taken_0x1b8fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8FCCu;
        // 0x1b8fd0: 0xaf829c34  sw          $v0, -0x63CC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941748), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8fcc) {
            ctx->pc = 0x1B909Cu;
            goto label_1b909c;
        }
    }
    ctx->pc = 0x1B8FD4u;
label_1b8fd4:
    // 0x1b8fd4: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x1B8FD4u;
    SET_GPR_U32(ctx, 31, 0x1B8FDCu);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x1B8FD4u, 0x1B8FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8FDCu;
label_1b8fdc:
    // 0x1b8fdc: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1B8FDCu;
    {
        const bool branch_taken_0x1b8fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8fdc) {
            ctx->pc = 0x1B909Cu;
            goto label_1b909c;
        }
    }
    ctx->pc = 0x1B8FE4u;
    // 0x1b8fe4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b8fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b8fe8: 0xaf829c34  sw          $v0, -0x63CC($gp)
    ctx->pc = 0x1b8fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941748), GPR_U32(ctx, 2));
label_1b8fec:
    // 0x1b8fec: 0xc096fd4  jal         func_25BF50
    ctx->pc = 0x1B8FECu;
    SET_GPR_U32(ctx, 31, 0x1B8FF4u);
    ctx->pc = 0x25BF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BF50u, 0x1B8FECu, 0x1B8FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8FF4u;
label_1b8ff4:
    // 0x1b8ff4: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1B8FF4u;
    {
        const bool branch_taken_0x1b8ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8ff4) {
            ctx->pc = 0x1B90A4u;
            goto label_1b90a4;
        }
    }
    ctx->pc = 0x1B8FFCu;
    // 0x1b8ffc: 0xc080e78  jal         func_2039E0
    ctx->pc = 0x1B8FFCu;
    SET_GPR_U32(ctx, 31, 0x1B9004u);
    ctx->pc = 0x2039E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2039E0u, 0x1B8FFCu, 0x1B9004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9004u;
label_1b9004:
    // 0x1b9004: 0xc080cf4  jal         func_2033D0
    ctx->pc = 0x1B9004u;
    SET_GPR_U32(ctx, 31, 0x1B900Cu);
    ctx->pc = 0x1B9008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9004u;
    // 0x1b9008: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2033D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2033D0u, 0x1B9004u, 0x1B900Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B900Cu;
label_1b900c:
    // 0x1b900c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1b900cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b9010: 0xaf829c34  sw          $v0, -0x63CC($gp)
    ctx->pc = 0x1b9010u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941748), GPR_U32(ctx, 2));
label_1b9014:
    // 0x1b9014: 0xc08101c  jal         func_204070
    ctx->pc = 0x1B9014u;
    SET_GPR_U32(ctx, 31, 0x1B901Cu);
    ctx->pc = 0x204070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204070u, 0x1B9014u, 0x1B901Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B901Cu;
label_1b901c:
    // 0x1b901c: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1B901Cu;
    {
        const bool branch_taken_0x1b901c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b901c) {
            ctx->pc = 0x1B90B4u;
            goto label_1b90b4;
        }
    }
    ctx->pc = 0x1B9024u;
label_1b9024:
    // 0x1b9024: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1b9024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1b9028:
    // 0x1b9028: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1B9028u;
    {
        const bool branch_taken_0x1b9028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9028u;
        // 0x1b902c: 0xaf829c34  sw          $v0, -0x63CC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941748), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9028) {
            ctx->pc = 0x1B909Cu;
            goto label_1b909c;
        }
    }
    ctx->pc = 0x1B9030u;
label_1b9030:
    // 0x1b9030: 0xc097098  jal         func_25C260
    ctx->pc = 0x1B9030u;
    SET_GPR_U32(ctx, 31, 0x1B9038u);
    ctx->pc = 0x25C260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C260u, 0x1B9030u, 0x1B9038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9038u;
label_1b9038:
    // 0x1b9038: 0xc081000  jal         func_204000
    ctx->pc = 0x1B9038u;
    SET_GPR_U32(ctx, 31, 0x1B9040u);
    ctx->pc = 0x204000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204000u, 0x1B9038u, 0x1B9040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9040u;
label_1b9040:
    // 0x1b9040: 0xaf809c34  sw          $zero, -0x63CC($gp)
    ctx->pc = 0x1b9040u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941748), GPR_U32(ctx, 0));
    // 0x1b9044: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1b9044u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b9048:
    // 0x1b9048: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1b9048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b904c: 0x52020004  beql        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B904Cu;
    {
        const bool branch_taken_0x1b904c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b904c) {
            ctx->pc = 0x1B9050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B904Cu;
            // 0x1b9050: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9060u;
            goto label_1b9060;
        }
    }
    ctx->pc = 0x1B9054u;
    // 0x1b9054: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1b9054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b9058: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x1b9058u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1b905c: 0x2010  mfhi        $a0
    ctx->pc = 0x1b905cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_1b9060:
    // 0x1b9060: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1b9060u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1b9064: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1b9064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1b9068: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b9068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b906c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x1b906cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x1b9070: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1b9070u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1b9074: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b9074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b9078: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1b9078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b907c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b907cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b9080: 0xc068318  jal         func_1A0C60
    ctx->pc = 0x1B9080u;
    SET_GPR_U32(ctx, 31, 0x1B9088u);
    ctx->pc = 0x1B9084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9080u;
    // 0x1b9084: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C60u, 0x1B9080u, 0x1B9088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9088u;
label_1b9088:
    // 0x1b9088: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b9088u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b908c: 0x2a010017  slti        $at, $s0, 0x17
    ctx->pc = 0x1b908cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1b9090: 0x1420ffed  bnez        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1B9090u;
    {
        const bool branch_taken_0x1b9090 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9090) {
            ctx->pc = 0x1B9048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9048;
        }
    }
    ctx->pc = 0x1B9098u;
    // 0x1b9098: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1b9098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b909c:
    // 0x1b909c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B909Cu;
    {
        const bool branch_taken_0x1b909c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B90A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B909Cu;
        // 0x1b90a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b909c) {
            ctx->pc = 0x1B90D4u;
            goto label_1b90d4;
        }
    }
    ctx->pc = 0x1B90A4u;
label_1b90a4:
    // 0x1b90a4: 0xc08104c  jal         func_204130
    ctx->pc = 0x1B90A4u;
    SET_GPR_U32(ctx, 31, 0x1B90ACu);
    ctx->pc = 0x204130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204130u, 0x1B90A4u, 0x1B90ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B90ACu;
label_1b90ac:
    // 0x1b90ac: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1B90ACu;
    {
        const bool branch_taken_0x1b90ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b90ac) {
            ctx->pc = 0x1B909Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b909c;
        }
    }
    ctx->pc = 0x1B90B4u;
label_1b90b4:
    // 0x1b90b4: 0xc080df0  jal         func_2037C0
    ctx->pc = 0x1B90B4u;
    SET_GPR_U32(ctx, 31, 0x1B90BCu);
    ctx->pc = 0x2037C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2037C0u, 0x1B90B4u, 0x1B90BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B90BCu;
label_1b90bc:
    // 0x1b90bc: 0x1040ffd9  beqz        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1B90BCu;
    {
        const bool branch_taken_0x1b90bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b90bc) {
            ctx->pc = 0x1B9024u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9024;
        }
    }
    ctx->pc = 0x1B90C4u;
    // 0x1b90c4: 0xc080cf4  jal         func_2033D0
    ctx->pc = 0x1B90C4u;
    SET_GPR_U32(ctx, 31, 0x1B90CCu);
    ctx->pc = 0x1B90C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B90C4u;
    // 0x1b90c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2033D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2033D0u, 0x1B90C4u, 0x1B90CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B90CCu;
label_1b90cc:
    // 0x1b90cc: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x1B90CCu;
    {
        const bool branch_taken_0x1b90cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B90D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B90CCu;
        // 0x1b90d0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b90cc) {
            ctx->pc = 0x1B9028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9028;
        }
    }
    ctx->pc = 0x1B90D4u;
label_1b90d4:
    // 0x1b90d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b90d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b90d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b90d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b90dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B90DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B90E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B90DCu;
        // 0x1b90e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B90DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B90E4u;
    // 0x1b90e4: 0x0  nop
    ctx->pc = 0x1b90e4u;
    // NOP
    // 0x1b90e8: 0x0  nop
    ctx->pc = 0x1b90e8u;
    // NOP
    // 0x1b90ec: 0x0  nop
    ctx->pc = 0x1b90ecu;
    // NOP
    ctx->pc = 0x1b90f0u;
}
