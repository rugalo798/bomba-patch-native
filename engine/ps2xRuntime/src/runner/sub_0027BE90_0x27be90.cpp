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

// Function: sub_0027BE90
// Address: 0x27be90 - 0x27c0a0
void sub_0027BE90_0x27be90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027BE90_0x27be90");
#endif

    switch (ctx->pc) {
        case 0x27bec8u: goto label_27bec8;
        case 0x27bef4u: goto label_27bef4;
        case 0x27bf0cu: goto label_27bf0c;
        case 0x27bf44u: goto label_27bf44;
        case 0x27bf70u: goto label_27bf70;
        case 0x27bf84u: goto label_27bf84;
        case 0x27bfc4u: goto label_27bfc4;
        case 0x27bfd8u: goto label_27bfd8;
        case 0x27c050u: goto label_27c050;
        case 0x27c068u: goto label_27c068;
        case 0x27c070u: goto label_27c070;
        case 0x27c07cu: goto label_27c07c;
        case 0x27c090u: goto label_27c090;
        default: break;
    }

    ctx->pc = 0x27be90u;

    // 0x27be90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x27be90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x27be94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27be94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27be98: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x27be98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x27be9c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x27be9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x27bea0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x27bea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x27bea4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x27bea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x27bea8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27bea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27beac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x27beacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x27beb0: 0x8c52dfb4  lw          $s2, -0x204C($v0)
    ctx->pc = 0x27beb0u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x56DFB4u));
    // 0x27beb4: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x27beb4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x27beb8: 0x2610dfb0  addiu       $s0, $s0, -0x2050
    ctx->pc = 0x27beb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959024));
    // 0x27bebc: 0x8e510000  lw          $s1, 0x0($s2)
    ctx->pc = 0x27bebcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x27bec0: 0xc06831c  jal         func_1A0C70
    ctx->pc = 0x27BEC0u;
    SET_GPR_U32(ctx, 31, 0x27BEC8u);
    ctx->pc = 0x27BEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BEC0u;
    // 0x27bec4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C70u, 0x27BEC0u, 0x27BEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BEC8u;
label_27bec8:
    // 0x27bec8: 0x9242002c  lbu         $v0, 0x2C($s2)
    ctx->pc = 0x27bec8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x27becc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27BECCu;
    {
        const bool branch_taken_0x27becc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27becc) {
            ctx->pc = 0x27BEE8u;
            goto label_27bee8;
        }
    }
    ctx->pc = 0x27BED4u;
    // 0x27bed4: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x27bed4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x27bed8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27BED8u;
    {
        const bool branch_taken_0x27bed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27bed8) {
            ctx->pc = 0x27BEE8u;
            goto label_27bee8;
        }
    }
    ctx->pc = 0x27BEE0u;
    // 0x27bee0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27bee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27bee4: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x27bee4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
label_27bee8:
    // 0x27bee8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x27bee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x27beec: 0xc068368  jal         func_1A0DA0
    ctx->pc = 0x27BEECu;
    SET_GPR_U32(ctx, 31, 0x27BEF4u);
    ctx->pc = 0x27BEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BEECu;
    // 0x27bef0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0DA0u, 0x27BEECu, 0x27BEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BEF4u;
label_27bef4:
    // 0x27bef4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27bef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27bef8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27bef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27befc: 0x8c51e1f4  lw          $s1, -0x1E0C($v0)
    ctx->pc = 0x27befcu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x56E1F4u));
    // 0x27bf00: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x27bf00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x27bf04: 0xc06831c  jal         func_1A0C70
    ctx->pc = 0x27BF04u;
    SET_GPR_U32(ctx, 31, 0x27BF0Cu);
    ctx->pc = 0x27BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BF04u;
    // 0x27bf08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C70u, 0x27BF04u, 0x27BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BF0Cu;
label_27bf0c:
    // 0x27bf0c: 0x9222002c  lbu         $v0, 0x2C($s1)
    ctx->pc = 0x27bf0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x27bf10: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27BF10u;
    {
        const bool branch_taken_0x27bf10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27bf10) {
            ctx->pc = 0x27BF2Cu;
            goto label_27bf2c;
        }
    }
    ctx->pc = 0x27BF18u;
    // 0x27bf18: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x27bf18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x27bf1c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27BF1Cu;
    {
        const bool branch_taken_0x27bf1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27bf1c) {
            ctx->pc = 0x27BF2Cu;
            goto label_27bf2c;
        }
    }
    ctx->pc = 0x27BF24u;
    // 0x27bf24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27bf24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27bf28: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x27bf28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_27bf2c:
    // 0x27bf2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27bf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27bf30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27bf30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bf34: 0x8c51fab4  lw          $s1, -0x54C($v0)
    ctx->pc = 0x27bf34u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x56FAB4u));
    // 0x27bf38: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x27bf38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x27bf3c: 0xc06831c  jal         func_1A0C70
    ctx->pc = 0x27BF3Cu;
    SET_GPR_U32(ctx, 31, 0x27BF44u);
    ctx->pc = 0x27BF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BF3Cu;
    // 0x27bf40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C70u, 0x27BF3Cu, 0x27BF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BF44u;
label_27bf44:
    // 0x27bf44: 0x9222002c  lbu         $v0, 0x2C($s1)
    ctx->pc = 0x27bf44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x27bf48: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27BF48u;
    {
        const bool branch_taken_0x27bf48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27bf48) {
            ctx->pc = 0x27BF64u;
            goto label_27bf64;
        }
    }
    ctx->pc = 0x27BF50u;
    // 0x27bf50: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x27bf50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x27bf54: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27BF54u;
    {
        const bool branch_taken_0x27bf54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27bf54) {
            ctx->pc = 0x27BF64u;
            goto label_27bf64;
        }
    }
    ctx->pc = 0x27BF5Cu;
    // 0x27bf5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27bf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27bf60: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x27bf60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_27bf64:
    // 0x27bf64: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x27bf64u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x27bf68: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x27bf68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x27bf6c: 0x2610e430  addiu       $s0, $s0, -0x1BD0
    ctx->pc = 0x27bf6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960176));
label_27bf70:
    // 0x27bf70: 0x8e130004  lw          $s3, 0x4($s0)
    ctx->pc = 0x27bf70u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x27bf74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x27bf74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27bf78: 0x8e720000  lw          $s2, 0x0($s3)
    ctx->pc = 0x27bf78u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x27bf7c: 0xc06831c  jal         func_1A0C70
    ctx->pc = 0x27BF7Cu;
    SET_GPR_U32(ctx, 31, 0x27BF84u);
    ctx->pc = 0x27BF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BF7Cu;
    // 0x27bf80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C70u, 0x27BF7Cu, 0x27BF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BF84u;
label_27bf84:
    // 0x27bf84: 0x9262002c  lbu         $v0, 0x2C($s3)
    ctx->pc = 0x27bf84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x27bf88: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27BF88u;
    {
        const bool branch_taken_0x27bf88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27bf88) {
            ctx->pc = 0x27BFA8u;
            goto label_27bfa8;
        }
    }
    ctx->pc = 0x27BF90u;
    // 0x27bf90: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x27bf90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x27bf94: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27BF94u;
    {
        const bool branch_taken_0x27bf94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27bf94) {
            ctx->pc = 0x27BFA8u;
            goto label_27bfa8;
        }
    }
    ctx->pc = 0x27BF9Cu;
    // 0x27bf9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27bf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27bfa0: 0xa2420001  sb          $v0, 0x1($s2)
    ctx->pc = 0x27bfa0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x27bfa4: 0x0  nop
    ctx->pc = 0x27bfa4u;
    // NOP
label_27bfa8:
    // 0x27bfa8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x27bfa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x27bfac: 0x2a21000c  slti        $at, $s1, 0xC
    ctx->pc = 0x27bfacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x27bfb0: 0x1420ffef  bnez        $at, . + 4 + (-0x11 << 2)
    ctx->pc = 0x27BFB0u;
    {
        const bool branch_taken_0x27bfb0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x27BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BFB0u;
        // 0x27bfb4: 0x26100240  addiu       $s0, $s0, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bfb0) {
            ctx->pc = 0x27BF70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27bf70;
        }
    }
    ctx->pc = 0x27BFB8u;
    // 0x27bfb8: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x27bfb8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x27bfbc: 0x2410000d  addiu       $s0, $zero, 0xD
    ctx->pc = 0x27bfbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x27bfc0: 0x2631fcf0  addiu       $s1, $s1, -0x310
    ctx->pc = 0x27bfc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966512));
label_27bfc4:
    // 0x27bfc4: 0x8e330004  lw          $s3, 0x4($s1)
    ctx->pc = 0x27bfc4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x27bfc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x27bfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27bfcc: 0x8e720000  lw          $s2, 0x0($s3)
    ctx->pc = 0x27bfccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x27bfd0: 0xc06831c  jal         func_1A0C70
    ctx->pc = 0x27BFD0u;
    SET_GPR_U32(ctx, 31, 0x27BFD8u);
    ctx->pc = 0x27BFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BFD0u;
    // 0x27bfd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C70u, 0x27BFD0u, 0x27BFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BFD8u;
label_27bfd8:
    // 0x27bfd8: 0x9263002c  lbu         $v1, 0x2C($s3)
    ctx->pc = 0x27bfd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x27bfdc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x27BFDCu;
    {
        const bool branch_taken_0x27bfdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x27bfdc) {
            ctx->pc = 0x27BFF8u;
            goto label_27bff8;
        }
    }
    ctx->pc = 0x27BFE4u;
    // 0x27bfe4: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x27bfe4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x27bfe8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27BFE8u;
    {
        const bool branch_taken_0x27bfe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x27bfe8) {
            ctx->pc = 0x27BFF8u;
            goto label_27bff8;
        }
    }
    ctx->pc = 0x27BFF0u;
    // 0x27bff0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x27bff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27bff4: 0xa2430001  sb          $v1, 0x1($s2)
    ctx->pc = 0x27bff4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 3));
label_27bff8:
    // 0x27bff8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x27bff8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x27bffc: 0x2a010017  slti        $at, $s0, 0x17
    ctx->pc = 0x27bffcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x27c000: 0x1420fff0  bnez        $at, . + 4 + (-0x10 << 2)
    ctx->pc = 0x27C000u;
    {
        const bool branch_taken_0x27c000 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x27C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C000u;
        // 0x27c004: 0x26310240  addiu       $s1, $s1, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c000) {
            ctx->pc = 0x27BFC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27bfc4;
        }
    }
    ctx->pc = 0x27C008u;
    // 0x27c008: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x27c008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27c00c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x27c00cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27c010: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x27c010u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27c014: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x27c014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27c018: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x27c018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27c01c: 0x3e00008  jr          $ra
    ctx->pc = 0x27C01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27C020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C01Cu;
        // 0x27c020: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C01Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C024u;
    // 0x27c024: 0x0  nop
    ctx->pc = 0x27c024u;
    // NOP
    // 0x27c028: 0x0  nop
    ctx->pc = 0x27c028u;
    // NOP
    // 0x27c02c: 0x0  nop
    ctx->pc = 0x27c02cu;
    // NOP
    // 0x27c030: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x27c030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x27c034: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x27c034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x27c038: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27c038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27c03c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x27c03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x27c040: 0x8c910004  lw          $s1, 0x4($a0)
    ctx->pc = 0x27c040u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x27c044: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x27c044u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x27c048: 0xc06831c  jal         func_1A0C70
    ctx->pc = 0x27C048u;
    SET_GPR_U32(ctx, 31, 0x27C050u);
    ctx->pc = 0x27C04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C048u;
    // 0x27c04c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C70u, 0x27C048u, 0x27C050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C050u;
label_27c050:
    // 0x27c050: 0x9223002c  lbu         $v1, 0x2C($s1)
    ctx->pc = 0x27c050u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x27c054: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x27C054u;
    {
        const bool branch_taken_0x27c054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x27c054) {
            ctx->pc = 0x27C07Cu;
            goto label_27c07c;
        }
    }
    ctx->pc = 0x27C05Cu;
    // 0x27c05c: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x27c05cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x27c060: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27C060u;
    {
        const bool branch_taken_0x27c060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x27c060) {
            ctx->pc = 0x27C070u;
            goto label_27c070;
        }
    }
    ctx->pc = 0x27C068u;
label_27c068:
    // 0x27c068: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x27C068u;
    {
        const bool branch_taken_0x27c068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C068u;
        // 0x27c06c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c068) {
            ctx->pc = 0x27C080u;
            goto label_27c080;
        }
    }
    ctx->pc = 0x27C070u;
label_27c070:
    // 0x27c070: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x27c070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27c074: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x27C074u;
    {
        const bool branch_taken_0x27c074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C074u;
        // 0x27c078: 0xa2030001  sb          $v1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c074) {
            ctx->pc = 0x27C068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27c068;
        }
    }
    ctx->pc = 0x27C07Cu;
label_27c07c:
    // 0x27c07c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x27c07cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_27c080:
    // 0x27c080: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x27c080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27c084: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x27c084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27c088: 0x3e00008  jr          $ra
    ctx->pc = 0x27C088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27C08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C088u;
        // 0x27c08c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C090u;
label_27c090:
    // 0x27c090: 0x3e00008  jr          $ra
    ctx->pc = 0x27C090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C090u;
        // 0x27c094: 0xa0850010  sb          $a1, 0x10($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C098u;
    // 0x27c098: 0x0  nop
    ctx->pc = 0x27c098u;
    // NOP
    // 0x27c09c: 0x0  nop
    ctx->pc = 0x27c09cu;
    // NOP
    ctx->pc = 0x27c0a0u;
}
