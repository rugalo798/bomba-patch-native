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

// Function: sub_0012EA20
// Address: 0x12ea20 - 0x12eb90
void sub_0012EA20_0x12ea20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EA20_0x12ea20");
#endif

    switch (ctx->pc) {
        case 0x12ea74u: goto label_12ea74;
        case 0x12eac0u: goto label_12eac0;
        case 0x12eaccu: goto label_12eacc;
        case 0x12eadcu: goto label_12eadc;
        case 0x12eae8u: goto label_12eae8;
        case 0x12eb28u: goto label_12eb28;
        case 0x12eb3cu: goto label_12eb3c;
        case 0x12eb4cu: goto label_12eb4c;
        case 0x12eb5cu: goto label_12eb5c;
        case 0x12eb68u: goto label_12eb68;
        case 0x12eb70u: goto label_12eb70;
        default: break;
    }

    ctx->pc = 0x12ea20u;

    // 0x12ea20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x12ea20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x12ea24: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12ea24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12ea28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x12ea28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x12ea2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ea2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ea30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12ea30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12ea34: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12ea34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12ea38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12ea38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12ea3c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12ea3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12ea40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12ea40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12ea44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ea44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ea48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12ea48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12ea4c: 0x2442b1d0  addiu       $v0, $v0, -0x4E30
    ctx->pc = 0x12ea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947280));
    // 0x12ea50: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x12ea50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12ea54: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x12ea54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea58: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x12ea58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea5c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x12ea5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ea60: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x12ea60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12ea64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ea68: 0x240600b0  addiu       $a2, $zero, 0xB0
    ctx->pc = 0x12ea68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x12ea6c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x12EA6Cu;
    SET_GPR_U32(ctx, 31, 0x12EA74u);
    ctx->pc = 0x12EA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EA6Cu;
    // 0x12ea70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x12EA6Cu, 0x12EA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EA74u;
label_12ea74:
    // 0x12ea74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12ea74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12ea78: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x12ea78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x12ea7c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12ea7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12ea80: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x12ea80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ea84: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12ea84u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ea88: 0x45000034  bc1f        . + 4 + (0x34 << 2)
    ctx->pc = 0x12EA88u;
    {
        const bool branch_taken_0x12ea88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ea88) {
            ctx->pc = 0x12EB5Cu;
            goto label_12eb5c;
        }
    }
    ctx->pc = 0x12EA90u;
    // 0x12ea90: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x12ea90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ea94: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12ea94u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ea98: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    ctx->pc = 0x12EA98u;
    {
        const bool branch_taken_0x12ea98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ea98) {
            ctx->pc = 0x12EB5Cu;
            goto label_12eb5c;
        }
    }
    ctx->pc = 0x12EAA0u;
    // 0x12eaa0: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x12eaa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12eaa4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12eaa4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12eaa8: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x12EAA8u;
    {
        const bool branch_taken_0x12eaa8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12eaa8) {
            ctx->pc = 0x12EB5Cu;
            goto label_12eb5c;
        }
    }
    ctx->pc = 0x12EAB0u;
    // 0x12eab0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12eab0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12eab4: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x12eab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x12eab8: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12EAB8u;
    SET_GPR_U32(ctx, 31, 0x12EAC0u);
    ctx->pc = 0x12EABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EAB8u;
    // 0x12eabc: 0x24a58f20  addiu       $a1, $a1, -0x70E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12EAB8u, 0x12EAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EAC0u;
label_12eac0:
    // 0x12eac0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x12eac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12eac4: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12EAC4u;
    SET_GPR_U32(ctx, 31, 0x12EACCu);
    ctx->pc = 0x12EAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EAC4u;
    // 0x12eac8: 0x26040060  addiu       $a0, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12EAC4u, 0x12EACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EACCu;
label_12eacc:
    // 0x12eacc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12eaccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12ead0: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x12ead0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x12ead4: 0xc040f08  jal         func_103C20
    ctx->pc = 0x12EAD4u;
    SET_GPR_U32(ctx, 31, 0x12EADCu);
    ctx->pc = 0x12EAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EAD4u;
    // 0x12ead8: 0x24a58390  addiu       $a1, $a1, -0x7C70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C20u, 0x12EAD4u, 0x12EADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EADCu;
label_12eadc:
    // 0x12eadc: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x12eadcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x12eae0: 0xc0473d0  jal         func_11CF40
    ctx->pc = 0x12EAE0u;
    SET_GPR_U32(ctx, 31, 0x12EAE8u);
    ctx->pc = 0x12EAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EAE0u;
    // 0x12eae4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF40u, 0x12EAE0u, 0x12EAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EAE8u;
label_12eae8:
    // 0x12eae8: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x12eae8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x12eaec: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x12eaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12eaf0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x12eaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12eaf4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x12EAF4u;
    {
        const bool branch_taken_0x12eaf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12eaf4) {
            ctx->pc = 0x12EB30u;
            goto label_12eb30;
        }
    }
    ctx->pc = 0x12EAFCu;
    // 0x12eafc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x12eafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12eb00: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x12EB00u;
    {
        const bool branch_taken_0x12eb00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12eb00) {
            ctx->pc = 0x12EB30u;
            goto label_12eb30;
        }
    }
    ctx->pc = 0x12EB08u;
    // 0x12eb08: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x12eb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12eb0c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12EB0Cu;
    {
        const bool branch_taken_0x12eb0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12eb0c) {
            ctx->pc = 0x12EB28u;
            goto label_12eb28;
        }
    }
    ctx->pc = 0x12EB14u;
    // 0x12eb14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12eb14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12eb18: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12EB18u;
    {
        const bool branch_taken_0x12eb18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12eb18) {
            ctx->pc = 0x12EB28u;
            goto label_12eb28;
        }
    }
    ctx->pc = 0x12EB20u;
    // 0x12eb20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12EB20u;
    {
        const bool branch_taken_0x12eb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EB20u;
        // 0x12eb24: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12eb20) {
            ctx->pc = 0x12EB30u;
            goto label_12eb30;
        }
    }
    ctx->pc = 0x12EB28u;
label_12eb28:
    // 0x12eb28: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x12eb28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12eb2c: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x12eb2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_12eb30:
    // 0x12eb30: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x12eb30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x12eb34: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12EB34u;
    SET_GPR_U32(ctx, 31, 0x12EB3Cu);
    ctx->pc = 0x12EB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EB34u;
    // 0x12eb38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12EB34u, 0x12EB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EB3Cu;
label_12eb3c:
    // 0x12eb3c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12eb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12eb40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12eb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12eb44: 0xc040f08  jal         func_103C20
    ctx->pc = 0x12EB44u;
    SET_GPR_U32(ctx, 31, 0x12EB4Cu);
    ctx->pc = 0x12EB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EB44u;
    // 0x12eb48: 0x24a58390  addiu       $a1, $a1, -0x7C70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C20u, 0x12EB44u, 0x12EB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EB4Cu;
label_12eb4c:
    // 0x12eb4c: 0xe60000ac  swc1        $f0, 0xAC($s0)
    ctx->pc = 0x12eb4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 172), bits); }
    // 0x12eb50: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x12eb50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x12eb54: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x12EB54u;
    {
        const bool branch_taken_0x12eb54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EB54u;
        // 0x12eb58: 0xae0300a8  sw          $v1, 0xA8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12eb54) {
            ctx->pc = 0x12EB70u;
            goto label_12eb70;
        }
    }
    ctx->pc = 0x12EB5Cu;
label_12eb5c:
    // 0x12eb5c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x12eb5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12eb60: 0xc040f12  jal         func_103C48
    ctx->pc = 0x12EB60u;
    SET_GPR_U32(ctx, 31, 0x12EB68u);
    ctx->pc = 0x12EB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EB60u;
    // 0x12eb64: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C48u, 0x12EB60u, 0x12EB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EB68u;
label_12eb68:
    // 0x12eb68: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x12EB68u;
    {
        const bool branch_taken_0x12eb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EB68u;
        // 0x12eb6c: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12eb68) {
            ctx->pc = 0x12EAC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12eac0;
        }
    }
    ctx->pc = 0x12EB70u;
label_12eb70:
    // 0x12eb70: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x12eb70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12eb74: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12eb74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12eb78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12eb78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12eb7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12eb7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12eb80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12eb80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12eb84: 0x3e00008  jr          $ra
    ctx->pc = 0x12EB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12EB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EB84u;
        // 0x12eb88: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EB84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EB8Cu;
    // 0x12eb8c: 0x0  nop
    ctx->pc = 0x12eb8cu;
    // NOP
    ctx->pc = 0x12eb90u;
}
