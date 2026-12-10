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

// Function: sub_002CBE20
// Address: 0x2cbe20 - 0x2cc060
void sub_002CBE20_0x2cbe20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CBE20_0x2cbe20");
#endif

    switch (ctx->pc) {
        case 0x2cbe7cu: goto label_2cbe7c;
        case 0x2cbe94u: goto label_2cbe94;
        case 0x2cbea4u: goto label_2cbea4;
        case 0x2cbeb0u: goto label_2cbeb0;
        case 0x2cbedcu: goto label_2cbedc;
        case 0x2cbee4u: goto label_2cbee4;
        case 0x2cbefcu: goto label_2cbefc;
        case 0x2cbf04u: goto label_2cbf04;
        case 0x2cbf18u: goto label_2cbf18;
        case 0x2cbf34u: goto label_2cbf34;
        case 0x2cbf3cu: goto label_2cbf3c;
        case 0x2cbf48u: goto label_2cbf48;
        case 0x2cbf54u: goto label_2cbf54;
        case 0x2cbf5cu: goto label_2cbf5c;
        case 0x2cbf6cu: goto label_2cbf6c;
        case 0x2cbf78u: goto label_2cbf78;
        case 0x2cbfa4u: goto label_2cbfa4;
        case 0x2cbfacu: goto label_2cbfac;
        case 0x2cbfc4u: goto label_2cbfc4;
        case 0x2cbfccu: goto label_2cbfcc;
        case 0x2cbfe0u: goto label_2cbfe0;
        case 0x2cbffcu: goto label_2cbffc;
        case 0x2cc008u: goto label_2cc008;
        case 0x2cc010u: goto label_2cc010;
        case 0x2cc01cu: goto label_2cc01c;
        case 0x2cc028u: goto label_2cc028;
        case 0x2cc030u: goto label_2cc030;
        default: break;
    }

    ctx->pc = 0x2cbe20u;

    // 0x2cbe20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2cbe20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2cbe24: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2cbe24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2cbe28: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2cbe28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2cbe2c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2cbe2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2cbe30: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2cbe30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2cbe34: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2cbe34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2cbe38: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2cbe38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbe3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2cbe3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2cbe40: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2cbe40u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2cbe44: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2cbe44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cbe48: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2cbe48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2cbe4c: 0x10600078  beqz        $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x2CBE4Cu;
    {
        const bool branch_taken_0x2cbe4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBE4Cu;
        // 0x2cbe50: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbe4c) {
            ctx->pc = 0x2CC030u;
            goto label_2cc030;
        }
    }
    ctx->pc = 0x2CBE54u;
    // 0x2cbe54: 0x1a200076  blez        $s1, . + 4 + (0x76 << 2)
    ctx->pc = 0x2CBE54u;
    {
        const bool branch_taken_0x2cbe54 = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x2cbe54) {
            ctx->pc = 0x2CC030u;
            goto label_2cc030;
        }
    }
    ctx->pc = 0x2CBE5Cu;
    // 0x2cbe5c: 0x2a21001c  slti        $at, $s1, 0x1C
    ctx->pc = 0x2cbe5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x2cbe60: 0x10200073  beqz        $at, . + 4 + (0x73 << 2)
    ctx->pc = 0x2CBE60u;
    {
        const bool branch_taken_0x2cbe60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbe60) {
            ctx->pc = 0x2CC030u;
            goto label_2cc030;
        }
    }
    ctx->pc = 0x2CBE68u;
    // 0x2cbe68: 0x30820100  andi        $v0, $a0, 0x100
    ctx->pc = 0x2cbe68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)256);
    // 0x2cbe6c: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2CBE6Cu;
    {
        const bool branch_taken_0x2cbe6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbe6c) {
            ctx->pc = 0x2CBF34u;
            goto label_2cbf34;
        }
    }
    ctx->pc = 0x2CBE74u;
    // 0x2cbe74: 0xc07a258  jal         func_1E8960
    ctx->pc = 0x2CBE74u;
    SET_GPR_U32(ctx, 31, 0x2CBE7Cu);
    ctx->pc = 0x2CBE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBE74u;
    // 0x2cbe78: 0x8e44001c  lw          $a0, 0x1C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8960u, 0x2CBE74u, 0x2CBE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBE7Cu;
label_2cbe7c:
    // 0x2cbe7c: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x2cbe7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x2cbe80: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2cbe80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2cbe84: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x2cbe84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x2cbe88: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2cbe88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2cbe8c: 0xc07a278  jal         func_1E89E0
    ctx->pc = 0x2CBE8Cu;
    SET_GPR_U32(ctx, 31, 0x2CBE94u);
    ctx->pc = 0x2CBE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBE8Cu;
    // 0x2cbe90: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E89E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E89E0u, 0x2CBE8Cu, 0x2CBE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBE94u;
label_2cbe94:
    // 0x2cbe94: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x2cbe94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    // 0x2cbe98: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x2cbe98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2cbe9c: 0xc07a250  jal         func_1E8940
    ctx->pc = 0x2CBE9Cu;
    SET_GPR_U32(ctx, 31, 0x2CBEA4u);
    ctx->pc = 0x2CBEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBE9Cu;
    // 0x2cbea0: 0x8e450018  lw          $a1, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8940u, 0x2CBE9Cu, 0x2CBEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBEA4u;
label_2cbea4:
    // 0x2cbea4: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x2cbea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2cbea8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2CBEA8u;
    SET_GPR_U32(ctx, 31, 0x2CBEB0u);
    ctx->pc = 0x2CBEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBEA8u;
    // 0x2cbeac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2CBEA8u, 0x2CBEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBEB0u;
label_2cbeb0:
    // 0x2cbeb0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2cbeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cbeb4: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2CBEB4u;
    {
        const bool branch_taken_0x2cbeb4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CBEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBEB4u;
        // 0x2cbeb8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbeb4) {
            ctx->pc = 0x2CBEE4u;
            goto label_2cbee4;
        }
    }
    ctx->pc = 0x2CBEBCu;
    // 0x2cbebc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2cbebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cbec0: 0x12230008  beq         $s1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CBEC0u;
    {
        const bool branch_taken_0x2cbec0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cbec0) {
            ctx->pc = 0x2CBEE4u;
            goto label_2cbee4;
        }
    }
    ctx->pc = 0x2CBEC8u;
    // 0x2cbec8: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2cbec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2cbecc: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CBECCu;
    {
        const bool branch_taken_0x2cbecc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2cbecc) {
            ctx->pc = 0x2CBEDCu;
            goto label_2cbedc;
        }
    }
    ctx->pc = 0x2CBED4u;
    // 0x2cbed4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CBED4u;
    {
        const bool branch_taken_0x2cbed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBED4u;
        // 0x2cbed8: 0xae440014  sw          $a0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbed4) {
            ctx->pc = 0x2CBEECu;
            goto label_2cbeec;
        }
    }
    ctx->pc = 0x2CBEDCu;
label_2cbedc:
    // 0x2cbedc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CBEDCu;
    {
        const bool branch_taken_0x2cbedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBEDCu;
        // 0x2cbee0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbedc) {
            ctx->pc = 0x2CBEE8u;
            goto label_2cbee8;
        }
    }
    ctx->pc = 0x2CBEE4u;
label_2cbee4:
    // 0x2cbee4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2cbee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2cbee8:
    // 0x2cbee8: 0xae440014  sw          $a0, 0x14($s2)
    ctx->pc = 0x2cbee8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 4));
label_2cbeec:
    // 0x2cbeec: 0x8e500014  lw          $s0, 0x14($s2)
    ctx->pc = 0x2cbeecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x2cbef0: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x2cbef0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cbef4: 0x10200041  beqz        $at, . + 4 + (0x41 << 2)
    ctx->pc = 0x2CBEF4u;
    {
        const bool branch_taken_0x2cbef4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBEF4u;
        // 0x2cbef8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbef4) {
            ctx->pc = 0x2CBFFCu;
            goto label_2cbffc;
        }
    }
    ctx->pc = 0x2CBEFCu;
label_2cbefc:
    // 0x2cbefc: 0xc07a2b0  jal         func_1E8AC0
    ctx->pc = 0x2CBEFCu;
    SET_GPR_U32(ctx, 31, 0x2CBF04u);
    ctx->pc = 0x2CBF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBEFCu;
    // 0x2cbf00: 0x8e44001c  lw          $a0, 0x1C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8AC0u, 0x2CBEFCu, 0x2CBF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBF04u;
label_2cbf04:
    // 0x2cbf04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2cbf04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbf08: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2cbf08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbf0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2cbf0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbf10: 0xc0b336c  jal         func_2CCDB0
    ctx->pc = 0x2CBF10u;
    SET_GPR_U32(ctx, 31, 0x2CBF18u);
    ctx->pc = 0x2CBF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBF10u;
    // 0x2cbf14: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CCDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CCDB0u, 0x2CBF10u, 0x2CBF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBF18u;
label_2cbf18:
    // 0x2cbf18: 0x8e500014  lw          $s0, 0x14($s2)
    ctx->pc = 0x2cbf18u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x2cbf1c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2cbf1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2cbf20: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2cbf20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cbf24: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2CBF24u;
    {
        const bool branch_taken_0x2cbf24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cbf24) {
            ctx->pc = 0x2CBEFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cbefc;
        }
    }
    ctx->pc = 0x2CBF2Cu;
    // 0x2cbf2c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2CBF2Cu;
    {
        const bool branch_taken_0x2cbf2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBF2Cu;
        // 0x2cbf30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbf2c) {
            ctx->pc = 0x2CC000u;
            goto label_2cc000;
        }
    }
    ctx->pc = 0x2CBF34u;
label_2cbf34:
    // 0x2cbf34: 0xc078f88  jal         func_1E3E20
    ctx->pc = 0x2CBF34u;
    SET_GPR_U32(ctx, 31, 0x2CBF3Cu);
    ctx->pc = 0x2CBF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBF34u;
    // 0x2cbf38: 0x8e44001c  lw          $a0, 0x1C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E20u, 0x2CBF34u, 0x2CBF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBF3Cu;
label_2cbf3c:
    // 0x2cbf3c: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x2cbf3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2cbf40: 0xc078f98  jal         func_1E3E60
    ctx->pc = 0x2CBF40u;
    SET_GPR_U32(ctx, 31, 0x2CBF48u);
    ctx->pc = 0x2CBF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBF40u;
    // 0x2cbf44: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E60u, 0x2CBF40u, 0x2CBF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBF48u;
label_2cbf48:
    // 0x2cbf48: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x2cbf48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2cbf4c: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x2CBF4Cu;
    SET_GPR_U32(ctx, 31, 0x2CBF54u);
    ctx->pc = 0x2CBF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBF4Cu;
    // 0x2cbf50: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x2CBF4Cu, 0x2CBF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBF54u;
label_2cbf54:
    // 0x2cbf54: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x2CBF54u;
    SET_GPR_U32(ctx, 31, 0x2CBF5Cu);
    ctx->pc = 0x2CBF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBF54u;
    // 0x2cbf58: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x2CBF54u, 0x2CBF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBF5Cu;
label_2cbf5c:
    // 0x2cbf5c: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x2cbf5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    // 0x2cbf60: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x2cbf60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2cbf64: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x2CBF64u;
    SET_GPR_U32(ctx, 31, 0x2CBF6Cu);
    ctx->pc = 0x2CBF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBF64u;
    // 0x2cbf68: 0x8e450018  lw          $a1, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x2CBF64u, 0x2CBF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBF6Cu;
label_2cbf6c:
    // 0x2cbf6c: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x2cbf6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2cbf70: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2CBF70u;
    SET_GPR_U32(ctx, 31, 0x2CBF78u);
    ctx->pc = 0x2CBF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBF70u;
    // 0x2cbf74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2CBF70u, 0x2CBF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBF78u;
label_2cbf78:
    // 0x2cbf78: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2cbf78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cbf7c: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2CBF7Cu;
    {
        const bool branch_taken_0x2cbf7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CBF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBF7Cu;
        // 0x2cbf80: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbf7c) {
            ctx->pc = 0x2CBFACu;
            goto label_2cbfac;
        }
    }
    ctx->pc = 0x2CBF84u;
    // 0x2cbf84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2cbf84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cbf88: 0x12230008  beq         $s1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CBF88u;
    {
        const bool branch_taken_0x2cbf88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cbf88) {
            ctx->pc = 0x2CBFACu;
            goto label_2cbfac;
        }
    }
    ctx->pc = 0x2CBF90u;
    // 0x2cbf90: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2cbf90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2cbf94: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CBF94u;
    {
        const bool branch_taken_0x2cbf94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2cbf94) {
            ctx->pc = 0x2CBFA4u;
            goto label_2cbfa4;
        }
    }
    ctx->pc = 0x2CBF9Cu;
    // 0x2cbf9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CBF9Cu;
    {
        const bool branch_taken_0x2cbf9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBF9Cu;
        // 0x2cbfa0: 0xae440014  sw          $a0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbf9c) {
            ctx->pc = 0x2CBFB4u;
            goto label_2cbfb4;
        }
    }
    ctx->pc = 0x2CBFA4u;
label_2cbfa4:
    // 0x2cbfa4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CBFA4u;
    {
        const bool branch_taken_0x2cbfa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBFA4u;
        // 0x2cbfa8: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbfa4) {
            ctx->pc = 0x2CBFB0u;
            goto label_2cbfb0;
        }
    }
    ctx->pc = 0x2CBFACu;
label_2cbfac:
    // 0x2cbfac: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2cbfacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2cbfb0:
    // 0x2cbfb0: 0xae440014  sw          $a0, 0x14($s2)
    ctx->pc = 0x2cbfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 4));
label_2cbfb4:
    // 0x2cbfb4: 0x8e530014  lw          $s3, 0x14($s2)
    ctx->pc = 0x2cbfb4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x2cbfb8: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x2cbfb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2cbfbc: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x2CBFBCu;
    {
        const bool branch_taken_0x2cbfbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBFBCu;
        // 0x2cbfc0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbfbc) {
            ctx->pc = 0x2CC010u;
            goto label_2cc010;
        }
    }
    ctx->pc = 0x2CBFC4u;
label_2cbfc4:
    // 0x2cbfc4: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2CBFC4u;
    SET_GPR_U32(ctx, 31, 0x2CBFCCu);
    ctx->pc = 0x2CBFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBFC4u;
    // 0x2cbfc8: 0x8e44001c  lw          $a0, 0x1C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2CBFC4u, 0x2CBFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBFCCu;
label_2cbfcc:
    // 0x2cbfcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2cbfccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbfd0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2cbfd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbfd4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2cbfd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cbfd8: 0xc0b336c  jal         func_2CCDB0
    ctx->pc = 0x2CBFD8u;
    SET_GPR_U32(ctx, 31, 0x2CBFE0u);
    ctx->pc = 0x2CBFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBFD8u;
    // 0x2cbfdc: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CCDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CCDB0u, 0x2CBFD8u, 0x2CBFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBFE0u;
label_2cbfe0:
    // 0x2cbfe0: 0x8e530014  lw          $s3, 0x14($s2)
    ctx->pc = 0x2cbfe0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x2cbfe4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2cbfe4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2cbfe8: 0x293102a  slt         $v0, $s4, $s3
    ctx->pc = 0x2cbfe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2cbfec: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2CBFECu;
    {
        const bool branch_taken_0x2cbfec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cbfec) {
            ctx->pc = 0x2CBFC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cbfc4;
        }
    }
    ctx->pc = 0x2CBFF4u;
    // 0x2cbff4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CBFF4u;
    {
        const bool branch_taken_0x2cbff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBFF4u;
        // 0x2cbff8: 0x8e44001c  lw          $a0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbff4) {
            ctx->pc = 0x2CC014u;
            goto label_2cc014;
        }
    }
    ctx->pc = 0x2CBFFCu;
label_2cbffc:
    // 0x2cbffc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cbffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2cc000:
    // 0x2cc000: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2CC000u;
    SET_GPR_U32(ctx, 31, 0x2CC008u);
    ctx->pc = 0x2CC004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC000u;
    // 0x2cc004: 0x26450004  addiu       $a1, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2CC000u, 0x2CC008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC008u;
label_2cc008:
    // 0x2cc008: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2CC008u;
    {
        const bool branch_taken_0x2cc008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC008u;
        // 0x2cc00c: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc008) {
            ctx->pc = 0x2CC034u;
            goto label_2cc034;
        }
    }
    ctx->pc = 0x2CC010u;
label_2cc010:
    // 0x2cc010: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x2cc010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_2cc014:
    // 0x2cc014: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x2CC014u;
    SET_GPR_U32(ctx, 31, 0x2CC01Cu);
    ctx->pc = 0x2CC018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC014u;
    // 0x2cc018: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x2CC014u, 0x2CC01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC01Cu;
label_2cc01c:
    // 0x2cc01c: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x2cc01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2cc020: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x2CC020u;
    SET_GPR_U32(ctx, 31, 0x2CC028u);
    ctx->pc = 0x2CC024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC020u;
    // 0x2cc024: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x2CC020u, 0x2CC028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC028u;
label_2cc028:
    // 0x2cc028: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2CC028u;
    {
        const bool branch_taken_0x2cc028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc028) {
            ctx->pc = 0x2CBFFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cbffc;
        }
    }
    ctx->pc = 0x2CC030u;
label_2cc030:
    // 0x2cc030: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2cc030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2cc034:
    // 0x2cc034: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2cc034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2cc038: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2cc038u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2cc03c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2cc03cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cc040: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2cc040u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cc044: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2cc044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cc048: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2cc048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cc04c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CC04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CC050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC04Cu;
        // 0x2cc050: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CC04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CC054u;
    // 0x2cc054: 0x0  nop
    ctx->pc = 0x2cc054u;
    // NOP
    // 0x2cc058: 0x0  nop
    ctx->pc = 0x2cc058u;
    // NOP
    // 0x2cc05c: 0x0  nop
    ctx->pc = 0x2cc05cu;
    // NOP
    ctx->pc = 0x2cc060u;
}
