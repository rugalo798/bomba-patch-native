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

// Function: sub_002AFA60
// Address: 0x2afa60 - 0x2aff80
void sub_002AFA60_0x2afa60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AFA60_0x2afa60");
#endif

    switch (ctx->pc) {
        case 0x2afa7cu: goto label_2afa7c;
        case 0x2afa98u: goto label_2afa98;
        case 0x2afaa0u: goto label_2afaa0;
        case 0x2afaa8u: goto label_2afaa8;
        case 0x2afab0u: goto label_2afab0;
        case 0x2afaccu: goto label_2afacc;
        case 0x2afad4u: goto label_2afad4;
        case 0x2afaecu: goto label_2afaec;
        case 0x2afb0cu: goto label_2afb0c;
        case 0x2afb20u: goto label_2afb20;
        case 0x2afb74u: goto label_2afb74;
        case 0x2afb80u: goto label_2afb80;
        case 0x2afb90u: goto label_2afb90;
        case 0x2afb94u: goto label_2afb94;
        case 0x2afba4u: goto label_2afba4;
        case 0x2afbacu: goto label_2afbac;
        case 0x2afbb4u: goto label_2afbb4;
        case 0x2afbccu: goto label_2afbcc;
        case 0x2afbd8u: goto label_2afbd8;
        case 0x2afbf0u: goto label_2afbf0;
        case 0x2afbf8u: goto label_2afbf8;
        case 0x2afc00u: goto label_2afc00;
        case 0x2afc2cu: goto label_2afc2c;
        case 0x2afcacu: goto label_2afcac;
        case 0x2afcb8u: goto label_2afcb8;
        case 0x2afcc8u: goto label_2afcc8;
        case 0x2afcccu: goto label_2afccc;
        case 0x2afcdcu: goto label_2afcdc;
        case 0x2afce4u: goto label_2afce4;
        case 0x2afcecu: goto label_2afcec;
        case 0x2afd04u: goto label_2afd04;
        case 0x2afd10u: goto label_2afd10;
        case 0x2afd28u: goto label_2afd28;
        case 0x2afd30u: goto label_2afd30;
        case 0x2afd38u: goto label_2afd38;
        case 0x2afd68u: goto label_2afd68;
        case 0x2afde4u: goto label_2afde4;
        case 0x2afdecu: goto label_2afdec;
        case 0x2afdf4u: goto label_2afdf4;
        case 0x2afe10u: goto label_2afe10;
        case 0x2afe18u: goto label_2afe18;
        case 0x2afe20u: goto label_2afe20;
        case 0x2afe34u: goto label_2afe34;
        case 0x2afe50u: goto label_2afe50;
        case 0x2afea4u: goto label_2afea4;
        case 0x2afeb0u: goto label_2afeb0;
        case 0x2afec0u: goto label_2afec0;
        case 0x2afec4u: goto label_2afec4;
        case 0x2afed4u: goto label_2afed4;
        case 0x2afedcu: goto label_2afedc;
        case 0x2afee4u: goto label_2afee4;
        case 0x2afefcu: goto label_2afefc;
        case 0x2aff08u: goto label_2aff08;
        case 0x2aff20u: goto label_2aff20;
        case 0x2aff28u: goto label_2aff28;
        case 0x2aff30u: goto label_2aff30;
        case 0x2aff5cu: goto label_2aff5c;
        default: break;
    }

    ctx->pc = 0x2afa60u;

    // 0x2afa60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2afa60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2afa64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2afa64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2afa68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2afa68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2afa6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2afa6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2afa70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2afa70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afa74: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AFA74u;
    SET_GPR_U32(ctx, 31, 0x2AFA7Cu);
    ctx->pc = 0x2AFA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFA74u;
    // 0x2afa78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AFA74u, 0x2AFA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFA7Cu;
label_2afa7c:
    // 0x2afa7c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2afa7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2afa80: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2afa80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2afa84: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AFA84u;
    {
        const bool branch_taken_0x2afa84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2afa84) {
            ctx->pc = 0x2AFAA8u;
            goto label_2afaa8;
        }
    }
    ctx->pc = 0x2AFA8Cu;
    // 0x2afa8c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2afa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2afa90: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AFA90u;
    {
        const bool branch_taken_0x2afa90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2afa90) {
            ctx->pc = 0x2AFAA8u;
            goto label_2afaa8;
        }
    }
    ctx->pc = 0x2AFA98u;
label_2afa98:
    // 0x2afa98: 0x5200000c  beql        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2AFA98u;
    {
        const bool branch_taken_0x2afa98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2afa98) {
            ctx->pc = 0x2AFA9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AFA98u;
            // 0x2afa9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AFACCu;
            goto label_2afacc;
        }
    }
    ctx->pc = 0x2AFAA0u;
label_2afaa0:
    // 0x2afaa0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2AFAA0u;
    {
        const bool branch_taken_0x2afaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFAA0u;
        // 0x2afaa4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afaa0) {
            ctx->pc = 0x2AFB0Cu;
            goto label_2afb0c;
        }
    }
    ctx->pc = 0x2AFAA8u;
label_2afaa8:
    // 0x2afaa8: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AFAA8u;
    SET_GPR_U32(ctx, 31, 0x2AFAB0u);
    ctx->pc = 0x2AFAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFAA8u;
    // 0x2afaac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AFAA8u, 0x2AFAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFAB0u;
label_2afab0:
    // 0x2afab0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2afab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2afab4: 0x9382a011  lbu         $v0, -0x5FEF($gp)
    ctx->pc = 0x2afab4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2afab8: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2afab8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2afabc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2afabcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2afac0: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2afac0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2afac4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2AFAC4u;
    {
        const bool branch_taken_0x2afac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFAC4u;
        // 0x2afac8: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afac4) {
            ctx->pc = 0x2AFA98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2afa98;
        }
    }
    ctx->pc = 0x2AFACCu;
label_2afacc:
    // 0x2afacc: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AFACCu;
    SET_GPR_U32(ctx, 31, 0x2AFAD4u);
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AFACCu, 0x2AFAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFAD4u;
label_2afad4:
    // 0x2afad4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2afad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2afad8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2afad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2afadc: 0x1462fff0  bne         $v1, $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2AFADCu;
    {
        const bool branch_taken_0x2afadc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2afadc) {
            ctx->pc = 0x2AFAA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2afaa0;
        }
    }
    ctx->pc = 0x2AFAE4u;
    // 0x2afae4: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AFAE4u;
    SET_GPR_U32(ctx, 31, 0x2AFAECu);
    ctx->pc = 0x2AFAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFAE4u;
    // 0x2afae8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AFAE4u, 0x2AFAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFAECu;
label_2afaec:
    // 0x2afaec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2afaecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2afaf0: 0x9382a011  lbu         $v0, -0x5FEF($gp)
    ctx->pc = 0x2afaf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2afaf4: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2afaf4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2afaf8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2afaf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2afafc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2afafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2afb00: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2afb00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2afb04: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x2AFB04u;
    {
        const bool branch_taken_0x2afb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFB04u;
        // 0x2afb08: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afb04) {
            ctx->pc = 0x2AFAA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2afaa0;
        }
    }
    ctx->pc = 0x2AFB0Cu;
label_2afb0c:
    // 0x2afb0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2afb0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2afb10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2afb10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2afb14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2afb14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2afb18: 0x3e00008  jr          $ra
    ctx->pc = 0x2AFB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AFB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFB18u;
        // 0x2afb1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AFB20u;
label_2afb20:
    // 0x2afb20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2afb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2afb24: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2afb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2afb28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2afb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2afb2c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2afb2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afb30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2afb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2afb34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2afb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2afb38: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2afb38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afb3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2afb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2afb40: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2afb40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afb44: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2afb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2afb48: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2afb48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afb4c: 0x1262002c  beq         $s3, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2AFB4Cu;
    {
        const bool branch_taken_0x2afb4c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AFB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFB4Cu;
        // 0x2afb50: 0xa386a011  sb          $a2, -0x5FEF($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942737), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afb4c) {
            ctx->pc = 0x2AFC00u;
            goto label_2afc00;
        }
    }
    ctx->pc = 0x2AFB54u;
    // 0x2afb54: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x2afb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2afb58: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AFB58u;
    {
        const bool branch_taken_0x2afb58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2afb58) {
            ctx->pc = 0x2AFB74u;
            goto label_2afb74;
        }
    }
    ctx->pc = 0x2AFB60u;
    // 0x2afb60: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x2afb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2afb64: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AFB64u;
    {
        const bool branch_taken_0x2afb64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2afb64) {
            ctx->pc = 0x2AFB74u;
            goto label_2afb74;
        }
    }
    ctx->pc = 0x2AFB6Cu;
    // 0x2afb6c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2AFB6Cu;
    {
        const bool branch_taken_0x2afb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFB6Cu;
        // 0x2afb70: 0xa383a012  sb          $v1, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afb6c) {
            ctx->pc = 0x2AFC04u;
            goto label_2afc04;
        }
    }
    ctx->pc = 0x2AFB74u;
label_2afb74:
    // 0x2afb74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2afb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afb78: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AFB78u;
    SET_GPR_U32(ctx, 31, 0x2AFB80u);
    ctx->pc = 0x2AFB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFB78u;
    // 0x2afb7c: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AFB78u, 0x2AFB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFB80u;
label_2afb80:
    // 0x2afb80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2afb80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2afb84: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2afb84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2afb88: 0x54450008  bnel        $v0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AFB88u;
    {
        const bool branch_taken_0x2afb88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2afb88) {
            ctx->pc = 0x2AFB8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AFB88u;
            // 0x2afb8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AFBACu;
            goto label_2afbac;
        }
    }
    ctx->pc = 0x2AFB90u;
label_2afb90:
    // 0x2afb90: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2afb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2afb94:
    // 0x2afb94: 0x5202001a  beql        $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2AFB94u;
    {
        const bool branch_taken_0x2afb94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2afb94) {
            ctx->pc = 0x2AFB98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AFB94u;
            // 0x2afb98: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AFC00u;
            goto label_2afc00;
        }
    }
    ctx->pc = 0x2AFB9Cu;
    // 0x2afb9c: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AFB9Cu;
    SET_GPR_U32(ctx, 31, 0x2AFBA4u);
    ctx->pc = 0x2AFBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFB9Cu;
    // 0x2afba0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AFB9Cu, 0x2AFBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFBA4u;
label_2afba4:
    // 0x2afba4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2AFBA4u;
    {
        const bool branch_taken_0x2afba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFBA4u;
        // 0x2afba8: 0x90430001  lbu         $v1, 0x1($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afba4) {
            ctx->pc = 0x2AFC00u;
            goto label_2afc00;
        }
    }
    ctx->pc = 0x2AFBACu;
label_2afbac:
    // 0x2afbac: 0xc2f74cc  jal         func_BDD330
    ctx->pc = 0x2AFBACu;
    SET_GPR_U32(ctx, 31, 0x2AFBB4u);
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2AFBACu, 0x2AFBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFBB4u;
label_2afbb4:
    // 0x2afbb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2afbb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afbb8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2afbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2afbbc: 0x1602fff4  bne         $s0, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2AFBBCu;
    {
        const bool branch_taken_0x2afbbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2afbbc) {
            ctx->pc = 0x2AFB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2afb90;
        }
    }
    ctx->pc = 0x2AFBC4u;
    // 0x2afbc4: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2AFBC4u;
    SET_GPR_U32(ctx, 31, 0x2AFBCCu);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2AFBC4u, 0x2AFBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFBCCu;
label_2afbcc:
    // 0x2afbcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2afbccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afbd0: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AFBD0u;
    SET_GPR_U32(ctx, 31, 0x2AFBD8u);
    ctx->pc = 0x2AFBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFBD0u;
    // 0x2afbd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AFBD0u, 0x2AFBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFBD8u;
label_2afbd8:
    // 0x2afbd8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2afbd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2afbdc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2afbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2afbe0: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AFBE0u;
    {
        const bool branch_taken_0x2afbe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2afbe0) {
            ctx->pc = 0x2AFBE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AFBE0u;
            // 0x2afbe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AFBF0u;
            goto label_2afbf0;
        }
    }
    ctx->pc = 0x2AFBE8u;
    // 0x2afbe8: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2AFBE8u;
    {
        const bool branch_taken_0x2afbe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFBE8u;
        // 0x2afbec: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afbe8) {
            ctx->pc = 0x2AFB94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2afb94;
        }
    }
    ctx->pc = 0x2AFBF0u;
label_2afbf0:
    // 0x2afbf0: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2AFBF0u;
    SET_GPR_U32(ctx, 31, 0x2AFBF8u);
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2AFBF0u, 0x2AFBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFBF8u;
label_2afbf8:
    // 0x2afbf8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2AFBF8u;
    {
        const bool branch_taken_0x2afbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFBF8u;
        // 0x2afbfc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afbf8) {
            ctx->pc = 0x2AFB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2afb90;
        }
    }
    ctx->pc = 0x2AFC00u;
label_2afc00:
    // 0x2afc00: 0xa383a012  sb          $v1, -0x5FEE($gp)
    ctx->pc = 0x2afc00u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 3));
label_2afc04:
    // 0x2afc04: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2afc04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2afc08: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x2afc08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2afc0c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2afc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2afc10: 0x2442b140  addiu       $v0, $v0, -0x4EC0
    ctx->pc = 0x2afc10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947136));
    // 0x2afc14: 0xa386a013  sb          $a2, -0x5FED($gp)
    ctx->pc = 0x2afc14u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 6));
    // 0x2afc18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2afc18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2afc1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2afc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afc20: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2afc20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2afc24: 0xc2f7334  jal         func_BDCCD0
    ctx->pc = 0x2AFC24u;
    SET_GPR_U32(ctx, 31, 0x2AFC2Cu);
    ctx->pc = 0x2AFC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFC24u;
    // 0x2afc28: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCCD0u, 0x2AFC24u, 0x2AFC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFC2Cu;
label_2afc2c:
    // 0x2afc2c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2afc2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2afc30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2afc30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2afc34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2afc34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2afc38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2afc38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2afc3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2afc3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2afc40: 0x3e00008  jr          $ra
    ctx->pc = 0x2AFC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AFC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFC40u;
        // 0x2afc44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AFC48u;
    // 0x2afc48: 0x0  nop
    ctx->pc = 0x2afc48u;
    // NOP
    // 0x2afc4c: 0x0  nop
    ctx->pc = 0x2afc4cu;
    // NOP
    // 0x2afc50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2afc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2afc54: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2afc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2afc58: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2afc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2afc5c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2afc5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afc60: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2afc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2afc64: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2afc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2afc68: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2afc68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afc6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2afc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2afc70: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2afc70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afc74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2afc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2afc78: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2afc78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afc7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2afc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2afc80: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x2afc80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afc84: 0x1282002c  beq         $s4, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2AFC84u;
    {
        const bool branch_taken_0x2afc84 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AFC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFC84u;
        // 0x2afc88: 0xa386a011  sb          $a2, -0x5FEF($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942737), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afc84) {
            ctx->pc = 0x2AFD38u;
            goto label_2afd38;
        }
    }
    ctx->pc = 0x2AFC8Cu;
    // 0x2afc8c: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x2afc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2afc90: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AFC90u;
    {
        const bool branch_taken_0x2afc90 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2afc90) {
            ctx->pc = 0x2AFCACu;
            goto label_2afcac;
        }
    }
    ctx->pc = 0x2AFC98u;
    // 0x2afc98: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x2afc98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2afc9c: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AFC9Cu;
    {
        const bool branch_taken_0x2afc9c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2afc9c) {
            ctx->pc = 0x2AFCACu;
            goto label_2afcac;
        }
    }
    ctx->pc = 0x2AFCA4u;
    // 0x2afca4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2AFCA4u;
    {
        const bool branch_taken_0x2afca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFCA4u;
        // 0x2afca8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afca4) {
            ctx->pc = 0x2AFD3Cu;
            goto label_2afd3c;
        }
    }
    ctx->pc = 0x2AFCACu;
label_2afcac:
    // 0x2afcac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2afcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afcb0: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AFCB0u;
    SET_GPR_U32(ctx, 31, 0x2AFCB8u);
    ctx->pc = 0x2AFCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFCB0u;
    // 0x2afcb4: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AFCB0u, 0x2AFCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFCB8u;
label_2afcb8:
    // 0x2afcb8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2afcb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2afcbc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2afcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2afcc0: 0x54450008  bnel        $v0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AFCC0u;
    {
        const bool branch_taken_0x2afcc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2afcc0) {
            ctx->pc = 0x2AFCC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AFCC0u;
            // 0x2afcc4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AFCE4u;
            goto label_2afce4;
        }
    }
    ctx->pc = 0x2AFCC8u;
label_2afcc8:
    // 0x2afcc8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2afcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2afccc:
    // 0x2afccc: 0x5202001a  beql        $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2AFCCCu;
    {
        const bool branch_taken_0x2afccc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2afccc) {
            ctx->pc = 0x2AFCD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AFCCCu;
            // 0x2afcd0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AFD38u;
            goto label_2afd38;
        }
    }
    ctx->pc = 0x2AFCD4u;
    // 0x2afcd4: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AFCD4u;
    SET_GPR_U32(ctx, 31, 0x2AFCDCu);
    ctx->pc = 0x2AFCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFCD4u;
    // 0x2afcd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AFCD4u, 0x2AFCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFCDCu;
label_2afcdc:
    // 0x2afcdc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2AFCDCu;
    {
        const bool branch_taken_0x2afcdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFCDCu;
        // 0x2afce0: 0x90430001  lbu         $v1, 0x1($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afcdc) {
            ctx->pc = 0x2AFD38u;
            goto label_2afd38;
        }
    }
    ctx->pc = 0x2AFCE4u;
label_2afce4:
    // 0x2afce4: 0xc2f74cc  jal         func_BDD330
    ctx->pc = 0x2AFCE4u;
    SET_GPR_U32(ctx, 31, 0x2AFCECu);
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2AFCE4u, 0x2AFCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFCECu;
label_2afcec:
    // 0x2afcec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2afcecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afcf0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2afcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2afcf4: 0x1602fff4  bne         $s0, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2AFCF4u;
    {
        const bool branch_taken_0x2afcf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2afcf4) {
            ctx->pc = 0x2AFCC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2afcc8;
        }
    }
    ctx->pc = 0x2AFCFCu;
    // 0x2afcfc: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2AFCFCu;
    SET_GPR_U32(ctx, 31, 0x2AFD04u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2AFCFCu, 0x2AFD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFD04u;
label_2afd04:
    // 0x2afd04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2afd04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afd08: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AFD08u;
    SET_GPR_U32(ctx, 31, 0x2AFD10u);
    ctx->pc = 0x2AFD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFD08u;
    // 0x2afd0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AFD08u, 0x2AFD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFD10u;
label_2afd10:
    // 0x2afd10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2afd10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2afd14: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2afd14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2afd18: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AFD18u;
    {
        const bool branch_taken_0x2afd18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2afd18) {
            ctx->pc = 0x2AFD1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AFD18u;
            // 0x2afd1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AFD28u;
            goto label_2afd28;
        }
    }
    ctx->pc = 0x2AFD20u;
    // 0x2afd20: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2AFD20u;
    {
        const bool branch_taken_0x2afd20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFD20u;
        // 0x2afd24: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afd20) {
            ctx->pc = 0x2AFCCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2afccc;
        }
    }
    ctx->pc = 0x2AFD28u;
label_2afd28:
    // 0x2afd28: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2AFD28u;
    SET_GPR_U32(ctx, 31, 0x2AFD30u);
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2AFD28u, 0x2AFD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFD30u;
label_2afd30:
    // 0x2afd30: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2AFD30u;
    {
        const bool branch_taken_0x2afd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFD30u;
        // 0x2afd34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afd30) {
            ctx->pc = 0x2AFCC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2afcc8;
        }
    }
    ctx->pc = 0x2AFD38u;
label_2afd38:
    // 0x2afd38: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2afd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2afd3c:
    // 0x2afd3c: 0xa383a012  sb          $v1, -0x5FEE($gp)
    ctx->pc = 0x2afd3cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 3));
    // 0x2afd40: 0xa382a013  sb          $v0, -0x5FED($gp)
    ctx->pc = 0x2afd40u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 2));
    // 0x2afd44: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2afd44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2afd48: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2afd48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2afd4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2afd4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afd50: 0x2442b140  addiu       $v0, $v0, -0x4EC0
    ctx->pc = 0x2afd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947136));
    // 0x2afd54: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2afd54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afd58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2afd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2afd5c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2afd5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2afd60: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2AFD60u;
    SET_GPR_U32(ctx, 31, 0x2AFD68u);
    ctx->pc = 0x2AFD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFD60u;
    // 0x2afd64: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2AFD60u, 0x2AFD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFD68u;
label_2afd68:
    // 0x2afd68: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2afd68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2afd6c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2afd6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2afd70: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2afd70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2afd74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2afd74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2afd78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2afd78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2afd7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2afd7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2afd80: 0x3e00008  jr          $ra
    ctx->pc = 0x2AFD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AFD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFD80u;
        // 0x2afd84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFD80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AFD88u;
    // 0x2afd88: 0x0  nop
    ctx->pc = 0x2afd88u;
    // NOP
    // 0x2afd8c: 0x0  nop
    ctx->pc = 0x2afd8cu;
    // NOP
    // 0x2afd90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2afd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2afd94: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2afd94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2afd98: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2afd98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2afd9c: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x2afd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2afda0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2afda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2afda4: 0x2442b140  addiu       $v0, $v0, -0x4EC0
    ctx->pc = 0x2afda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947136));
    // 0x2afda8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2afda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2afdac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2afdacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2afdb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2afdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2afdb4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2afdb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afdb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2afdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2afdbc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2afdbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2afdc0: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2afdc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2afdc4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x2afdc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afdc8: 0xa386a011  sb          $a2, -0x5FEF($gp)
    ctx->pc = 0x2afdc8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942737), (uint8_t)GPR_U32(ctx, 6));
    // 0x2afdcc: 0xa384a012  sb          $a0, -0x5FEE($gp)
    ctx->pc = 0x2afdccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 4));
    // 0x2afdd0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x2afdd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2afdd4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AFDD4u;
    {
        const bool branch_taken_0x2afdd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AFDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFDD4u;
        // 0x2afdd8: 0xa385a013  sb          $a1, -0x5FED($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afdd4) {
            ctx->pc = 0x2AFDECu;
            goto label_2afdec;
        }
    }
    ctx->pc = 0x2AFDDCu;
    // 0x2afddc: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2AFDDCu;
    SET_GPR_U32(ctx, 31, 0x2AFDE4u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2AFDDCu, 0x2AFDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFDE4u;
label_2afde4:
    // 0x2afde4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AFDE4u;
    {
        const bool branch_taken_0x2afde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFDE4u;
        // 0x2afde8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afde4) {
            ctx->pc = 0x2AFDF8u;
            goto label_2afdf8;
        }
    }
    ctx->pc = 0x2AFDECu;
label_2afdec:
    // 0x2afdec: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AFDECu;
    SET_GPR_U32(ctx, 31, 0x2AFDF4u);
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AFDECu, 0x2AFDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFDF4u;
label_2afdf4:
    // 0x2afdf4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2afdf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2afdf8:
    // 0x2afdf8: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x2afdf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2afdfc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2afdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2afe00: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AFE00u;
    {
        const bool branch_taken_0x2afe00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2afe00) {
            ctx->pc = 0x2AFE04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AFE00u;
            // 0x2afe04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AFE18u;
            goto label_2afe18;
        }
    }
    ctx->pc = 0x2AFE08u;
    // 0x2afe08: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2AFE08u;
    SET_GPR_U32(ctx, 31, 0x2AFE10u);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2AFE08u, 0x2AFE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFE10u;
label_2afe10:
    // 0x2afe10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AFE10u;
    {
        const bool branch_taken_0x2afe10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFE10u;
        // 0x2afe14: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afe10) {
            ctx->pc = 0x2AFE24u;
            goto label_2afe24;
        }
    }
    ctx->pc = 0x2AFE18u;
label_2afe18:
    // 0x2afe18: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AFE18u;
    SET_GPR_U32(ctx, 31, 0x2AFE20u);
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AFE18u, 0x2AFE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFE20u;
label_2afe20:
    // 0x2afe20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2afe20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2afe24:
    // 0x2afe24: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2afe24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afe28: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2afe28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afe2c: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2AFE2Cu;
    SET_GPR_U32(ctx, 31, 0x2AFE34u);
    ctx->pc = 0x2AFE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFE2Cu;
    // 0x2afe30: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2AFE2Cu, 0x2AFE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFE34u;
label_2afe34:
    // 0x2afe34: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2afe34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2afe38: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2afe38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2afe3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2afe3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2afe40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2afe40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2afe44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2afe44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2afe48: 0x3e00008  jr          $ra
    ctx->pc = 0x2AFE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AFE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFE48u;
        // 0x2afe4c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AFE50u;
label_2afe50:
    // 0x2afe50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2afe50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2afe54: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2afe54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2afe58: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2afe58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2afe5c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2afe5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afe60: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2afe60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2afe64: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2afe64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2afe68: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2afe68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afe6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2afe6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2afe70: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2afe70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afe74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2afe74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2afe78: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2afe78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afe7c: 0x1262002c  beq         $s3, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2AFE7Cu;
    {
        const bool branch_taken_0x2afe7c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AFE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFE7Cu;
        // 0x2afe80: 0xa386a011  sb          $a2, -0x5FEF($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942737), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afe7c) {
            ctx->pc = 0x2AFF30u;
            goto label_2aff30;
        }
    }
    ctx->pc = 0x2AFE84u;
    // 0x2afe84: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x2afe84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2afe88: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AFE88u;
    {
        const bool branch_taken_0x2afe88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2afe88) {
            ctx->pc = 0x2AFEA4u;
            goto label_2afea4;
        }
    }
    ctx->pc = 0x2AFE90u;
    // 0x2afe90: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x2afe90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2afe94: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AFE94u;
    {
        const bool branch_taken_0x2afe94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2afe94) {
            ctx->pc = 0x2AFEA4u;
            goto label_2afea4;
        }
    }
    ctx->pc = 0x2AFE9Cu;
    // 0x2afe9c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2AFE9Cu;
    {
        const bool branch_taken_0x2afe9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFE9Cu;
        // 0x2afea0: 0xa383a012  sb          $v1, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afe9c) {
            ctx->pc = 0x2AFF34u;
            goto label_2aff34;
        }
    }
    ctx->pc = 0x2AFEA4u;
label_2afea4:
    // 0x2afea4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2afea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afea8: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AFEA8u;
    SET_GPR_U32(ctx, 31, 0x2AFEB0u);
    ctx->pc = 0x2AFEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFEA8u;
    // 0x2afeac: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AFEA8u, 0x2AFEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFEB0u;
label_2afeb0:
    // 0x2afeb0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2afeb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2afeb4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2afeb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2afeb8: 0x54450008  bnel        $v0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AFEB8u;
    {
        const bool branch_taken_0x2afeb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2afeb8) {
            ctx->pc = 0x2AFEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AFEB8u;
            // 0x2afebc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AFEDCu;
            goto label_2afedc;
        }
    }
    ctx->pc = 0x2AFEC0u;
label_2afec0:
    // 0x2afec0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2afec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2afec4:
    // 0x2afec4: 0x5202001a  beql        $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2AFEC4u;
    {
        const bool branch_taken_0x2afec4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2afec4) {
            ctx->pc = 0x2AFEC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AFEC4u;
            // 0x2afec8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AFF30u;
            goto label_2aff30;
        }
    }
    ctx->pc = 0x2AFECCu;
    // 0x2afecc: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AFECCu;
    SET_GPR_U32(ctx, 31, 0x2AFED4u);
    ctx->pc = 0x2AFED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFECCu;
    // 0x2afed0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AFECCu, 0x2AFED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFED4u;
label_2afed4:
    // 0x2afed4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2AFED4u;
    {
        const bool branch_taken_0x2afed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFED4u;
        // 0x2afed8: 0x90430001  lbu         $v1, 0x1($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afed4) {
            ctx->pc = 0x2AFF30u;
            goto label_2aff30;
        }
    }
    ctx->pc = 0x2AFEDCu;
label_2afedc:
    // 0x2afedc: 0xc2f74cc  jal         func_BDD330
    ctx->pc = 0x2AFEDCu;
    SET_GPR_U32(ctx, 31, 0x2AFEE4u);
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2AFEDCu, 0x2AFEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFEE4u;
label_2afee4:
    // 0x2afee4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2afee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afee8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2afee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2afeec: 0x1602fff4  bne         $s0, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2AFEECu;
    {
        const bool branch_taken_0x2afeec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2afeec) {
            ctx->pc = 0x2AFEC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2afec0;
        }
    }
    ctx->pc = 0x2AFEF4u;
    // 0x2afef4: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2AFEF4u;
    SET_GPR_U32(ctx, 31, 0x2AFEFCu);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2AFEF4u, 0x2AFEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFEFCu;
label_2afefc:
    // 0x2afefc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2afefcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aff00: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AFF00u;
    SET_GPR_U32(ctx, 31, 0x2AFF08u);
    ctx->pc = 0x2AFF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFF00u;
    // 0x2aff04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AFF00u, 0x2AFF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFF08u;
label_2aff08:
    // 0x2aff08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2aff08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aff0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2aff0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aff10: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AFF10u;
    {
        const bool branch_taken_0x2aff10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2aff10) {
            ctx->pc = 0x2AFF14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AFF10u;
            // 0x2aff14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AFF20u;
            goto label_2aff20;
        }
    }
    ctx->pc = 0x2AFF18u;
    // 0x2aff18: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2AFF18u;
    {
        const bool branch_taken_0x2aff18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFF18u;
        // 0x2aff1c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aff18) {
            ctx->pc = 0x2AFEC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2afec4;
        }
    }
    ctx->pc = 0x2AFF20u;
label_2aff20:
    // 0x2aff20: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2AFF20u;
    SET_GPR_U32(ctx, 31, 0x2AFF28u);
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2AFF20u, 0x2AFF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFF28u;
label_2aff28:
    // 0x2aff28: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2AFF28u;
    {
        const bool branch_taken_0x2aff28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFF28u;
        // 0x2aff2c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aff28) {
            ctx->pc = 0x2AFEC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2afec0;
        }
    }
    ctx->pc = 0x2AFF30u;
label_2aff30:
    // 0x2aff30: 0xa383a012  sb          $v1, -0x5FEE($gp)
    ctx->pc = 0x2aff30u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 3));
label_2aff34:
    // 0x2aff34: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2aff34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2aff38: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x2aff38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2aff3c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2aff3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2aff40: 0x2442b140  addiu       $v0, $v0, -0x4EC0
    ctx->pc = 0x2aff40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947136));
    // 0x2aff44: 0xa386a013  sb          $a2, -0x5FED($gp)
    ctx->pc = 0x2aff44u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 6));
    // 0x2aff48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2aff48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aff4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2aff4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aff50: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2aff50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2aff54: 0xc2f737c  jal         func_BDCDF0
    ctx->pc = 0x2AFF54u;
    SET_GPR_U32(ctx, 31, 0x2AFF5Cu);
    ctx->pc = 0x2AFF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFF54u;
    // 0x2aff58: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCDF0u, 0x2AFF54u, 0x2AFF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFF5Cu;
label_2aff5c:
    // 0x2aff5c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2aff5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2aff60: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2aff60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2aff64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2aff64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aff68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2aff68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aff6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2aff6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aff70: 0x3e00008  jr          $ra
    ctx->pc = 0x2AFF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AFF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFF70u;
        // 0x2aff74: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AFF78u;
    // 0x2aff78: 0x0  nop
    ctx->pc = 0x2aff78u;
    // NOP
    // 0x2aff7c: 0x0  nop
    ctx->pc = 0x2aff7cu;
    // NOP
    ctx->pc = 0x2aff80u;
}
