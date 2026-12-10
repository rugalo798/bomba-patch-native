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

// Function: sub_001CBEB0
// Address: 0x1cbeb0 - 0x1cc0a0
void sub_001CBEB0_0x1cbeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CBEB0_0x1cbeb0");
#endif

    switch (ctx->pc) {
        case 0x1cbedcu: goto label_1cbedc;
        case 0x1cbef0u: goto label_1cbef0;
        case 0x1cbf00u: goto label_1cbf00;
        case 0x1cbf34u: goto label_1cbf34;
        case 0x1cbf48u: goto label_1cbf48;
        case 0x1cbf70u: goto label_1cbf70;
        case 0x1cbf78u: goto label_1cbf78;
        case 0x1cbfc0u: goto label_1cbfc0;
        case 0x1cbfc8u: goto label_1cbfc8;
        case 0x1cbfdcu: goto label_1cbfdc;
        case 0x1cbff4u: goto label_1cbff4;
        case 0x1cc000u: goto label_1cc000;
        case 0x1cc020u: goto label_1cc020;
        case 0x1cc028u: goto label_1cc028;
        case 0x1cc030u: goto label_1cc030;
        case 0x1cc038u: goto label_1cc038;
        case 0x1cc04cu: goto label_1cc04c;
        case 0x1cc05cu: goto label_1cc05c;
        case 0x1cc070u: goto label_1cc070;
        case 0x1cc080u: goto label_1cc080;
        default: break;
    }

    ctx->pc = 0x1cbeb0u;

    // 0x1cbeb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1cbeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1cbeb4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1cbeb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1cbeb8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1cbeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1cbebc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cbebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1cbec0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cbec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cbec4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cbec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cbec8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cbec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cbecc: 0x8f859c44  lw          $a1, -0x63BC($gp)
    ctx->pc = 0x1cbeccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941764)));
    // 0x1cbed0: 0x10a00057  beqz        $a1, . + 4 + (0x57 << 2)
    ctx->pc = 0x1CBED0u;
    {
        const bool branch_taken_0x1cbed0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbed0) {
            ctx->pc = 0x1CC030u;
            goto label_1cc030;
        }
    }
    ctx->pc = 0x1CBED8u;
    // 0x1cbed8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1cbed8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1cbedc:
    // 0x1cbedc: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1cbedcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1cbee0: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CBEE0u;
    {
        const bool branch_taken_0x1cbee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1cbee0) {
            ctx->pc = 0x1CBEF0u;
            goto label_1cbef0;
        }
    }
    ctx->pc = 0x1CBEE8u;
    // 0x1cbee8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CBEE8u;
    {
        const bool branch_taken_0x1cbee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbee8) {
            ctx->pc = 0x1CBF00u;
            goto label_1cbf00;
        }
    }
    ctx->pc = 0x1CBEF0u;
label_1cbef0:
    // 0x1cbef0: 0x8e310004  lw          $s1, 0x4($s1)
    ctx->pc = 0x1cbef0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1cbef4: 0x1620fff9  bnez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CBEF4u;
    {
        const bool branch_taken_0x1cbef4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbef4) {
            ctx->pc = 0x1CBEDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbedc;
        }
    }
    ctx->pc = 0x1CBEFCu;
    // 0x1cbefc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cbefcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cbf00:
    // 0x1cbf00: 0x1220005f  beqz        $s1, . + 4 + (0x5F << 2)
    ctx->pc = 0x1CBF00u;
    {
        const bool branch_taken_0x1cbf00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbf00) {
            ctx->pc = 0x1CC080u;
            goto label_1cc080;
        }
    }
    ctx->pc = 0x1CBF08u;
    // 0x1cbf08: 0x10b1004b  beq         $a1, $s1, . + 4 + (0x4B << 2)
    ctx->pc = 0x1CBF08u;
    {
        const bool branch_taken_0x1cbf08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        if (branch_taken_0x1cbf08) {
            ctx->pc = 0x1CC038u;
            goto label_1cc038;
        }
    }
    ctx->pc = 0x1CBF10u;
    // 0x1cbf10: 0x8f829c48  lw          $v0, -0x63B8($gp)
    ctx->pc = 0x1cbf10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941768)));
    // 0x1cbf14: 0x1051004d  beq         $v0, $s1, . + 4 + (0x4D << 2)
    ctx->pc = 0x1CBF14u;
    {
        const bool branch_taken_0x1cbf14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x1cbf14) {
            ctx->pc = 0x1CC04Cu;
            goto label_1cc04c;
        }
    }
    ctx->pc = 0x1CBF1Cu;
    // 0x1cbf1c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1cbf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1cbf20: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1cbf20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1cbf24: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1cbf24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1cbf28: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1cbf28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1cbf2c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1cbf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1cbf30: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1cbf30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_1cbf34:
    // 0x1cbf34: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x1cbf34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1cbf38: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cbf38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cbf3c: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x1CBF3Cu;
    {
        const bool branch_taken_0x1cbf3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBF3Cu;
        // 0x1cbf40: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbf3c) {
            ctx->pc = 0x1CC018u;
            goto label_1cc018;
        }
    }
    ctx->pc = 0x1CBF44u;
    // 0x1cbf44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1cbf44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cbf48:
    // 0x1cbf48: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x1cbf48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1cbf4c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1cbf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1cbf50: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x1cbf50u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cbf54: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x1CBF54u;
    {
        const bool branch_taken_0x1cbf54 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbf54) {
            ctx->pc = 0x1CBF90u;
            goto label_1cbf90;
        }
    }
    ctx->pc = 0x1CBF5Cu;
    // 0x1cbf5c: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x1cbf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x1cbf60: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CBF60u;
    {
        const bool branch_taken_0x1cbf60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbf60) {
            ctx->pc = 0x1CBF90u;
            goto label_1cbf90;
        }
    }
    ctx->pc = 0x1CBF68u;
    // 0x1cbf68: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x1cbf68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1cbf6c: 0x0  nop
    ctx->pc = 0x1cbf6cu;
    // NOP
label_1cbf70:
    // 0x1cbf70: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x1CBF70u;
    SET_GPR_U32(ctx, 31, 0x1CBF78u);
    ctx->pc = 0x1CBF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBF70u;
    // 0x1cbf74: 0x8c94000c  lw          $s4, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x1CBF70u, 0x1CBF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBF78u;
label_1cbf78:
    // 0x1cbf78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1cbf78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbf7c: 0x0  nop
    ctx->pc = 0x1cbf7cu;
    // NOP
    // 0x1cbf80: 0x0  nop
    ctx->pc = 0x1cbf80u;
    // NOP
    // 0x1cbf84: 0x1680fffa  bnez        $s4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CBF84u;
    {
        const bool branch_taken_0x1cbf84 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbf84) {
            ctx->pc = 0x1CBF70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbf70;
        }
    }
    ctx->pc = 0x1CBF8Cu;
    // 0x1cbf8c: 0x0  nop
    ctx->pc = 0x1cbf8cu;
    // NOP
label_1cbf90:
    // 0x1cbf90: 0x8f829c4c  lw          $v0, -0x63B4($gp)
    ctx->pc = 0x1cbf90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941772)));
    // 0x1cbf94: 0x10520031  beq         $v0, $s2, . + 4 + (0x31 << 2)
    ctx->pc = 0x1CBF94u;
    {
        const bool branch_taken_0x1cbf94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x1cbf94) {
            ctx->pc = 0x1CC05Cu;
            goto label_1cc05c;
        }
    }
    ctx->pc = 0x1CBF9Cu;
    // 0x1cbf9c: 0x8f829c50  lw          $v0, -0x63B0($gp)
    ctx->pc = 0x1cbf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941776)));
    // 0x1cbfa0: 0x10520033  beq         $v0, $s2, . + 4 + (0x33 << 2)
    ctx->pc = 0x1CBFA0u;
    {
        const bool branch_taken_0x1cbfa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x1cbfa0) {
            ctx->pc = 0x1CC070u;
            goto label_1cc070;
        }
    }
    ctx->pc = 0x1CBFA8u;
    // 0x1cbfa8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1cbfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1cbfac: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1cbfacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1cbfb0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1cbfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1cbfb4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x1cbfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1cbfb8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1cbfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1cbfbc: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1cbfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_1cbfc0:
    // 0x1cbfc0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1CBFC0u;
    SET_GPR_U32(ctx, 31, 0x1CBFC8u);
    ctx->pc = 0x1CBFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBFC0u;
    // 0x1cbfc4: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1CBFC0u, 0x1CBFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBFC8u;
label_1cbfc8:
    // 0x1cbfc8: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x1cbfc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1cbfcc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CBFCCu;
    {
        const bool branch_taken_0x1cbfcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbfcc) {
            ctx->pc = 0x1CBFE0u;
            goto label_1cbfe0;
        }
    }
    ctx->pc = 0x1CBFD4u;
    // 0x1cbfd4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1CBFD4u;
    SET_GPR_U32(ctx, 31, 0x1CBFDCu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1CBFD4u, 0x1CBFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBFDCu;
label_1cbfdc:
    // 0x1cbfdc: 0x0  nop
    ctx->pc = 0x1cbfdcu;
    // NOP
label_1cbfe0:
    // 0x1cbfe0: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x1cbfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1cbfe4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CBFE4u;
    {
        const bool branch_taken_0x1cbfe4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbfe4) {
            ctx->pc = 0x1CBFF8u;
            goto label_1cbff8;
        }
    }
    ctx->pc = 0x1CBFECu;
    // 0x1cbfec: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1CBFECu;
    SET_GPR_U32(ctx, 31, 0x1CBFF4u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1CBFECu, 0x1CBFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBFF4u;
label_1cbff4:
    // 0x1cbff4: 0x0  nop
    ctx->pc = 0x1cbff4u;
    // NOP
label_1cbff8:
    // 0x1cbff8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1CBFF8u;
    SET_GPR_U32(ctx, 31, 0x1CC000u);
    ctx->pc = 0x1CBFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBFF8u;
    // 0x1cbffc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1CBFF8u, 0x1CC000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC000u;
label_1cc000:
    // 0x1cc000: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x1cc000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1cc004: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1cc004u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1cc008: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1cc008u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cc00c: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1CC00Cu;
    {
        const bool branch_taken_0x1cc00c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC00Cu;
        // 0x1cc010: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc00c) {
            ctx->pc = 0x1CBF48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbf48;
        }
    }
    ctx->pc = 0x1CC014u;
    // 0x1cc014: 0x0  nop
    ctx->pc = 0x1cc014u;
    // NOP
label_1cc018:
    // 0x1cc018: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1CC018u;
    SET_GPR_U32(ctx, 31, 0x1CC020u);
    ctx->pc = 0x1CC01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC018u;
    // 0x1cc01c: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1CC018u, 0x1CC020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC020u;
label_1cc020:
    // 0x1cc020: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1CC020u;
    SET_GPR_U32(ctx, 31, 0x1CC028u);
    ctx->pc = 0x1CC024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC020u;
    // 0x1cc024: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1CC020u, 0x1CC028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC028u;
label_1cc028:
    // 0x1cc028: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1CC028u;
    {
        const bool branch_taken_0x1cc028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc028) {
            ctx->pc = 0x1CC080u;
            goto label_1cc080;
        }
    }
    ctx->pc = 0x1CC030u;
label_1cc030:
    // 0x1cc030: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x1CC030u;
    {
        const bool branch_taken_0x1cc030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC030u;
        // 0x1cc034: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc030) {
            ctx->pc = 0x1CBF00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbf00;
        }
    }
    ctx->pc = 0x1CC038u;
label_1cc038:
    // 0x1cc038: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1cc038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1cc03c: 0x1440ffbd  bnez        $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x1CC03Cu;
    {
        const bool branch_taken_0x1cc03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC03Cu;
        // 0x1cc040: 0xaf829c44  sw          $v0, -0x63BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941764), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc03c) {
            ctx->pc = 0x1CBF34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbf34;
        }
    }
    ctx->pc = 0x1CC044u;
    // 0x1cc044: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x1CC044u;
    {
        const bool branch_taken_0x1cc044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC044u;
        // 0x1cc048: 0xaf809c48  sw          $zero, -0x63B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941768), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc044) {
            ctx->pc = 0x1CBF34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbf34;
        }
    }
    ctx->pc = 0x1CC04Cu;
label_1cc04c:
    // 0x1cc04c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1cc04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1cc050: 0xaf829c48  sw          $v0, -0x63B8($gp)
    ctx->pc = 0x1cc050u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941768), GPR_U32(ctx, 2));
    // 0x1cc054: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x1CC054u;
    {
        const bool branch_taken_0x1cc054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC054u;
        // 0x1cc058: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc054) {
            ctx->pc = 0x1CBF34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbf34;
        }
    }
    ctx->pc = 0x1CC05Cu;
label_1cc05c:
    // 0x1cc05c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1cc05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1cc060: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1CC060u;
    {
        const bool branch_taken_0x1cc060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC060u;
        // 0x1cc064: 0xaf829c4c  sw          $v0, -0x63B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941772), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc060) {
            ctx->pc = 0x1CBFC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbfc0;
        }
    }
    ctx->pc = 0x1CC068u;
    // 0x1cc068: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1CC068u;
    {
        const bool branch_taken_0x1cc068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC068u;
        // 0x1cc06c: 0xaf809c50  sw          $zero, -0x63B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941776), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc068) {
            ctx->pc = 0x1CBFC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbfc0;
        }
    }
    ctx->pc = 0x1CC070u;
label_1cc070:
    // 0x1cc070: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1cc070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1cc074: 0xaf829c50  sw          $v0, -0x63B0($gp)
    ctx->pc = 0x1cc074u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941776), GPR_U32(ctx, 2));
    // 0x1cc078: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1CC078u;
    {
        const bool branch_taken_0x1cc078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC078u;
        // 0x1cc07c: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc078) {
            ctx->pc = 0x1CBFC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbfc0;
        }
    }
    ctx->pc = 0x1CC080u;
label_1cc080:
    // 0x1cc080: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1cc080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cc084: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1cc084u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cc088: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cc088u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cc08c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cc08cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cc090: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cc090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc094: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cc094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc098: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC098u;
        // 0x1cc09c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC0A0u;
}
