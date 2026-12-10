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

// Function: sub_002EA6B0
// Address: 0x2ea6b0 - 0x2ea820
void sub_002EA6B0_0x2ea6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EA6B0_0x2ea6b0");
#endif

    switch (ctx->pc) {
        case 0x2ea6d4u: goto label_2ea6d4;
        case 0x2ea6ecu: goto label_2ea6ec;
        case 0x2ea744u: goto label_2ea744;
        case 0x2ea754u: goto label_2ea754;
        case 0x2ea770u: goto label_2ea770;
        case 0x2ea778u: goto label_2ea778;
        case 0x2ea788u: goto label_2ea788;
        case 0x2ea7a4u: goto label_2ea7a4;
        case 0x2ea7c0u: goto label_2ea7c0;
        case 0x2ea7d8u: goto label_2ea7d8;
        case 0x2ea804u: goto label_2ea804;
        default: break;
    }

    ctx->pc = 0x2ea6b0u;

    // 0x2ea6b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ea6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ea6b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ea6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ea6b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ea6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ea6bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ea6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ea6c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ea6c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ea6c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ea6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ea6c8: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2ea6c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ea6cc: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2EA6CCu;
    SET_GPR_U32(ctx, 31, 0x2EA6D4u);
    ctx->pc = 0x2EA6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA6CCu;
    // 0x2ea6d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2EA6CCu, 0x2EA6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA6D4u;
label_2ea6d4:
    // 0x2ea6d4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ea6d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ea6d8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2ea6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ea6dc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EA6DCu;
    {
        const bool branch_taken_0x2ea6dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ea6dc) {
            ctx->pc = 0x2EA6ECu;
            goto label_2ea6ec;
        }
    }
    ctx->pc = 0x2EA6E4u;
    // 0x2ea6e4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2EA6E4u;
    {
        const bool branch_taken_0x2ea6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA6E4u;
        // 0x2ea6e8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea6e4) {
            ctx->pc = 0x2EA754u;
            goto label_2ea754;
        }
    }
    ctx->pc = 0x2EA6ECu;
label_2ea6ec:
    // 0x2ea6ec: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x2ea6ecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x2ea6f0: 0x2631e1f0  addiu       $s1, $s1, -0x1E10
    ctx->pc = 0x2ea6f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959600));
    // 0x2ea6f4: 0xc62100e0  lwc1        $f1, 0xE0($s1)
    ctx->pc = 0x2ea6f4u;
    { uint32_t bits = FAST_READ32(0x56E2D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ea6f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2ea6f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ea6fc: 0x0  nop
    ctx->pc = 0x2ea6fcu;
    // NOP
    // 0x2ea700: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2ea700u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2ea704: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2EA704u;
    {
        const bool branch_taken_0x2ea704 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2ea704) {
            ctx->pc = 0x2EA708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA704u;
            // 0x2ea708: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA710u;
            goto label_2ea710;
        }
    }
    ctx->pc = 0x2EA70Cu;
    // 0x2ea70c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2ea70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2ea710:
    // 0x2ea710: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2ea710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2ea714: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2ea714u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ea718: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x2ea718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ea71c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2ea71cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2ea720: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2EA720u;
    {
        const bool branch_taken_0x2ea720 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2ea720) {
            ctx->pc = 0x2EA724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA720u;
            // 0x2ea724: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA72Cu;
            goto label_2ea72c;
        }
    }
    ctx->pc = 0x2EA728u;
    // 0x2ea728: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2ea728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2ea72c:
    // 0x2ea72c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EA72Cu;
    {
        const bool branch_taken_0x2ea72c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ea72c) {
            ctx->pc = 0x2EA73Cu;
            goto label_2ea73c;
        }
    }
    ctx->pc = 0x2EA734u;
    // 0x2ea734: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x2ea734u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x2ea738: 0x2631fab0  addiu       $s1, $s1, -0x550
    ctx->pc = 0x2ea738u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294965936));
label_2ea73c:
    // 0x2ea73c: 0xc2e9290  jal         func_BA4A40
    ctx->pc = 0x2EA73Cu;
    SET_GPR_U32(ctx, 31, 0x2EA744u);
    ctx->pc = 0xBA4A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4A40u, 0x2EA73Cu, 0x2EA744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA744u;
label_2ea744:
    // 0x2ea744: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ea744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ea748: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2EA748u;
    {
        const bool branch_taken_0x2ea748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ea748) {
            ctx->pc = 0x2EA74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA748u;
            // 0x2ea74c: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA770u;
            goto label_2ea770;
        }
    }
    ctx->pc = 0x2EA750u;
    // 0x2ea750: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ea750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2ea754:
    // 0x2ea754: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2ea754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2ea758: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ea758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ea75c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ea75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ea760: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2EA760u;
    {
        const bool branch_taken_0x2ea760 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ea760) {
            ctx->pc = 0x2EA788u;
            goto label_2ea788;
        }
    }
    ctx->pc = 0x2EA768u;
    // 0x2ea768: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2EA768u;
    {
        const bool branch_taken_0x2ea768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA768u;
        // 0x2ea76c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea768) {
            ctx->pc = 0x2EA808u;
            goto label_2ea808;
        }
    }
    ctx->pc = 0x2EA770u;
label_2ea770:
    // 0x2ea770: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2EA770u;
    SET_GPR_U32(ctx, 31, 0x2EA778u);
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2EA770u, 0x2EA778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA778u;
label_2ea778:
    // 0x2ea778: 0x5040fff6  beql        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x2EA778u;
    {
        const bool branch_taken_0x2ea778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ea778) {
            ctx->pc = 0x2EA77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA778u;
            // 0x2ea77c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ea754;
        }
    }
    ctx->pc = 0x2EA780u;
    // 0x2ea780: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2EA780u;
    {
        const bool branch_taken_0x2ea780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA780u;
        // 0x2ea784: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea780) {
            ctx->pc = 0x2EA754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ea754;
        }
    }
    ctx->pc = 0x2EA788u;
label_2ea788:
    // 0x2ea788: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea78c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ea78cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ea790: 0x24426eb0  addiu       $v0, $v0, 0x6EB0
    ctx->pc = 0x2ea790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28336));
    // 0x2ea794: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea798: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2ea798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ea79c: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2EA79Cu;
    SET_GPR_U32(ctx, 31, 0x2EA7A4u);
    ctx->pc = 0x2EA7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA79Cu;
    // 0x2ea7a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2EA79Cu, 0x2EA7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA7A4u;
label_2ea7a4:
    // 0x2ea7a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ea7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ea7a8: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EA7A8u;
    {
        const bool branch_taken_0x2ea7a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ea7a8) {
            ctx->pc = 0x2EA7ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA7A8u;
            // 0x2ea7ac: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA7C0u;
            goto label_2ea7c0;
        }
    }
    ctx->pc = 0x2EA7B0u;
    // 0x2ea7b0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ea7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ea7b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ea7b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ea7b8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2EA7B8u;
    {
        const bool branch_taken_0x2ea7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA7B8u;
        // 0x2ea7bc: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea7b8) {
            ctx->pc = 0x2EA808u;
            goto label_2ea808;
        }
    }
    ctx->pc = 0x2EA7C0u;
label_2ea7c0:
    // 0x2ea7c0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea7c4: 0x24426eb0  addiu       $v0, $v0, 0x6EB0
    ctx->pc = 0x2ea7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28336));
    // 0x2ea7c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ea7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ea7cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea7d0: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2EA7D0u;
    SET_GPR_U32(ctx, 31, 0x2EA7D8u);
    ctx->pc = 0x2EA7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA7D0u;
    // 0x2ea7d4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2EA7D0u, 0x2EA7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA7D8u;
label_2ea7d8:
    // 0x2ea7d8: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ea7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ea7dc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea7e0: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ea7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ea7e4: 0x24426eb0  addiu       $v0, $v0, 0x6EB0
    ctx->pc = 0x2ea7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28336));
    // 0x2ea7e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ea7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ea7ec: 0x24a5a640  addiu       $a1, $a1, -0x59C0
    ctx->pc = 0x2ea7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944320));
    // 0x2ea7f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ea7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ea7f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea7f8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ea7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ea7fc: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EA7FCu;
    SET_GPR_U32(ctx, 31, 0x2EA804u);
    ctx->pc = 0x2EA800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA7FCu;
    // 0x2ea800: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EA7FCu, 0x2EA804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA804u;
label_2ea804:
    // 0x2ea804: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ea804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ea808:
    // 0x2ea808: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ea808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ea80c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ea80cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ea810: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ea810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ea814: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ea814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ea818: 0x3e00008  jr          $ra
    ctx->pc = 0x2EA818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EA81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA818u;
        // 0x2ea81c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EA820u;
}
