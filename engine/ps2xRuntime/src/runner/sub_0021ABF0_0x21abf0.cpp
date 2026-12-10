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

// Function: sub_0021ABF0
// Address: 0x21abf0 - 0x21b040
void sub_0021ABF0_0x21abf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021ABF0_0x21abf0");
#endif

    switch (ctx->pc) {
        case 0x21ac3cu: goto label_21ac3c;
        case 0x21ac74u: goto label_21ac74;
        case 0x21ac7cu: goto label_21ac7c;
        case 0x21acecu: goto label_21acec;
        case 0x21ad08u: goto label_21ad08;
        case 0x21ad1cu: goto label_21ad1c;
        case 0x21ad28u: goto label_21ad28;
        case 0x21ad38u: goto label_21ad38;
        case 0x21ad40u: goto label_21ad40;
        case 0x21ad50u: goto label_21ad50;
        case 0x21ad98u: goto label_21ad98;
        case 0x21adacu: goto label_21adac;
        case 0x21adb4u: goto label_21adb4;
        case 0x21adc8u: goto label_21adc8;
        case 0x21add4u: goto label_21add4;
        case 0x21ae08u: goto label_21ae08;
        case 0x21ae1cu: goto label_21ae1c;
        case 0x21ae40u: goto label_21ae40;
        case 0x21ae54u: goto label_21ae54;
        case 0x21ae5cu: goto label_21ae5c;
        case 0x21ae6cu: goto label_21ae6c;
        case 0x21ae74u: goto label_21ae74;
        case 0x21ae7cu: goto label_21ae7c;
        case 0x21aeb0u: goto label_21aeb0;
        case 0x21aeb8u: goto label_21aeb8;
        case 0x21aed4u: goto label_21aed4;
        case 0x21aee8u: goto label_21aee8;
        case 0x21aef0u: goto label_21aef0;
        case 0x21af04u: goto label_21af04;
        case 0x21af10u: goto label_21af10;
        case 0x21af14u: goto label_21af14;
        case 0x21af28u: goto label_21af28;
        case 0x21af3cu: goto label_21af3c;
        case 0x21af50u: goto label_21af50;
        case 0x21af64u: goto label_21af64;
        case 0x21af78u: goto label_21af78;
        case 0x21afa0u: goto label_21afa0;
        case 0x21afa8u: goto label_21afa8;
        case 0x21afb0u: goto label_21afb0;
        case 0x21afb8u: goto label_21afb8;
        case 0x21afc0u: goto label_21afc0;
        case 0x21afd4u: goto label_21afd4;
        case 0x21afecu: goto label_21afec;
        case 0x21b000u: goto label_21b000;
        case 0x21b008u: goto label_21b008;
        case 0x21b01cu: goto label_21b01c;
        default: break;
    }

    ctx->pc = 0x21abf0u;

    // 0x21abf0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21abf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21abf4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x21abf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x21abf8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21abf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21abfc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21abfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21ac00: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x21ac00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ac04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21ac04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21ac08: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21ac08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ac0c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x21ac0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ac10: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x21AC10u;
    {
        const bool branch_taken_0x21ac10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AC10u;
        // 0x21ac14: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ac10) {
            ctx->pc = 0x21AC34u;
            goto label_21ac34;
        }
    }
    ctx->pc = 0x21AC18u;
    // 0x21ac18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21ac18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ac1c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21AC1Cu;
    {
        const bool branch_taken_0x21ac1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x21ac1c) {
            ctx->pc = 0x21AC34u;
            goto label_21ac34;
        }
    }
    ctx->pc = 0x21AC24u;
    // 0x21ac24: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21ac24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21ac28: 0x12220002  beq         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21AC28u;
    {
        const bool branch_taken_0x21ac28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x21ac28) {
            ctx->pc = 0x21AC34u;
            goto label_21ac34;
        }
    }
    ctx->pc = 0x21AC30u;
    // 0x21ac30: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21ac30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21ac34:
    // 0x21ac34: 0xc082324  jal         func_208C90
    ctx->pc = 0x21AC34u;
    SET_GPR_U32(ctx, 31, 0x21AC3Cu);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x21AC34u, 0x21AC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AC3Cu;
label_21ac3c:
    // 0x21ac3c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x21ac3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21ac40: 0x1443008c  bne         $v0, $v1, . + 4 + (0x8C << 2)
    ctx->pc = 0x21AC40u;
    {
        const bool branch_taken_0x21ac40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ac40) {
            ctx->pc = 0x21AE74u;
            goto label_21ae74;
        }
    }
    ctx->pc = 0x21AC48u;
    // 0x21ac48: 0x3263ffff  andi        $v1, $s3, 0xFFFF
    ctx->pc = 0x21ac48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x21ac4c: 0x286200fc  slti        $v0, $v1, 0xFC
    ctx->pc = 0x21ac4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x21ac50: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x21AC50u;
    {
        const bool branch_taken_0x21ac50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ac50) {
            ctx->pc = 0x21AC7Cu;
            goto label_21ac7c;
        }
    }
    ctx->pc = 0x21AC58u;
    // 0x21ac58: 0x2861010c  slti        $at, $v1, 0x10C
    ctx->pc = 0x21ac58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x21ac5c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x21AC5Cu;
    {
        const bool branch_taken_0x21ac5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ac5c) {
            ctx->pc = 0x21AC7Cu;
            goto label_21ac7c;
        }
    }
    ctx->pc = 0x21AC64u;
    // 0x21ac64: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x21ac64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21ac68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x21ac68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ac6c: 0xc086fc8  jal         func_21BF20
    ctx->pc = 0x21AC6Cu;
    SET_GPR_U32(ctx, 31, 0x21AC74u);
    ctx->pc = 0x21AC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AC6Cu;
    // 0x21ac70: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BF20u, 0x21AC6Cu, 0x21AC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AC74u;
label_21ac74:
    // 0x21ac74: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x21AC74u;
    {
        const bool branch_taken_0x21ac74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AC74u;
        // 0x21ac78: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ac74) {
            ctx->pc = 0x21B020u;
            goto label_21b020;
        }
    }
    ctx->pc = 0x21AC7Cu;
label_21ac7c:
    // 0x21ac7c: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x21ac7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x21ac80: 0x28430040  slti        $v1, $v0, 0x40
    ctx->pc = 0x21ac80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x21ac84: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21AC84u;
    {
        const bool branch_taken_0x21ac84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ac84) {
            ctx->pc = 0x21AC98u;
            goto label_21ac98;
        }
    }
    ctx->pc = 0x21AC8Cu;
    // 0x21ac8c: 0x284100ca  slti        $at, $v0, 0xCA
    ctx->pc = 0x21ac8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x21ac90: 0x14200010  bnez        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x21AC90u;
    {
        const bool branch_taken_0x21ac90 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ac90) {
            ctx->pc = 0x21ACD4u;
            goto label_21acd4;
        }
    }
    ctx->pc = 0x21AC98u;
label_21ac98:
    // 0x21ac98: 0x28430112  slti        $v1, $v0, 0x112
    ctx->pc = 0x21ac98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)274) ? 1 : 0);
    // 0x21ac9c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21AC9Cu;
    {
        const bool branch_taken_0x21ac9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ac9c) {
            ctx->pc = 0x21ACB0u;
            goto label_21acb0;
        }
    }
    ctx->pc = 0x21ACA4u;
    // 0x21aca4: 0x28410117  slti        $at, $v0, 0x117
    ctx->pc = 0x21aca4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)279) ? 1 : 0);
    // 0x21aca8: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x21ACA8u;
    {
        const bool branch_taken_0x21aca8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21aca8) {
            ctx->pc = 0x21ACD4u;
            goto label_21acd4;
        }
    }
    ctx->pc = 0x21ACB0u;
label_21acb0:
    // 0x21acb0: 0x24030125  addiu       $v1, $zero, 0x125
    ctx->pc = 0x21acb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x21acb4: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x21ACB4u;
    {
        const bool branch_taken_0x21acb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21acb4) {
            ctx->pc = 0x21ACD4u;
            goto label_21acd4;
        }
    }
    ctx->pc = 0x21ACBCu;
    // 0x21acbc: 0x24030126  addiu       $v1, $zero, 0x126
    ctx->pc = 0x21acbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    // 0x21acc0: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21ACC0u;
    {
        const bool branch_taken_0x21acc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21acc0) {
            ctx->pc = 0x21ACD4u;
            goto label_21acd4;
        }
    }
    ctx->pc = 0x21ACC8u;
    // 0x21acc8: 0x24030111  addiu       $v1, $zero, 0x111
    ctx->pc = 0x21acc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x21accc: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x21ACCCu;
    {
        const bool branch_taken_0x21accc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21accc) {
            ctx->pc = 0x21ACECu;
            goto label_21acec;
        }
    }
    ctx->pc = 0x21ACD4u;
label_21acd4:
    // 0x21acd4: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x21acd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x21acd8: 0x28630020  slti        $v1, $v1, 0x20
    ctx->pc = 0x21acd8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21acdc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21ACDCu;
    {
        const bool branch_taken_0x21acdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21acdc) {
            ctx->pc = 0x21ACECu;
            goto label_21acec;
        }
    }
    ctx->pc = 0x21ACE4u;
    // 0x21ace4: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x21ACE4u;
    {
        const bool branch_taken_0x21ace4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ACE4u;
        // 0x21ace8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ace4) {
            ctx->pc = 0x21B01Cu;
            goto label_21b01c;
        }
    }
    ctx->pc = 0x21ACECu;
label_21acec:
    // 0x21acec: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x21acecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x21acf0: 0x1420007f  bnez        $at, . + 4 + (0x7F << 2)
    ctx->pc = 0x21ACF0u;
    {
        const bool branch_taken_0x21acf0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21acf0) {
            ctx->pc = 0x21AEF0u;
            goto label_21aef0;
        }
    }
    ctx->pc = 0x21ACF8u;
    // 0x21acf8: 0x28410040  slti        $at, $v0, 0x40
    ctx->pc = 0x21acf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x21acfc: 0x1020007c  beqz        $at, . + 4 + (0x7C << 2)
    ctx->pc = 0x21ACFCu;
    {
        const bool branch_taken_0x21acfc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21acfc) {
            ctx->pc = 0x21AEF0u;
            goto label_21aef0;
        }
    }
    ctx->pc = 0x21AD04u;
    // 0x21ad04: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x21ad04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_21ad08:
    // 0x21ad08: 0x28630017  slti        $v1, $v1, 0x17
    ctx->pc = 0x21ad08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x21ad0c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21AD0Cu;
    {
        const bool branch_taken_0x21ad0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ad0c) {
            ctx->pc = 0x21AD1Cu;
            goto label_21ad1c;
        }
    }
    ctx->pc = 0x21AD14u;
    // 0x21ad14: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x21AD14u;
    {
        const bool branch_taken_0x21ad14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD14u;
        // 0x21ad18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ad14) {
            ctx->pc = 0x21B01Cu;
            goto label_21b01c;
        }
    }
    ctx->pc = 0x21AD1Cu;
label_21ad1c:
    // 0x21ad1c: 0x24030122  addiu       $v1, $zero, 0x122
    ctx->pc = 0x21ad1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 290));
    // 0x21ad20: 0x50430078  beql        $v0, $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x21AD20u;
    {
        const bool branch_taken_0x21ad20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21ad20) {
            ctx->pc = 0x21AD24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21AD20u;
            // 0x21ad24: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21AF04u;
            goto label_21af04;
        }
    }
    ctx->pc = 0x21AD28u;
label_21ad28:
    // 0x21ad28: 0x24030123  addiu       $v1, $zero, 0x123
    ctx->pc = 0x21ad28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 291));
    // 0x21ad2c: 0x5043007e  beql        $v0, $v1, . + 4 + (0x7E << 2)
    ctx->pc = 0x21AD2Cu;
    {
        const bool branch_taken_0x21ad2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21ad2c) {
            ctx->pc = 0x21AD30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21AD2Cu;
            // 0x21ad30: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21AF28u;
            goto label_21af28;
        }
    }
    ctx->pc = 0x21AD34u;
    // 0x21ad34: 0x24030124  addiu       $v1, $zero, 0x124
    ctx->pc = 0x21ad34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 292));
label_21ad38:
    // 0x21ad38: 0x50430080  beql        $v0, $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x21AD38u;
    {
        const bool branch_taken_0x21ad38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21ad38) {
            ctx->pc = 0x21AD3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21AD38u;
            // 0x21ad3c: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21AF3Cu;
            goto label_21af3c;
        }
    }
    ctx->pc = 0x21AD40u;
label_21ad40:
    // 0x21ad40: 0x2443fedb  addiu       $v1, $v0, -0x125
    ctx->pc = 0x21ad40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967003));
    // 0x21ad44: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x21ad44u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x21ad48: 0x54200081  bnel        $at, $zero, . + 4 + (0x81 << 2)
    ctx->pc = 0x21AD48u;
    {
        const bool branch_taken_0x21ad48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ad48) {
            ctx->pc = 0x21AD4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21AD48u;
            // 0x21ad4c: 0x324300ff  andi        $v1, $s2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21AF50u;
            goto label_21af50;
        }
    }
    ctx->pc = 0x21AD50u;
label_21ad50:
    // 0x21ad50: 0x28430040  slti        $v1, $v0, 0x40
    ctx->pc = 0x21ad50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x21ad54: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x21AD54u;
    {
        const bool branch_taken_0x21ad54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ad54) {
            ctx->pc = 0x21ADC8u;
            goto label_21adc8;
        }
    }
    ctx->pc = 0x21AD5Cu;
    // 0x21ad5c: 0x284100ca  slti        $at, $v0, 0xCA
    ctx->pc = 0x21ad5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x21ad60: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x21AD60u;
    {
        const bool branch_taken_0x21ad60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ad60) {
            ctx->pc = 0x21ADC8u;
            goto label_21adc8;
        }
    }
    ctx->pc = 0x21AD68u;
    // 0x21ad68: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x21ad68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x21ad6c: 0x28a10020  slti        $at, $a1, 0x20
    ctx->pc = 0x21ad6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21ad70: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x21AD70u;
    {
        const bool branch_taken_0x21ad70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ad70) {
            ctx->pc = 0x21ADC8u;
            goto label_21adc8;
        }
    }
    ctx->pc = 0x21AD78u;
    // 0x21ad78: 0x1220007f  beqz        $s1, . + 4 + (0x7F << 2)
    ctx->pc = 0x21AD78u;
    {
        const bool branch_taken_0x21ad78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ad78) {
            ctx->pc = 0x21AF78u;
            goto label_21af78;
        }
    }
    ctx->pc = 0x21AD80u;
    // 0x21ad80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21ad80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ad84: 0x56220009  bnel        $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21AD84u;
    {
        const bool branch_taken_0x21ad84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x21ad84) {
            ctx->pc = 0x21AD88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21AD84u;
            // 0x21ad88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21ADACu;
            goto label_21adac;
        }
    }
    ctx->pc = 0x21AD8Cu;
    // 0x21ad8c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x21ad8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ad90: 0xc086c60  jal         func_21B180
    ctx->pc = 0x21AD90u;
    SET_GPR_U32(ctx, 31, 0x21AD98u);
    ctx->pc = 0x21AD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AD90u;
    // 0x21ad94: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B180u, 0x21AD90u, 0x21AD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AD98u;
label_21ad98:
    // 0x21ad98: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21AD98u;
    {
        const bool branch_taken_0x21ad98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ad98) {
            ctx->pc = 0x21AD9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21AD98u;
            // 0x21ad9c: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21ADA4u;
            goto label_21ada4;
        }
    }
    ctx->pc = 0x21ADA0u;
    // 0x21ada0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21ada0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21ada4:
    // 0x21ada4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x21ADA4u;
    {
        const bool branch_taken_0x21ada4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21ADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ADA4u;
        // 0x21ada8: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ada4) {
            ctx->pc = 0x21AE6Cu;
            goto label_21ae6c;
        }
    }
    ctx->pc = 0x21ADACu;
label_21adac:
    // 0x21adac: 0xc086c10  jal         func_21B040
    ctx->pc = 0x21ADACu;
    SET_GPR_U32(ctx, 31, 0x21ADB4u);
    ctx->pc = 0x21ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ADACu;
    // 0x21adb0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B040u, 0x21ADACu, 0x21ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ADB4u;
label_21adb4:
    // 0x21adb4: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21ADB4u;
    {
        const bool branch_taken_0x21adb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21adb4) {
            ctx->pc = 0x21ADB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21ADB4u;
            // 0x21adb8: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21ADC0u;
            goto label_21adc0;
        }
    }
    ctx->pc = 0x21ADBCu;
    // 0x21adbc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21adbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21adc0:
    // 0x21adc0: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x21ADC0u;
    {
        const bool branch_taken_0x21adc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21ADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ADC0u;
        // 0x21adc4: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21adc0) {
            ctx->pc = 0x21AE6Cu;
            goto label_21ae6c;
        }
    }
    ctx->pc = 0x21ADC8u;
label_21adc8:
    // 0x21adc8: 0x24030111  addiu       $v1, $zero, 0x111
    ctx->pc = 0x21adc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x21adcc: 0x50430081  beql        $v0, $v1, . + 4 + (0x81 << 2)
    ctx->pc = 0x21ADCCu;
    {
        const bool branch_taken_0x21adcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21adcc) {
            ctx->pc = 0x21ADD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21ADCCu;
            // 0x21add0: 0x324300ff  andi        $v1, $s2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21AFD4u;
            goto label_21afd4;
        }
    }
    ctx->pc = 0x21ADD4u;
label_21add4:
    // 0x21add4: 0x28430112  slti        $v1, $v0, 0x112
    ctx->pc = 0x21add4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)274) ? 1 : 0);
    // 0x21add8: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21ADD8u;
    {
        const bool branch_taken_0x21add8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21add8) {
            ctx->pc = 0x21AE1Cu;
            goto label_21ae1c;
        }
    }
    ctx->pc = 0x21ADE0u;
    // 0x21ade0: 0x28410117  slti        $at, $v0, 0x117
    ctx->pc = 0x21ade0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)279) ? 1 : 0);
    // 0x21ade4: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x21ADE4u;
    {
        const bool branch_taken_0x21ade4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ade4) {
            ctx->pc = 0x21AE1Cu;
            goto label_21ae1c;
        }
    }
    ctx->pc = 0x21ADECu;
    // 0x21adec: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x21adecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x21adf0: 0x28610020  slti        $at, $v1, 0x20
    ctx->pc = 0x21adf0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21adf4: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x21ADF4u;
    {
        const bool branch_taken_0x21adf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21adf4) {
            ctx->pc = 0x21AE1Cu;
            goto label_21ae1c;
        }
    }
    ctx->pc = 0x21ADFCu;
    // 0x21adfc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x21adfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ae00: 0xc086c60  jal         func_21B180
    ctx->pc = 0x21AE00u;
    SET_GPR_U32(ctx, 31, 0x21AE08u);
    ctx->pc = 0x21AE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AE00u;
    // 0x21ae04: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B180u, 0x21AE00u, 0x21AE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AE08u;
label_21ae08:
    // 0x21ae08: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21AE08u;
    {
        const bool branch_taken_0x21ae08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ae08) {
            ctx->pc = 0x21AE0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21AE08u;
            // 0x21ae0c: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21AE14u;
            goto label_21ae14;
        }
    }
    ctx->pc = 0x21AE10u;
    // 0x21ae10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21ae10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21ae14:
    // 0x21ae14: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x21AE14u;
    {
        const bool branch_taken_0x21ae14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE14u;
        // 0x21ae18: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ae14) {
            ctx->pc = 0x21AE6Cu;
            goto label_21ae6c;
        }
    }
    ctx->pc = 0x21AE1Cu;
label_21ae1c:
    // 0x21ae1c: 0x2442fef2  addiu       $v0, $v0, -0x10E
    ctx->pc = 0x21ae1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967026));
    // 0x21ae20: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x21ae20u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x21ae24: 0x54200076  bnel        $at, $zero, . + 4 + (0x76 << 2)
    ctx->pc = 0x21AE24u;
    {
        const bool branch_taken_0x21ae24 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ae24) {
            ctx->pc = 0x21AE28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21AE24u;
            // 0x21ae28: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B000u;
            goto label_21b000;
        }
    }
    ctx->pc = 0x21AE2Cu;
    // 0x21ae2c: 0x56200009  bnel        $s1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x21AE2Cu;
    {
        const bool branch_taken_0x21ae2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ae2c) {
            ctx->pc = 0x21AE30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21AE2Cu;
            // 0x21ae30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21AE54u;
            goto label_21ae54;
        }
    }
    ctx->pc = 0x21AE34u;
    // 0x21ae34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x21ae34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ae38: 0xc086c60  jal         func_21B180
    ctx->pc = 0x21AE38u;
    SET_GPR_U32(ctx, 31, 0x21AE40u);
    ctx->pc = 0x21AE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AE38u;
    // 0x21ae3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B180u, 0x21AE38u, 0x21AE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AE40u;
label_21ae40:
    // 0x21ae40: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21AE40u;
    {
        const bool branch_taken_0x21ae40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ae40) {
            ctx->pc = 0x21AE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21AE40u;
            // 0x21ae44: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21AE4Cu;
            goto label_21ae4c;
        }
    }
    ctx->pc = 0x21AE48u;
    // 0x21ae48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21ae48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21ae4c:
    // 0x21ae4c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21AE4Cu;
    {
        const bool branch_taken_0x21ae4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE4Cu;
        // 0x21ae50: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ae4c) {
            ctx->pc = 0x21AE6Cu;
            goto label_21ae6c;
        }
    }
    ctx->pc = 0x21AE54u;
label_21ae54:
    // 0x21ae54: 0xc086c10  jal         func_21B040
    ctx->pc = 0x21AE54u;
    SET_GPR_U32(ctx, 31, 0x21AE5Cu);
    ctx->pc = 0x21AE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AE54u;
    // 0x21ae58: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B040u, 0x21AE54u, 0x21AE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AE5Cu;
label_21ae5c:
    // 0x21ae5c: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21AE5Cu;
    {
        const bool branch_taken_0x21ae5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ae5c) {
            ctx->pc = 0x21AE60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21AE5Cu;
            // 0x21ae60: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21AE68u;
            goto label_21ae68;
        }
    }
    ctx->pc = 0x21AE64u;
    // 0x21ae64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21ae64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21ae68:
    // 0x21ae68: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21ae68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_21ae6c:
    // 0x21ae6c: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x21AE6Cu;
    {
        const bool branch_taken_0x21ae6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ae6c) {
            ctx->pc = 0x21B01Cu;
            goto label_21b01c;
        }
    }
    ctx->pc = 0x21AE74u;
label_21ae74:
    // 0x21ae74: 0xc082324  jal         func_208C90
    ctx->pc = 0x21AE74u;
    SET_GPR_U32(ctx, 31, 0x21AE7Cu);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x21AE74u, 0x21AE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AE7Cu;
label_21ae7c:
    // 0x21ae7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ae7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ae80: 0x1443ff7e  bne         $v0, $v1, . + 4 + (-0x82 << 2)
    ctx->pc = 0x21AE80u;
    {
        const bool branch_taken_0x21ae80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ae80) {
            ctx->pc = 0x21AC7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ac7c;
        }
    }
    ctx->pc = 0x21AE88u;
    // 0x21ae88: 0x3270ffff  andi        $s0, $s3, 0xFFFF
    ctx->pc = 0x21ae88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x21ae8c: 0x2a0200ca  slti        $v0, $s0, 0xCA
    ctx->pc = 0x21ae8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x21ae90: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21AE90u;
    {
        const bool branch_taken_0x21ae90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ae90) {
            ctx->pc = 0x21AEB8u;
            goto label_21aeb8;
        }
    }
    ctx->pc = 0x21AE98u;
    // 0x21ae98: 0x2a0100db  slti        $at, $s0, 0xDB
    ctx->pc = 0x21ae98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x21ae9c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x21AE9Cu;
    {
        const bool branch_taken_0x21ae9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ae9c) {
            ctx->pc = 0x21AEB8u;
            goto label_21aeb8;
        }
    }
    ctx->pc = 0x21AEA4u;
    // 0x21aea4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x21aea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aea8: 0xc2b38d0  jal         func_ACE340
    ctx->pc = 0x21AEA8u;
    SET_GPR_U32(ctx, 31, 0x21AEB0u);
    ctx->pc = 0x21AEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AEA8u;
    // 0x21aeac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xACE340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xACE340u, 0x21AEA8u, 0x21AEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AEB0u;
label_21aeb0:
    // 0x21aeb0: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x21AEB0u;
    {
        const bool branch_taken_0x21aeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21aeb0) {
            ctx->pc = 0x21B01Cu;
            goto label_21b01c;
        }
    }
    ctx->pc = 0x21AEB8u;
label_21aeb8:
    // 0x21aeb8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x21aeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x21aebc: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x21aebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x21aec0: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x21aec0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x21aec4: 0x1443ff6d  bne         $v0, $v1, . + 4 + (-0x93 << 2)
    ctx->pc = 0x21AEC4u;
    {
        const bool branch_taken_0x21aec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21aec4) {
            ctx->pc = 0x21AC7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ac7c;
        }
    }
    ctx->pc = 0x21AECCu;
    // 0x21aecc: 0xc087528  jal         func_21D4A0
    ctx->pc = 0x21AECCu;
    SET_GPR_U32(ctx, 31, 0x21AED4u);
    ctx->pc = 0x21D4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D4A0u, 0x21AECCu, 0x21AED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AED4u;
label_21aed4:
    // 0x21aed4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21aed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21aed8: 0x1602ff68  bne         $s0, $v0, . + 4 + (-0x98 << 2)
    ctx->pc = 0x21AED8u;
    {
        const bool branch_taken_0x21aed8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x21aed8) {
            ctx->pc = 0x21AC7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ac7c;
        }
    }
    ctx->pc = 0x21AEE0u;
    // 0x21aee0: 0xc2b3500  jal         func_ACD400
    ctx->pc = 0x21AEE0u;
    SET_GPR_U32(ctx, 31, 0x21AEE8u);
    ctx->pc = 0x21AEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AEE0u;
    // 0x21aee4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xACD400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xACD400u, 0x21AEE0u, 0x21AEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AEE8u;
label_21aee8:
    // 0x21aee8: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x21AEE8u;
    {
        const bool branch_taken_0x21aee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21aee8) {
            ctx->pc = 0x21B01Cu;
            goto label_21b01c;
        }
    }
    ctx->pc = 0x21AEF0u;
label_21aef0:
    // 0x21aef0: 0x24030110  addiu       $v1, $zero, 0x110
    ctx->pc = 0x21aef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x21aef4: 0x1443ff89  bne         $v0, $v1, . + 4 + (-0x77 << 2)
    ctx->pc = 0x21AEF4u;
    {
        const bool branch_taken_0x21aef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21aef4) {
            ctx->pc = 0x21AD1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ad1c;
        }
    }
    ctx->pc = 0x21AEFCu;
    // 0x21aefc: 0x1000ff82  b           . + 4 + (-0x7E << 2)
    ctx->pc = 0x21AEFCu;
    {
        const bool branch_taken_0x21aefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AEFCu;
        // 0x21af00: 0x324300ff  andi        $v1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aefc) {
            ctx->pc = 0x21AD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ad08;
        }
    }
    ctx->pc = 0x21AF04u;
label_21af04:
    // 0x21af04: 0x28810020  slti        $at, $a0, 0x20
    ctx->pc = 0x21af04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21af08: 0x1020ff87  beqz        $at, . + 4 + (-0x79 << 2)
    ctx->pc = 0x21AF08u;
    {
        const bool branch_taken_0x21af08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21af08) {
            ctx->pc = 0x21AD28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ad28;
        }
    }
    ctx->pc = 0x21AF10u;
label_21af10:
    // 0x21af10: 0x2442fede  addiu       $v0, $v0, -0x122
    ctx->pc = 0x21af10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967006));
label_21af14:
    // 0x21af14: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x21af14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x21af18: 0x24427000  addiu       $v0, $v0, 0x7000
    ctx->pc = 0x21af18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28672));
    // 0x21af1c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21af1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21af20: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x21AF20u;
    {
        const bool branch_taken_0x21af20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF20u;
        // 0x21af24: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21af20) {
            ctx->pc = 0x21B01Cu;
            goto label_21b01c;
        }
    }
    ctx->pc = 0x21AF28u;
label_21af28:
    // 0x21af28: 0x28830020  slti        $v1, $a0, 0x20
    ctx->pc = 0x21af28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21af2c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x21AF2Cu;
    {
        const bool branch_taken_0x21af2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21af2c) {
            ctx->pc = 0x21AF10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21af10;
        }
    }
    ctx->pc = 0x21AF34u;
    // 0x21af34: 0x1000ff80  b           . + 4 + (-0x80 << 2)
    ctx->pc = 0x21AF34u;
    {
        const bool branch_taken_0x21af34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF34u;
        // 0x21af38: 0x24030124  addiu       $v1, $zero, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21af34) {
            ctx->pc = 0x21AD38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ad38;
        }
    }
    ctx->pc = 0x21AF3Cu;
label_21af3c:
    // 0x21af3c: 0x28810020  slti        $at, $a0, 0x20
    ctx->pc = 0x21af3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21af40: 0x1020ff7f  beqz        $at, . + 4 + (-0x81 << 2)
    ctx->pc = 0x21AF40u;
    {
        const bool branch_taken_0x21af40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21af40) {
            ctx->pc = 0x21AD40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ad40;
        }
    }
    ctx->pc = 0x21AF48u;
    // 0x21af48: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x21AF48u;
    {
        const bool branch_taken_0x21af48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF48u;
        // 0x21af4c: 0x2442fede  addiu       $v0, $v0, -0x122 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967006));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21af48) {
            ctx->pc = 0x21AF14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21af14;
        }
    }
    ctx->pc = 0x21AF50u;
label_21af50:
    // 0x21af50: 0x28610020  slti        $at, $v1, 0x20
    ctx->pc = 0x21af50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21af54: 0x1020ff7e  beqz        $at, . + 4 + (-0x82 << 2)
    ctx->pc = 0x21AF54u;
    {
        const bool branch_taken_0x21af54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21af54) {
            ctx->pc = 0x21AD50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ad50;
        }
    }
    ctx->pc = 0x21AF5Cu;
    // 0x21af5c: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x21AF5Cu;
    SET_GPR_U32(ctx, 31, 0x21AF64u);
    ctx->pc = 0x21AF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF5Cu;
    // 0x21af60: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x21AF5Cu, 0x21AF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF64u;
label_21af64:
    // 0x21af64: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x21af64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x21af68: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21af68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21af6c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21af6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21af70: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x21AF70u;
    {
        const bool branch_taken_0x21af70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF70u;
        // 0x21af74: 0x94421134  lhu         $v0, 0x1134($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21af70) {
            ctx->pc = 0x21B01Cu;
            goto label_21b01c;
        }
    }
    ctx->pc = 0x21AF78u;
label_21af78:
    // 0x21af78: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x21af78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x21af7c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x21af7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21af80: 0x90631609  lbu         $v1, 0x1609($v1)
    ctx->pc = 0x21af80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x21af84: 0x5464000c  bnel        $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x21AF84u;
    {
        const bool branch_taken_0x21af84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x21af84) {
            ctx->pc = 0x21AF88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21AF84u;
            // 0x21af88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21AFB8u;
            goto label_21afb8;
        }
    }
    ctx->pc = 0x21AF8Cu;
    // 0x21af8c: 0x24030126  addiu       $v1, $zero, 0x126
    ctx->pc = 0x21af8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    // 0x21af90: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21AF90u;
    {
        const bool branch_taken_0x21af90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21af90) {
            ctx->pc = 0x21AF94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21AF90u;
            // 0x21af94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21AFA8u;
            goto label_21afa8;
        }
    }
    ctx->pc = 0x21AF98u;
    // 0x21af98: 0x24a27080  addiu       $v0, $a1, 0x7080
    ctx->pc = 0x21af98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 28800));
    // 0x21af9c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21af9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_21afa0:
    // 0x21afa0: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x21AFA0u;
    {
        const bool branch_taken_0x21afa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AFA0u;
        // 0x21afa4: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21afa0) {
            ctx->pc = 0x21AE6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ae6c;
        }
    }
    ctx->pc = 0x21AFA8u;
label_21afa8:
    // 0x21afa8: 0xc087204  jal         func_21C810
    ctx->pc = 0x21AFA8u;
    SET_GPR_U32(ctx, 31, 0x21AFB0u);
    ctx->pc = 0x21AFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AFA8u;
    // 0x21afac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C810u, 0x21AFA8u, 0x21AFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AFB0u;
label_21afb0:
    // 0x21afb0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x21AFB0u;
    {
        const bool branch_taken_0x21afb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AFB0u;
        // 0x21afb4: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21afb0) {
            ctx->pc = 0x21AFA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21afa0;
        }
    }
    ctx->pc = 0x21AFB8u;
label_21afb8:
    // 0x21afb8: 0xc086c60  jal         func_21B180
    ctx->pc = 0x21AFB8u;
    SET_GPR_U32(ctx, 31, 0x21AFC0u);
    ctx->pc = 0x21AFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AFB8u;
    // 0x21afbc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B180u, 0x21AFB8u, 0x21AFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AFC0u;
label_21afc0:
    // 0x21afc0: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21AFC0u;
    {
        const bool branch_taken_0x21afc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21afc0) {
            ctx->pc = 0x21AFC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21AFC0u;
            // 0x21afc4: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21AFCCu;
            goto label_21afcc;
        }
    }
    ctx->pc = 0x21AFC8u;
    // 0x21afc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21afc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21afcc:
    // 0x21afcc: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x21AFCCu;
    {
        const bool branch_taken_0x21afcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AFCCu;
        // 0x21afd0: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21afcc) {
            ctx->pc = 0x21AFA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21afa0;
        }
    }
    ctx->pc = 0x21AFD4u;
label_21afd4:
    // 0x21afd4: 0x28610020  slti        $at, $v1, 0x20
    ctx->pc = 0x21afd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21afd8: 0x1020ff7e  beqz        $at, . + 4 + (-0x82 << 2)
    ctx->pc = 0x21AFD8u;
    {
        const bool branch_taken_0x21afd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21afd8) {
            ctx->pc = 0x21ADD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21add4;
        }
    }
    ctx->pc = 0x21AFE0u;
    // 0x21afe0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x21afe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21afe4: 0xc086c60  jal         func_21B180
    ctx->pc = 0x21AFE4u;
    SET_GPR_U32(ctx, 31, 0x21AFECu);
    ctx->pc = 0x21AFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AFE4u;
    // 0x21afe8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B180u, 0x21AFE4u, 0x21AFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AFECu;
label_21afec:
    // 0x21afec: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21AFECu;
    {
        const bool branch_taken_0x21afec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21afec) {
            ctx->pc = 0x21AFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21AFECu;
            // 0x21aff0: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21AFF8u;
            goto label_21aff8;
        }
    }
    ctx->pc = 0x21AFF4u;
    // 0x21aff4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21aff4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21aff8:
    // 0x21aff8: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x21AFF8u;
    {
        const bool branch_taken_0x21aff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AFF8u;
        // 0x21affc: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aff8) {
            ctx->pc = 0x21AE6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ae6c;
        }
    }
    ctx->pc = 0x21B000u;
label_21b000:
    // 0x21b000: 0xc086c60  jal         func_21B180
    ctx->pc = 0x21B000u;
    SET_GPR_U32(ctx, 31, 0x21B008u);
    ctx->pc = 0x21B004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B000u;
    // 0x21b004: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B180u, 0x21B000u, 0x21B008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B008u;
label_21b008:
    // 0x21b008: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21B008u;
    {
        const bool branch_taken_0x21b008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b008) {
            ctx->pc = 0x21B00Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B008u;
            // 0x21b00c: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B014u;
            goto label_21b014;
        }
    }
    ctx->pc = 0x21B010u;
    // 0x21b010: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21b010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b014:
    // 0x21b014: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x21B014u;
    {
        const bool branch_taken_0x21b014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B014u;
        // 0x21b018: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b014) {
            ctx->pc = 0x21AE6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ae6c;
        }
    }
    ctx->pc = 0x21B01Cu;
label_21b01c:
    // 0x21b01c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x21b01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_21b020:
    // 0x21b020: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21b020u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21b024: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21b024u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21b028: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21b028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21b02c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21b02cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b030: 0x3e00008  jr          $ra
    ctx->pc = 0x21B030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B030u;
        // 0x21b034: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B038u;
    // 0x21b038: 0x0  nop
    ctx->pc = 0x21b038u;
    // NOP
    // 0x21b03c: 0x0  nop
    ctx->pc = 0x21b03cu;
    // NOP
    ctx->pc = 0x21b040u;
}
