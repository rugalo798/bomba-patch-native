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

// Function: sub_002CFDF0
// Address: 0x2cfdf0 - 0x2cff00
void sub_002CFDF0_0x2cfdf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CFDF0_0x2cfdf0");
#endif

    switch (ctx->pc) {
        case 0x2cfe24u: goto label_2cfe24;
        case 0x2cfe34u: goto label_2cfe34;
        case 0x2cfe5cu: goto label_2cfe5c;
        case 0x2cfe64u: goto label_2cfe64;
        case 0x2cfe6cu: goto label_2cfe6c;
        case 0x2cfe78u: goto label_2cfe78;
        case 0x2cfe84u: goto label_2cfe84;
        case 0x2cfec0u: goto label_2cfec0;
        case 0x2cfedcu: goto label_2cfedc;
        default: break;
    }

    ctx->pc = 0x2cfdf0u;

    // 0x2cfdf0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2cfdf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2cfdf4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2cfdf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2cfdf8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2cfdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2cfdfc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cfdfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cfe00: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2cfe00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfe04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cfe04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cfe08: 0x12600034  beqz        $s3, . + 4 + (0x34 << 2)
    ctx->pc = 0x2CFE08u;
    {
        const bool branch_taken_0x2cfe08 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFE08u;
        // 0x2cfe0c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfe08) {
            ctx->pc = 0x2CFEDCu;
            goto label_2cfedc;
        }
    }
    ctx->pc = 0x2CFE10u;
    // 0x2cfe10: 0x28a10002  slti        $at, $a1, 0x2
    ctx->pc = 0x2cfe10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cfe14: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CFE14u;
    {
        const bool branch_taken_0x2cfe14 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cfe14) {
            ctx->pc = 0x2CFE24u;
            goto label_2cfe24;
        }
    }
    ctx->pc = 0x2CFE1Cu;
    // 0x2cfe1c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CFE1Cu;
    {
        const bool branch_taken_0x2cfe1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFE1Cu;
        // 0x2cfe20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfe1c) {
            ctx->pc = 0x2CFE34u;
            goto label_2cfe34;
        }
    }
    ctx->pc = 0x2CFE24u;
label_2cfe24:
    // 0x2cfe24: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CFE24u;
    {
        const bool branch_taken_0x2cfe24 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2cfe24) {
            ctx->pc = 0x2CFE34u;
            goto label_2cfe34;
        }
    }
    ctx->pc = 0x2CFE2Cu;
    // 0x2cfe2c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2CFE2Cu;
    {
        const bool branch_taken_0x2cfe2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFE2Cu;
        // 0x2cfe30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfe2c) {
            ctx->pc = 0x2CFE34u;
            goto label_2cfe34;
        }
    }
    ctx->pc = 0x2CFE34u;
label_2cfe34:
    // 0x2cfe34: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x2cfe34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x2cfe38: 0x10a30028  beq         $a1, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x2CFE38u;
    {
        const bool branch_taken_0x2cfe38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cfe38) {
            ctx->pc = 0x2CFEDCu;
            goto label_2cfedc;
        }
    }
    ctx->pc = 0x2CFE40u;
    // 0x2cfe40: 0xae650010  sw          $a1, 0x10($s3)
    ctx->pc = 0x2cfe40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 5));
    // 0x2cfe44: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x2cfe44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x2cfe48: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CFE48u;
    {
        const bool branch_taken_0x2cfe48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cfe48) {
            ctx->pc = 0x2CFE4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CFE48u;
            // 0x2cfe4c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CFE64u;
            goto label_2cfe64;
        }
    }
    ctx->pc = 0x2CFE50u;
    // 0x2cfe50: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2cfe50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cfe54: 0xc081858  jal         func_206160
    ctx->pc = 0x2CFE54u;
    SET_GPR_U32(ctx, 31, 0x2CFE5Cu);
    ctx->pc = 0x2CFE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFE54u;
    // 0x2cfe58: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2CFE54u, 0x2CFE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFE5Cu;
label_2cfe5c:
    // 0x2cfe5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2CFE5Cu;
    {
        const bool branch_taken_0x2cfe5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFE5Cu;
        // 0x2cfe60: 0x8e640020  lw          $a0, 0x20($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfe5c) {
            ctx->pc = 0x2CFE70u;
            goto label_2cfe70;
        }
    }
    ctx->pc = 0x2CFE64u;
label_2cfe64:
    // 0x2cfe64: 0xc081858  jal         func_206160
    ctx->pc = 0x2CFE64u;
    SET_GPR_U32(ctx, 31, 0x2CFE6Cu);
    ctx->pc = 0x2CFE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFE64u;
    // 0x2cfe68: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2CFE64u, 0x2CFE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFE6Cu;
label_2cfe6c:
    // 0x2cfe6c: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x2cfe6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_2cfe70:
    // 0x2cfe70: 0xc079fe0  jal         func_1E7F80
    ctx->pc = 0x2CFE70u;
    SET_GPR_U32(ctx, 31, 0x2CFE78u);
    ctx->pc = 0x2CFE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFE70u;
    // 0x2cfe74: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F80u, 0x2CFE70u, 0x2CFE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFE78u;
label_2cfe78:
    // 0x2cfe78: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2cfe78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfe7c: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x2cfe7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfe80: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x2cfe80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2cfe84:
    // 0x2cfe84: 0x1260000e  beqz        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x2CFE84u;
    {
        const bool branch_taken_0x2cfe84 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFE84u;
        // 0x2cfe88: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfe84) {
            ctx->pc = 0x2CFEC0u;
            goto label_2cfec0;
        }
    }
    ctx->pc = 0x2CFE8Cu;
    // 0x2cfe8c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2cfe8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2cfe90: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2cfe90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cfe94: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2cfe94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cfe98: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CFE98u;
    {
        const bool branch_taken_0x2cfe98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2cfe98) {
            ctx->pc = 0x2CFEB0u;
            goto label_2cfeb0;
        }
    }
    ctx->pc = 0x2CFEA0u;
    // 0x2cfea0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2cfea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cfea4: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CFEA4u;
    {
        const bool branch_taken_0x2cfea4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2cfea4) {
            ctx->pc = 0x2CFEC0u;
            goto label_2cfec0;
        }
    }
    ctx->pc = 0x2CFEACu;
    // 0x2cfeac: 0x0  nop
    ctx->pc = 0x2cfeacu;
    // NOP
label_2cfeb0:
    // 0x2cfeb0: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x2cfeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
    // 0x2cfeb4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cfeb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfeb8: 0xc0b4030  jal         func_2D00C0
    ctx->pc = 0x2CFEB8u;
    SET_GPR_U32(ctx, 31, 0x2CFEC0u);
    ctx->pc = 0x2CFEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFEB8u;
    // 0x2cfebc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D00C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D00C0u, 0x2CFEB8u, 0x2CFEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFEC0u;
label_2cfec0:
    // 0x2cfec0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2cfec0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2cfec4: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2cfec4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cfec8: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x2cfec8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x2cfecc: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2CFECCu;
    {
        const bool branch_taken_0x2cfecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CFED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFECCu;
        // 0x2cfed0: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfecc) {
            ctx->pc = 0x2CFE84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cfe84;
        }
    }
    ctx->pc = 0x2CFED4u;
    // 0x2cfed4: 0xc0b40e0  jal         func_2D0380
    ctx->pc = 0x2CFED4u;
    SET_GPR_U32(ctx, 31, 0x2CFEDCu);
    ctx->pc = 0x2CFED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFED4u;
    // 0x2cfed8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0380u, 0x2CFED4u, 0x2CFEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFEDCu;
label_2cfedc:
    // 0x2cfedc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2cfedcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cfee0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2cfee0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cfee4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cfee4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cfee8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cfee8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cfeec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cfeecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cfef0: 0x3e00008  jr          $ra
    ctx->pc = 0x2CFEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CFEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFEF0u;
        // 0x2cfef4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CFEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CFEF8u;
    // 0x2cfef8: 0x0  nop
    ctx->pc = 0x2cfef8u;
    // NOP
    // 0x2cfefc: 0x0  nop
    ctx->pc = 0x2cfefcu;
    // NOP
    ctx->pc = 0x2cff00u;
}
