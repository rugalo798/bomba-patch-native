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

// Function: sub_002EAEB0
// Address: 0x2eaeb0 - 0x2eb020
void sub_002EAEB0_0x2eaeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EAEB0_0x2eaeb0");
#endif

    switch (ctx->pc) {
        case 0x2eaf1cu: goto label_2eaf1c;
        case 0x2eaf28u: goto label_2eaf28;
        case 0x2eaf44u: goto label_2eaf44;
        case 0x2eaf4cu: goto label_2eaf4c;
        case 0x2eaf64u: goto label_2eaf64;
        case 0x2eaf6cu: goto label_2eaf6c;
        case 0x2eaf7cu: goto label_2eaf7c;
        case 0x2eaf90u: goto label_2eaf90;
        case 0x2eafacu: goto label_2eafac;
        case 0x2eafd4u: goto label_2eafd4;
        case 0x2eaffcu: goto label_2eaffc;
        default: break;
    }

    ctx->pc = 0x2eaeb0u;

    // 0x2eaeb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2eaeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2eaeb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2eaeb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2eaeb8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2eaeb8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2eaebc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eaebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2eaec0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2eaec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2eaec4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2eaec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eaec8: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2eaec8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2eaecc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2eaeccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2eaed0: 0x2484e1f0  addiu       $a0, $a0, -0x1E10
    ctx->pc = 0x2eaed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959600));
    // 0x2eaed4: 0xc48100e0  lwc1        $f1, 0xE0($a0)
    ctx->pc = 0x2eaed4u;
    { uint32_t bits = FAST_READ32(0x56E2D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2eaed8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2eaed8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2eaedc: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2EAEDCu;
    {
        const bool branch_taken_0x2eaedc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2eaedc) {
            ctx->pc = 0x2EAEE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EAEDCu;
            // 0x2eaee0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAEE8u;
            goto label_2eaee8;
        }
    }
    ctx->pc = 0x2EAEE4u;
    // 0x2eaee4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2eaee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2eaee8:
    // 0x2eaee8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2eaee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2eaeec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2eaeecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2eaef0: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x2eaef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2eaef4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2eaef4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2eaef8: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2EAEF8u;
    {
        const bool branch_taken_0x2eaef8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2eaef8) {
            ctx->pc = 0x2EAEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EAEF8u;
            // 0x2eaefc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAF04u;
            goto label_2eaf04;
        }
    }
    ctx->pc = 0x2EAF00u;
    // 0x2eaf00: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2eaf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2eaf04:
    // 0x2eaf04: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EAF04u;
    {
        const bool branch_taken_0x2eaf04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2eaf04) {
            ctx->pc = 0x2EAF14u;
            goto label_2eaf14;
        }
    }
    ctx->pc = 0x2EAF0Cu;
    // 0x2eaf0c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2eaf0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2eaf10: 0x2484fab0  addiu       $a0, $a0, -0x550
    ctx->pc = 0x2eaf10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965936));
label_2eaf14:
    // 0x2eaf14: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2EAF14u;
    SET_GPR_U32(ctx, 31, 0x2EAF1Cu);
    ctx->pc = 0x2EAF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAF14u;
    // 0x2eaf18: 0x90840012  lbu         $a0, 0x12($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2EAF14u, 0x2EAF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAF1Cu;
label_2eaf1c:
    // 0x2eaf1c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2EAF1Cu;
    {
        const bool branch_taken_0x2eaf1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eaf1c) {
            ctx->pc = 0x2EAF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EAF1Cu;
            // 0x2eaf20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAF44u;
            goto label_2eaf44;
        }
    }
    ctx->pc = 0x2EAF24u;
    // 0x2eaf24: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2eaf24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2eaf28:
    // 0x2eaf28: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2eaf28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2eaf2c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2eaf2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2eaf30: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2eaf30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2eaf34: 0x54620011  bnel        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2EAF34u;
    {
        const bool branch_taken_0x2eaf34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2eaf34) {
            ctx->pc = 0x2EAF38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EAF34u;
            // 0x2eaf38: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAF7Cu;
            goto label_2eaf7c;
        }
    }
    ctx->pc = 0x2EAF3Cu;
    // 0x2eaf3c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2EAF3Cu;
    {
        const bool branch_taken_0x2eaf3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAF3Cu;
        // 0x2eaf40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eaf3c) {
            ctx->pc = 0x2EB000u;
            goto label_2eb000;
        }
    }
    ctx->pc = 0x2EAF44u;
label_2eaf44:
    // 0x2eaf44: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2EAF44u;
    SET_GPR_U32(ctx, 31, 0x2EAF4Cu);
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2EAF44u, 0x2EAF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAF4Cu;
label_2eaf4c:
    // 0x2eaf4c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2eaf4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2eaf50: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2eaf50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2eaf54: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EAF54u;
    {
        const bool branch_taken_0x2eaf54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eaf54) {
            ctx->pc = 0x2EAF64u;
            goto label_2eaf64;
        }
    }
    ctx->pc = 0x2EAF5Cu;
    // 0x2eaf5c: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x2EAF5Cu;
    {
        const bool branch_taken_0x2eaf5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAF5Cu;
        // 0x2eaf60: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eaf5c) {
            ctx->pc = 0x2EAF28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eaf28;
        }
    }
    ctx->pc = 0x2EAF64u;
label_2eaf64:
    // 0x2eaf64: 0xc2e9264  jal         func_BA4990
    ctx->pc = 0x2EAF64u;
    SET_GPR_U32(ctx, 31, 0x2EAF6Cu);
    ctx->pc = 0xBA4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4990u, 0x2EAF64u, 0x2EAF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAF6Cu;
label_2eaf6c:
    // 0x2eaf6c: 0x5040ffee  beql        $v0, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2EAF6Cu;
    {
        const bool branch_taken_0x2eaf6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eaf6c) {
            ctx->pc = 0x2EAF70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EAF6Cu;
            // 0x2eaf70: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAF28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eaf28;
        }
    }
    ctx->pc = 0x2EAF74u;
    // 0x2eaf74: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x2EAF74u;
    {
        const bool branch_taken_0x2eaf74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAF74u;
        // 0x2eaf78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eaf74) {
            ctx->pc = 0x2EAF28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eaf28;
        }
    }
    ctx->pc = 0x2EAF7Cu;
label_2eaf7c:
    // 0x2eaf7c: 0x27828280  addiu       $v0, $gp, -0x7D80
    ctx->pc = 0x2eaf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935168));
    // 0x2eaf80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eaf80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2eaf84: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2eaf84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2eaf88: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2EAF88u;
    SET_GPR_U32(ctx, 31, 0x2EAF90u);
    ctx->pc = 0x2EAF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAF88u;
    // 0x2eaf8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2EAF88u, 0x2EAF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAF90u;
label_2eaf90:
    // 0x2eaf90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2eaf90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2eaf94: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EAF94u;
    {
        const bool branch_taken_0x2eaf94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2eaf94) {
            ctx->pc = 0x2EAFACu;
            goto label_2eafac;
        }
    }
    ctx->pc = 0x2EAF9Cu;
    // 0x2eaf9c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2eaf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2eafa0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2eafa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eafa4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2EAFA4u;
    {
        const bool branch_taken_0x2eafa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAFA4u;
        // 0x2eafa8: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eafa4) {
            ctx->pc = 0x2EB000u;
            goto label_2eb000;
        }
    }
    ctx->pc = 0x2EAFACu;
label_2eafac:
    // 0x2eafac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2eafacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2eafb0: 0x27838280  addiu       $v1, $gp, -0x7D80
    ctx->pc = 0x2eafb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935168));
    // 0x2eafb4: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x2eafb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2eafb8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2eafb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2eafbc: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x2eafbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x2eafc0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2eafc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2eafc4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2eafc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2eafc8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2eafc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2eafcc: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2EAFCCu;
    SET_GPR_U32(ctx, 31, 0x2EAFD4u);
    ctx->pc = 0x2EAFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAFCCu;
    // 0x2eafd0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2EAFCCu, 0x2EAFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAFD4u;
label_2eafd4:
    // 0x2eafd4: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2eafd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2eafd8: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2eafd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2eafdc: 0x27828280  addiu       $v0, $gp, -0x7D80
    ctx->pc = 0x2eafdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935168));
    // 0x2eafe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2eafe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eafe4: 0x24a5ae10  addiu       $a1, $a1, -0x51F0
    ctx->pc = 0x2eafe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946320));
    // 0x2eafe8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2eafe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2eafec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eafecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2eaff0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2eaff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2eaff4: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EAFF4u;
    SET_GPR_U32(ctx, 31, 0x2EAFFCu);
    ctx->pc = 0x2EAFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAFF4u;
    // 0x2eaff8: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EAFF4u, 0x2EAFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAFFCu;
label_2eaffc:
    // 0x2eaffc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2eaffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2eb000:
    // 0x2eb000: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2eb000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2eb004: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eb004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2eb008: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2eb008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2eb00c: 0x3e00008  jr          $ra
    ctx->pc = 0x2EB00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EB010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB00Cu;
        // 0x2eb010: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EB014u;
    // 0x2eb014: 0x0  nop
    ctx->pc = 0x2eb014u;
    // NOP
    // 0x2eb018: 0x0  nop
    ctx->pc = 0x2eb018u;
    // NOP
    // 0x2eb01c: 0x0  nop
    ctx->pc = 0x2eb01cu;
    // NOP
    ctx->pc = 0x2eb020u;
}
