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

// Function: sub_00219010
// Address: 0x219010 - 0x219220
void sub_00219010_0x219010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219010_0x219010");
#endif

    switch (ctx->pc) {
        case 0x219028u: goto label_219028;
        case 0x219078u: goto label_219078;
        case 0x219080u: goto label_219080;
        case 0x219090u: goto label_219090;
        case 0x2190a4u: goto label_2190a4;
        case 0x2190c8u: goto label_2190c8;
        case 0x2190d0u: goto label_2190d0;
        case 0x2190e4u: goto label_2190e4;
        case 0x2190e8u: goto label_2190e8;
        case 0x2190f8u: goto label_2190f8;
        case 0x21910cu: goto label_21910c;
        case 0x219134u: goto label_219134;
        case 0x219144u: goto label_219144;
        case 0x219158u: goto label_219158;
        case 0x219170u: goto label_219170;
        case 0x219174u: goto label_219174;
        case 0x219178u: goto label_219178;
        case 0x219188u: goto label_219188;
        case 0x21919cu: goto label_21919c;
        case 0x2191c8u: goto label_2191c8;
        case 0x219200u: goto label_219200;
        case 0x219208u: goto label_219208;
        default: break;
    }

    ctx->pc = 0x219010u;

    // 0x219010: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x219010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x219014: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x219014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219018: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x219018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21901c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21901cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219020: 0xc086a0c  jal         func_21A830
    ctx->pc = 0x219020u;
    SET_GPR_U32(ctx, 31, 0x219028u);
    ctx->pc = 0x219024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219020u;
    // 0x219024: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A830u, 0x219020u, 0x219028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219028u;
label_219028:
    // 0x219028: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x219028u;
    {
        const bool branch_taken_0x219028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x219028) {
            ctx->pc = 0x219034u;
            goto label_219034;
        }
    }
    ctx->pc = 0x219030u;
    // 0x219030: 0x90500033  lbu         $s0, 0x33($v0)
    ctx->pc = 0x219030u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 51)));
label_219034:
    // 0x219034: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x219034u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219038: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x219038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21903c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21903cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219040: 0x3e00008  jr          $ra
    ctx->pc = 0x219040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219040u;
        // 0x219044: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219048u;
    // 0x219048: 0x0  nop
    ctx->pc = 0x219048u;
    // NOP
    // 0x21904c: 0x0  nop
    ctx->pc = 0x21904cu;
    // NOP
    // 0x219050: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x219050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x219054: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x219054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x219058: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x219058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21905c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21905cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x219060: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x219060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x219064: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219068: 0x14a00019  bnez        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x219068u;
    {
        const bool branch_taken_0x219068 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x21906Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219068u;
        // 0x21906c: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219068) {
            ctx->pc = 0x2190D0u;
            goto label_2190d0;
        }
    }
    ctx->pc = 0x219070u;
    // 0x219070: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x219070u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x219074: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x219074u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_219078:
    // 0x219078: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x219078u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21907c: 0x0  nop
    ctx->pc = 0x21907cu;
    // NOP
label_219080:
    // 0x219080: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x219080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219084: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x219084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219088: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x219088u;
    SET_GPR_U32(ctx, 31, 0x219090u);
    ctx->pc = 0x21908Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219088u;
    // 0x21908c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x219088u, 0x219090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219090u;
label_219090:
    // 0x219090: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x219090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219094: 0x54510003  bnel        $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x219094u;
    {
        const bool branch_taken_0x219094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x219094) {
            ctx->pc = 0x219098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219094u;
            // 0x219098: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2190A4u;
            goto label_2190a4;
        }
    }
    ctx->pc = 0x21909Cu;
    // 0x21909c: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x21909Cu;
    {
        const bool branch_taken_0x21909c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2190A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21909Cu;
        // 0x2190a0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21909c) {
            ctx->pc = 0x2191C8u;
            goto label_2191c8;
        }
    }
    ctx->pc = 0x2190A4u;
label_2190a4:
    // 0x2190a4: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x2190a4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2190a8: 0x2a620017  slti        $v0, $s3, 0x17
    ctx->pc = 0x2190a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2190ac: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2190ACu;
    {
        const bool branch_taken_0x2190ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2190ac) {
            ctx->pc = 0x219080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219080;
        }
    }
    ctx->pc = 0x2190B4u;
    // 0x2190b4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x2190b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2190b8: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x2190b8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2190bc: 0x2a410039  slti        $at, $s2, 0x39
    ctx->pc = 0x2190bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x2190c0: 0x1420ffed  bnez        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2190C0u;
    {
        const bool branch_taken_0x2190c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2190c0) {
            ctx->pc = 0x219078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219078;
        }
    }
    ctx->pc = 0x2190C8u;
label_2190c8:
    // 0x2190c8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2190C8u;
    {
        const bool branch_taken_0x2190c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2190CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2190C8u;
        // 0x2190cc: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2190c8) {
            ctx->pc = 0x2191C8u;
            goto label_2191c8;
        }
    }
    ctx->pc = 0x2190D0u;
label_2190d0:
    // 0x2190d0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2190d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2190d4: 0x54a20026  bnel        $a1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2190D4u;
    {
        const bool branch_taken_0x2190d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2190d4) {
            ctx->pc = 0x2190D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2190D4u;
            // 0x2190d8: 0x3091ffff  andi        $s1, $a0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x219170u;
            goto label_219170;
        }
    }
    ctx->pc = 0x2190DCu;
    // 0x2190dc: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x2190dcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2190e0: 0x64110040  daddiu      $s1, $zero, 0x40
    ctx->pc = 0x2190e0u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)64);
label_2190e4:
    // 0x2190e4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2190e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2190e8:
    // 0x2190e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2190e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2190ec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2190ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2190f0: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x2190F0u;
    SET_GPR_U32(ctx, 31, 0x2190F8u);
    ctx->pc = 0x2190F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2190F0u;
    // 0x2190f4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x2190F0u, 0x2190F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2190F8u;
label_2190f8:
    // 0x2190f8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2190f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2190fc: 0x54520003  bnel        $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2190FCu;
    {
        const bool branch_taken_0x2190fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x2190fc) {
            ctx->pc = 0x219100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2190FCu;
            // 0x219100: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21910Cu;
            goto label_21910c;
        }
    }
    ctx->pc = 0x219104u;
    // 0x219104: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x219104u;
    {
        const bool branch_taken_0x219104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219104u;
        // 0x219108: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219104) {
            ctx->pc = 0x2191C8u;
            goto label_2191c8;
        }
    }
    ctx->pc = 0x21910Cu;
label_21910c:
    // 0x21910c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x21910cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219110: 0x2a620020  slti        $v0, $s3, 0x20
    ctx->pc = 0x219110u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x219114: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x219114u;
    {
        const bool branch_taken_0x219114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219114) {
            ctx->pc = 0x2190E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2190e8;
        }
    }
    ctx->pc = 0x21911Cu;
    // 0x21911c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x21911cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x219120: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x219120u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219124: 0x2a2100ca  slti        $at, $s1, 0xCA
    ctx->pc = 0x219124u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x219128: 0x1420ffee  bnez        $at, . + 4 + (-0x12 << 2)
    ctx->pc = 0x219128u;
    {
        const bool branch_taken_0x219128 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x219128) {
            ctx->pc = 0x2190E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2190e4;
        }
    }
    ctx->pc = 0x219130u;
    // 0x219130: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x219130u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_219134:
    // 0x219134: 0x24040125  addiu       $a0, $zero, 0x125
    ctx->pc = 0x219134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x219138: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x219138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21913c: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x21913Cu;
    SET_GPR_U32(ctx, 31, 0x219144u);
    ctx->pc = 0x219140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21913Cu;
    // 0x219140: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x21913Cu, 0x219144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219144u;
label_219144:
    // 0x219144: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x219144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219148: 0x54520003  bnel        $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x219148u;
    {
        const bool branch_taken_0x219148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x219148) {
            ctx->pc = 0x21914Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219148u;
            // 0x21914c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219158u;
            goto label_219158;
        }
    }
    ctx->pc = 0x219150u;
    // 0x219150: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x219150u;
    {
        const bool branch_taken_0x219150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219150u;
        // 0x219154: 0x24020125  addiu       $v0, $zero, 0x125 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219150) {
            ctx->pc = 0x2191C8u;
            goto label_2191c8;
        }
    }
    ctx->pc = 0x219158u;
label_219158:
    // 0x219158: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x219158u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21915c: 0x2a220020  slti        $v0, $s1, 0x20
    ctx->pc = 0x21915cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x219160: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x219160u;
    {
        const bool branch_taken_0x219160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219160) {
            ctx->pc = 0x219134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219134;
        }
    }
    ctx->pc = 0x219168u;
    // 0x219168: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x219168u;
    {
        const bool branch_taken_0x219168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219168) {
            ctx->pc = 0x2190C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2190c8;
        }
    }
    ctx->pc = 0x219170u;
label_219170:
    // 0x219170: 0x64120039  daddiu      $s2, $zero, 0x39
    ctx->pc = 0x219170u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)57);
label_219174:
    // 0x219174: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x219174u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_219178:
    // 0x219178: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x219178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21917c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21917cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219180: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x219180u;
    SET_GPR_U32(ctx, 31, 0x219188u);
    ctx->pc = 0x219184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219180u;
    // 0x219184: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x219180u, 0x219188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219188u;
label_219188:
    // 0x219188: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x219188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21918c: 0x54510003  bnel        $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21918Cu;
    {
        const bool branch_taken_0x21918c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x21918c) {
            ctx->pc = 0x219190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21918Cu;
            // 0x219190: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21919Cu;
            goto label_21919c;
        }
    }
    ctx->pc = 0x219194u;
    // 0x219194: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x219194u;
    {
        const bool branch_taken_0x219194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219194u;
        // 0x219198: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219194) {
            ctx->pc = 0x2191C8u;
            goto label_2191c8;
        }
    }
    ctx->pc = 0x21919Cu;
label_21919c:
    // 0x21919c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x21919cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2191a0: 0x2a620017  slti        $v0, $s3, 0x17
    ctx->pc = 0x2191a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2191a4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2191A4u;
    {
        const bool branch_taken_0x2191a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2191a4) {
            ctx->pc = 0x219178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219178;
        }
    }
    ctx->pc = 0x2191ACu;
    // 0x2191ac: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x2191acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2191b0: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x2191b0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2191b4: 0x2a410040  slti        $at, $s2, 0x40
    ctx->pc = 0x2191b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x2191b8: 0x1420ffee  bnez        $at, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2191B8u;
    {
        const bool branch_taken_0x2191b8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2191b8) {
            ctx->pc = 0x219174u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219174;
        }
    }
    ctx->pc = 0x2191C0u;
    // 0x2191c0: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x2191C0u;
    {
        const bool branch_taken_0x2191c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2191c0) {
            ctx->pc = 0x2190C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2190c8;
        }
    }
    ctx->pc = 0x2191C8u;
label_2191c8:
    // 0x2191c8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2191c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2191cc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2191ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2191d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2191d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2191d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2191d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2191d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2191d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2191dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2191DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2191E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2191DCu;
        // 0x2191e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2191DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2191E4u;
    // 0x2191e4: 0x0  nop
    ctx->pc = 0x2191e4u;
    // NOP
    // 0x2191e8: 0x0  nop
    ctx->pc = 0x2191e8u;
    // NOP
    // 0x2191ec: 0x0  nop
    ctx->pc = 0x2191ecu;
    // NOP
    // 0x2191f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2191f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2191f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2191f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2191f8: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x2191F8u;
    SET_GPR_U32(ctx, 31, 0x219200u);
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x2191F8u, 0x219200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219200u;
label_219200:
    // 0x219200: 0xc086488  jal         func_219220
    ctx->pc = 0x219200u;
    SET_GPR_U32(ctx, 31, 0x219208u);
    ctx->pc = 0x219204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219200u;
    // 0x219204: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x219220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219220u, 0x219200u, 0x219208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219208u;
label_219208:
    // 0x219208: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21920c: 0x3e00008  jr          $ra
    ctx->pc = 0x21920Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21920Cu;
        // 0x219210: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21920Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219214u;
    // 0x219214: 0x0  nop
    ctx->pc = 0x219214u;
    // NOP
    // 0x219218: 0x0  nop
    ctx->pc = 0x219218u;
    // NOP
    // 0x21921c: 0x0  nop
    ctx->pc = 0x21921cu;
    // NOP
    ctx->pc = 0x219220u;
}
