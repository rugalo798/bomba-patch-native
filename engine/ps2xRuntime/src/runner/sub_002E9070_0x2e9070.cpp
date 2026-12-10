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

// Function: sub_002E9070
// Address: 0x2e9070 - 0x2e9190
void sub_002E9070_0x2e9070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E9070_0x2e9070");
#endif

    switch (ctx->pc) {
        case 0x2e9090u: goto label_2e9090;
        case 0x2e90a0u: goto label_2e90a0;
        case 0x2e90a4u: goto label_2e90a4;
        case 0x2e90c0u: goto label_2e90c0;
        case 0x2e90c8u: goto label_2e90c8;
        case 0x2e90e0u: goto label_2e90e0;
        case 0x2e9104u: goto label_2e9104;
        case 0x2e9150u: goto label_2e9150;
        case 0x2e9168u: goto label_2e9168;
        case 0x2e9178u: goto label_2e9178;
        default: break;
    }

    ctx->pc = 0x2e9070u;

    // 0x2e9070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e9070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e9074: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e9074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e9078: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e9078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e907c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e907cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e9080: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e9080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9084: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2e9084u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e9088: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E9088u;
    SET_GPR_U32(ctx, 31, 0x2E9090u);
    ctx->pc = 0x2E908Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9088u;
    // 0x2e908c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E9088u, 0x2E9090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9090u;
label_2e9090:
    // 0x2e9090: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e9090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e9094: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2e9094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2e9098: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E9098u;
    {
        const bool branch_taken_0x2e9098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e9098) {
            ctx->pc = 0x2E909Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9098u;
            // 0x2e909c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E90C0u;
            goto label_2e90c0;
        }
    }
    ctx->pc = 0x2E90A0u;
label_2e90a0:
    // 0x2e90a0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e90a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2e90a4:
    // 0x2e90a4: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2e90a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2e90a8: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2e90a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e90ac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e90acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e90b0: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2E90B0u;
    {
        const bool branch_taken_0x2e90b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e90b0) {
            ctx->pc = 0x2E9150u;
            goto label_2e9150;
        }
    }
    ctx->pc = 0x2E90B8u;
    // 0x2e90b8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2E90B8u;
    {
        const bool branch_taken_0x2e90b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E90BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E90B8u;
        // 0x2e90bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e90b8) {
            ctx->pc = 0x2E917Cu;
            goto label_2e917c;
        }
    }
    ctx->pc = 0x2E90C0u;
label_2e90c0:
    // 0x2e90c0: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E90C0u;
    SET_GPR_U32(ctx, 31, 0x2E90C8u);
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E90C0u, 0x2E90C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E90C8u;
label_2e90c8:
    // 0x2e90c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e90c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e90cc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2e90ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2e90d0: 0x1462fff3  bne         $v1, $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2E90D0u;
    {
        const bool branch_taken_0x2e90d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e90d0) {
            ctx->pc = 0x2E90A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e90a0;
        }
    }
    ctx->pc = 0x2E90D8u;
    // 0x2e90d8: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E90D8u;
    SET_GPR_U32(ctx, 31, 0x2E90E0u);
    ctx->pc = 0x2E90DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E90D8u;
    // 0x2e90dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E90D8u, 0x2E90E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E90E0u;
label_2e90e0:
    // 0x2e90e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e90e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e90e4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2e90e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2e90e8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E90E8u;
    {
        const bool branch_taken_0x2e90e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e90e8) {
            ctx->pc = 0x2E9104u;
            goto label_2e9104;
        }
    }
    ctx->pc = 0x2E90F0u;
    // 0x2e90f0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2e90f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2e90f4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E90F4u;
    {
        const bool branch_taken_0x2e90f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e90f4) {
            ctx->pc = 0x2E9104u;
            goto label_2e9104;
        }
    }
    ctx->pc = 0x2E90FCu;
    // 0x2e90fc: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2E90FCu;
    {
        const bool branch_taken_0x2e90fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E90FCu;
        // 0x2e9100: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e90fc) {
            ctx->pc = 0x2E90A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e90a4;
        }
    }
    ctx->pc = 0x2E9104u;
label_2e9104:
    // 0x2e9104: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e9104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e9108: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e9108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e910c: 0x9044184d  lbu         $a0, 0x184D($v0)
    ctx->pc = 0x2e910cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57184Du));
    // 0x2e9110: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E9110u;
    {
        const bool branch_taken_0x2e9110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e9110) {
            ctx->pc = 0x2E9114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9110u;
            // 0x2e9114: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9124u;
            goto label_2e9124;
        }
    }
    ctx->pc = 0x2E9118u;
    // 0x2e9118: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e9118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e911c: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e911cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e9120: 0x2010  mfhi        $a0
    ctx->pc = 0x2e9120u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2e9124:
    // 0x2e9124: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e9124u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e9128: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e9128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e912c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e912cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e9130: 0x2442dfc2  addiu       $v0, $v0, -0x203E
    ctx->pc = 0x2e9130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959042));
    // 0x2e9134: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e9134u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e9138: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e913c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2e913cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e9140: 0x5440ffd8  bnel        $v0, $zero, . + 4 + (-0x28 << 2)
    ctx->pc = 0x2E9140u;
    {
        const bool branch_taken_0x2e9140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e9140) {
            ctx->pc = 0x2E9144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9140u;
            // 0x2e9144: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E90A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e90a4;
        }
    }
    ctx->pc = 0x2E9148u;
    // 0x2e9148: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x2E9148u;
    {
        const bool branch_taken_0x2e9148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9148u;
        // 0x2e914c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9148) {
            ctx->pc = 0x2E90A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e90a4;
        }
    }
    ctx->pc = 0x2E9150u;
label_2e9150:
    // 0x2e9150: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e9150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e9154: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e9154u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e9158: 0x24426f20  addiu       $v0, $v0, 0x6F20
    ctx->pc = 0x2e9158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28448));
    // 0x2e915c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e915cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e9160: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E9160u;
    SET_GPR_U32(ctx, 31, 0x2E9168u);
    ctx->pc = 0x2E9164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9160u;
    // 0x2e9164: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E9160u, 0x2E9168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9168u;
label_2e9168:
    // 0x2e9168: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e9168u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e916c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e916cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9170: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E9170u;
    SET_GPR_U32(ctx, 31, 0x2E9178u);
    ctx->pc = 0x2E9174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9170u;
    // 0x2e9174: 0x24a58fa0  addiu       $a1, $a1, -0x7060 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E9170u, 0x2E9178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9178u;
label_2e9178:
    // 0x2e9178: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e9178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e917c:
    // 0x2e917c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e917cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e9180: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e9180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e9184: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e9184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e9188: 0x3e00008  jr          $ra
    ctx->pc = 0x2E9188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E918Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9188u;
        // 0x2e918c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E9190u;
}
