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

// Function: sub_001DED40
// Address: 0x1ded40 - 0x1deeb0
void sub_001DED40_0x1ded40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DED40_0x1ded40");
#endif

    switch (ctx->pc) {
        case 0x1ded78u: goto label_1ded78;
        case 0x1ded84u: goto label_1ded84;
        case 0x1deda0u: goto label_1deda0;
        case 0x1dedd4u: goto label_1dedd4;
        case 0x1deddcu: goto label_1deddc;
        case 0x1dede4u: goto label_1dede4;
        case 0x1dedecu: goto label_1dedec;
        case 0x1dedf4u: goto label_1dedf4;
        case 0x1dedfcu: goto label_1dedfc;
        case 0x1dee08u: goto label_1dee08;
        case 0x1dee10u: goto label_1dee10;
        case 0x1dee18u: goto label_1dee18;
        case 0x1dee20u: goto label_1dee20;
        case 0x1dee40u: goto label_1dee40;
        case 0x1dee58u: goto label_1dee58;
        case 0x1dee8cu: goto label_1dee8c;
        case 0x1dee9cu: goto label_1dee9c;
        default: break;
    }

    ctx->pc = 0x1ded40u;

    // 0x1ded40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ded40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ded44: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ded44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ded48: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ded48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ded4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ded4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ded50: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1ded50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ded54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ded54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ded58: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ded58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ded5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ded5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ded60: 0x12800024  beqz        $s4, . + 4 + (0x24 << 2)
    ctx->pc = 0x1DED60u;
    {
        const bool branch_taken_0x1ded60 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DED60u;
        // 0x1ded64: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ded60) {
            ctx->pc = 0x1DEDF4u;
            goto label_1dedf4;
        }
    }
    ctx->pc = 0x1DED68u;
    // 0x1ded68: 0x12600022  beqz        $s3, . + 4 + (0x22 << 2)
    ctx->pc = 0x1DED68u;
    {
        const bool branch_taken_0x1ded68 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ded68) {
            ctx->pc = 0x1DEDF4u;
            goto label_1dedf4;
        }
    }
    ctx->pc = 0x1DED70u;
    // 0x1ded70: 0xc077290  jal         func_1DCA40
    ctx->pc = 0x1DED70u;
    SET_GPR_U32(ctx, 31, 0x1DED78u);
    ctx->pc = 0x1DED74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DED70u;
    // 0x1ded74: 0x8e910008  lw          $s1, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCA40u, 0x1DED70u, 0x1DED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DED78u;
label_1ded78:
    // 0x1ded78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ded78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ded7c: 0xc050230  jal         func_1408C0
    ctx->pc = 0x1DED7Cu;
    SET_GPR_U32(ctx, 31, 0x1DED84u);
    ctx->pc = 0x1DED80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DED7Cu;
    // 0x1ded80: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x1DED7Cu, 0x1DED84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DED84u;
label_1ded84:
    // 0x1ded84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ded84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ded88: 0x52200025  beql        $s1, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x1DED88u;
    {
        const bool branch_taken_0x1ded88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ded88) {
            ctx->pc = 0x1DED8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DED88u;
            // 0x1ded8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DEE20u;
            goto label_1dee20;
        }
    }
    ctx->pc = 0x1DED90u;
    // 0x1ded90: 0x52800012  beql        $s4, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1DED90u;
    {
        const bool branch_taken_0x1ded90 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ded90) {
            ctx->pc = 0x1DED94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DED90u;
            // 0x1ded94: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DEDDCu;
            goto label_1deddc;
        }
    }
    ctx->pc = 0x1DED98u;
    // 0x1ded98: 0xc050244  jal         func_140910
    ctx->pc = 0x1DED98u;
    SET_GPR_U32(ctx, 31, 0x1DEDA0u);
    ctx->pc = 0x1DED9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DED98u;
    // 0x1ded9c: 0x8e840008  lw          $a0, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x1DED98u, 0x1DEDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEDA0u;
label_1deda0:
    // 0x1deda0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1deda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1deda4: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1DEDA4u;
    {
        const bool branch_taken_0x1deda4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1deda4) {
            ctx->pc = 0x1DEDA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEDA4u;
            // 0x1deda8: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DEDDCu;
            goto label_1deddc;
        }
    }
    ctx->pc = 0x1DEDACu;
    // 0x1dedac: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x1dedacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1dedb0: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1DEDB0u;
    {
        const bool branch_taken_0x1dedb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dedb0) {
            ctx->pc = 0x1DEDB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEDB0u;
            // 0x1dedb4: 0x24100400  addiu       $s0, $zero, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DEDDCu;
            goto label_1deddc;
        }
    }
    ctx->pc = 0x1DEDB8u;
    // 0x1dedb8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1dedb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dedbc: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEDBCu;
    {
        const bool branch_taken_0x1dedbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dedbc) {
            ctx->pc = 0x1DEDD4u;
            goto label_1dedd4;
        }
    }
    ctx->pc = 0x1DEDC4u;
    // 0x1dedc4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEDC4u;
    {
        const bool branch_taken_0x1dedc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dedc4) {
            ctx->pc = 0x1DEDD4u;
            goto label_1dedd4;
        }
    }
    ctx->pc = 0x1DEDCCu;
    // 0x1dedcc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEDCCu;
    {
        const bool branch_taken_0x1dedcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dedcc) {
            ctx->pc = 0x1DEDDCu;
            goto label_1deddc;
        }
    }
    ctx->pc = 0x1DEDD4u;
label_1dedd4:
    // 0x1dedd4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1DEDD4u;
    {
        const bool branch_taken_0x1dedd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEDD4u;
        // 0x1dedd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dedd4) {
            ctx->pc = 0x1DEDDCu;
            goto label_1deddc;
        }
    }
    ctx->pc = 0x1DEDDCu;
label_1deddc:
    // 0x1deddc: 0x56000007  bnel        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DEDDCu;
    {
        const bool branch_taken_0x1deddc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1deddc) {
            ctx->pc = 0x1DEDE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEDDCu;
            // 0x1dede0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DEDFCu;
            goto label_1dedfc;
        }
    }
    ctx->pc = 0x1DEDE4u;
label_1dede4:
    // 0x1dede4: 0x5640000a  bnel        $s2, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1DEDE4u;
    {
        const bool branch_taken_0x1dede4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dede4) {
            ctx->pc = 0x1DEDE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEDE4u;
            // 0x1dede8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DEE10u;
            goto label_1dee10;
        }
    }
    ctx->pc = 0x1DEDECu;
label_1dedec:
    // 0x1dedec: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1DEDECu;
    {
        const bool branch_taken_0x1dedec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEDECu;
        // 0x1dedf0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dedec) {
            ctx->pc = 0x1DEE20u;
            goto label_1dee20;
        }
    }
    ctx->pc = 0x1DEDF4u;
label_1dedf4:
    // 0x1dedf4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1DEDF4u;
    {
        const bool branch_taken_0x1dedf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEDF4u;
        // 0x1dedf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dedf4) {
            ctx->pc = 0x1DEE20u;
            goto label_1dee20;
        }
    }
    ctx->pc = 0x1DEDFCu;
label_1dedfc:
    // 0x1dedfc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1dedfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dee00: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1DEE00u;
    SET_GPR_U32(ctx, 31, 0x1DEE08u);
    ctx->pc = 0x1DEE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEE00u;
    // 0x1dee04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1DEE00u, 0x1DEE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEE08u;
label_1dee08:
    // 0x1dee08: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1DEE08u;
    {
        const bool branch_taken_0x1dee08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dee08) {
            ctx->pc = 0x1DEDE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dede4;
        }
    }
    ctx->pc = 0x1DEE10u;
label_1dee10:
    // 0x1dee10: 0xc07850c  jal         func_1E1430
    ctx->pc = 0x1DEE10u;
    SET_GPR_U32(ctx, 31, 0x1DEE18u);
    ctx->pc = 0x1DEE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEE10u;
    // 0x1dee14: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1430u, 0x1DEE10u, 0x1DEE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEE18u;
label_1dee18:
    // 0x1dee18: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1DEE18u;
    {
        const bool branch_taken_0x1dee18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dee18) {
            ctx->pc = 0x1DEDECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dedec;
        }
    }
    ctx->pc = 0x1DEE20u;
label_1dee20:
    // 0x1dee20: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1dee20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dee24: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1dee24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dee28: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1dee28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dee2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dee2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dee30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dee30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dee34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dee34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dee38: 0x3e00008  jr          $ra
    ctx->pc = 0x1DEE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DEE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEE38u;
        // 0x1dee3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DEE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEE40u;
label_1dee40:
    // 0x1dee40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dee40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dee44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dee44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dee48: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1DEE48u;
    {
        const bool branch_taken_0x1dee48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEE48u;
        // 0x1dee4c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dee48) {
            ctx->pc = 0x1DEE9Cu;
            goto label_1dee9c;
        }
    }
    ctx->pc = 0x1DEE50u;
    // 0x1dee50: 0xc050244  jal         func_140910
    ctx->pc = 0x1DEE50u;
    SET_GPR_U32(ctx, 31, 0x1DEE58u);
    ctx->pc = 0x1DEE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEE50u;
    // 0x1dee54: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x1DEE50u, 0x1DEE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEE58u;
label_1dee58:
    // 0x1dee58: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1dee58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1dee5c: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1DEE5Cu;
    {
        const bool branch_taken_0x1dee5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dee5c) {
            ctx->pc = 0x1DEE60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEE5Cu;
            // 0x1dee60: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DEE90u;
            goto label_1dee90;
        }
    }
    ctx->pc = 0x1DEE64u;
    // 0x1dee64: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x1dee64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1dee68: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DEE68u;
    {
        const bool branch_taken_0x1dee68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dee68) {
            ctx->pc = 0x1DEE6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DEE68u;
            // 0x1dee6c: 0x24100400  addiu       $s0, $zero, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DEE90u;
            goto label_1dee90;
        }
    }
    ctx->pc = 0x1DEE70u;
    // 0x1dee70: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1dee70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dee74: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEE74u;
    {
        const bool branch_taken_0x1dee74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dee74) {
            ctx->pc = 0x1DEE8Cu;
            goto label_1dee8c;
        }
    }
    ctx->pc = 0x1DEE7Cu;
    // 0x1dee7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEE7Cu;
    {
        const bool branch_taken_0x1dee7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dee7c) {
            ctx->pc = 0x1DEE8Cu;
            goto label_1dee8c;
        }
    }
    ctx->pc = 0x1DEE84u;
    // 0x1dee84: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEE84u;
    {
        const bool branch_taken_0x1dee84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEE84u;
        // 0x1dee88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dee84) {
            ctx->pc = 0x1DEE94u;
            goto label_1dee94;
        }
    }
    ctx->pc = 0x1DEE8Cu;
label_1dee8c:
    // 0x1dee8c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dee8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dee90:
    // 0x1dee90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1dee90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1dee94:
    // 0x1dee94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEE94u;
    {
        const bool branch_taken_0x1dee94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEE94u;
        // 0x1dee98: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dee94) {
            ctx->pc = 0x1DEEA4u;
            goto label_1deea4;
        }
    }
    ctx->pc = 0x1DEE9Cu;
label_1dee9c:
    // 0x1dee9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dee9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deea0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1deea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1deea4:
    // 0x1deea4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1deea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1deea8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DEEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DEEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEEA8u;
        // 0x1deeac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DEEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEEB0u;
}
