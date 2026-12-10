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

// Function: sub_0012EB90
// Address: 0x12eb90 - 0x12ed00
void sub_0012EB90_0x12eb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EB90_0x12eb90");
#endif

    switch (ctx->pc) {
        case 0x12ebdcu: goto label_12ebdc;
        case 0x12ec28u: goto label_12ec28;
        case 0x12ec34u: goto label_12ec34;
        case 0x12ec44u: goto label_12ec44;
        case 0x12ec50u: goto label_12ec50;
        case 0x12ec90u: goto label_12ec90;
        case 0x12eca8u: goto label_12eca8;
        case 0x12ecbcu: goto label_12ecbc;
        case 0x12ecccu: goto label_12eccc;
        case 0x12ecd8u: goto label_12ecd8;
        case 0x12ece0u: goto label_12ece0;
        default: break;
    }

    ctx->pc = 0x12eb90u;

    // 0x12eb90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12eb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12eb94: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x12eb94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12eb98: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x12eb98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x12eb9c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12eb9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12eba0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12eba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12eba4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12eba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12eba8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12eba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12ebac: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12ebacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12ebb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ebb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ebb4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12ebb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12ebb8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x12ebb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ebbc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x12ebbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ebc0: 0x2442b1d0  addiu       $v0, $v0, -0x4E30
    ctx->pc = 0x12ebc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947280));
    // 0x12ebc4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x12ebc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12ebc8: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x12ebc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ebcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12ebccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ebd0: 0x240600b0  addiu       $a2, $zero, 0xB0
    ctx->pc = 0x12ebd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x12ebd4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x12EBD4u;
    SET_GPR_U32(ctx, 31, 0x12EBDCu);
    ctx->pc = 0x12EBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EBD4u;
    // 0x12ebd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x12EBD4u, 0x12EBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EBDCu;
label_12ebdc:
    // 0x12ebdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12ebdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12ebe0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x12ebe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x12ebe4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12ebe4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12ebe8: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x12ebe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ebec: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12ebecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ebf0: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x12EBF0u;
    {
        const bool branch_taken_0x12ebf0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ebf0) {
            ctx->pc = 0x12ECCCu;
            goto label_12eccc;
        }
    }
    ctx->pc = 0x12EBF8u;
    // 0x12ebf8: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x12ebf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ebfc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12ebfcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ec00: 0x45000032  bc1f        . + 4 + (0x32 << 2)
    ctx->pc = 0x12EC00u;
    {
        const bool branch_taken_0x12ec00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ec00) {
            ctx->pc = 0x12ECCCu;
            goto label_12eccc;
        }
    }
    ctx->pc = 0x12EC08u;
    // 0x12ec08: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x12ec08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ec0c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12ec0cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ec10: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
    ctx->pc = 0x12EC10u;
    {
        const bool branch_taken_0x12ec10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ec10) {
            ctx->pc = 0x12ECCCu;
            goto label_12eccc;
        }
    }
    ctx->pc = 0x12EC18u;
    // 0x12ec18: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12ec18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12ec1c: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x12ec1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x12ec20: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12EC20u;
    SET_GPR_U32(ctx, 31, 0x12EC28u);
    ctx->pc = 0x12EC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EC20u;
    // 0x12ec24: 0x24a58f20  addiu       $a1, $a1, -0x70E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12EC20u, 0x12EC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EC28u;
label_12ec28:
    // 0x12ec28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12ec28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ec2c: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12EC2Cu;
    SET_GPR_U32(ctx, 31, 0x12EC34u);
    ctx->pc = 0x12EC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EC2Cu;
    // 0x12ec30: 0x26040060  addiu       $a0, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12EC2Cu, 0x12EC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EC34u;
label_12ec34:
    // 0x12ec34: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12ec34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12ec38: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x12ec38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x12ec3c: 0xc040f08  jal         func_103C20
    ctx->pc = 0x12EC3Cu;
    SET_GPR_U32(ctx, 31, 0x12EC44u);
    ctx->pc = 0x12EC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EC3Cu;
    // 0x12ec40: 0x24a58390  addiu       $a1, $a1, -0x7C70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C20u, 0x12EC3Cu, 0x12EC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EC44u;
label_12ec44:
    // 0x12ec44: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x12ec44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x12ec48: 0xc0473d0  jal         func_11CF40
    ctx->pc = 0x12EC48u;
    SET_GPR_U32(ctx, 31, 0x12EC50u);
    ctx->pc = 0x12EC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EC48u;
    // 0x12ec4c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF40u, 0x12EC48u, 0x12EC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EC50u;
label_12ec50:
    // 0x12ec50: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x12ec50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x12ec54: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x12ec54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12ec58: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x12ec58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12ec5c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x12EC5Cu;
    {
        const bool branch_taken_0x12ec5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12ec5c) {
            ctx->pc = 0x12EC98u;
            goto label_12ec98;
        }
    }
    ctx->pc = 0x12EC64u;
    // 0x12ec64: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x12ec64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12ec68: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x12EC68u;
    {
        const bool branch_taken_0x12ec68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12ec68) {
            ctx->pc = 0x12EC98u;
            goto label_12ec98;
        }
    }
    ctx->pc = 0x12EC70u;
    // 0x12ec70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x12ec70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12ec74: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12EC74u;
    {
        const bool branch_taken_0x12ec74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12ec74) {
            ctx->pc = 0x12EC90u;
            goto label_12ec90;
        }
    }
    ctx->pc = 0x12EC7Cu;
    // 0x12ec7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12ec7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12ec80: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12EC80u;
    {
        const bool branch_taken_0x12ec80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12ec80) {
            ctx->pc = 0x12EC90u;
            goto label_12ec90;
        }
    }
    ctx->pc = 0x12EC88u;
    // 0x12ec88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12EC88u;
    {
        const bool branch_taken_0x12ec88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EC88u;
        // 0x12ec8c: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ec88) {
            ctx->pc = 0x12EC98u;
            goto label_12ec98;
        }
    }
    ctx->pc = 0x12EC90u;
label_12ec90:
    // 0x12ec90: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x12ec90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ec94: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x12ec94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_12ec98:
    // 0x12ec98: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x12ec98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x12ec9c: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x12ec9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x12eca0: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12ECA0u;
    SET_GPR_U32(ctx, 31, 0x12ECA8u);
    ctx->pc = 0x12ECA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12ECA0u;
    // 0x12eca4: 0x24a5a7c0  addiu       $a1, $a1, -0x5840 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12ECA0u, 0x12ECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12ECA8u;
label_12eca8:
    // 0x12eca8: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x12eca8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x12ecac: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12ecacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12ecb0: 0x2484a7c0  addiu       $a0, $a0, -0x5840
    ctx->pc = 0x12ecb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944704));
    // 0x12ecb4: 0xc040f08  jal         func_103C20
    ctx->pc = 0x12ECB4u;
    SET_GPR_U32(ctx, 31, 0x12ECBCu);
    ctx->pc = 0x12ECB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12ECB4u;
    // 0x12ecb8: 0x24a58390  addiu       $a1, $a1, -0x7C70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C20u, 0x12ECB4u, 0x12ECBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12ECBCu;
label_12ecbc:
    // 0x12ecbc: 0xe60000ac  swc1        $f0, 0xAC($s0)
    ctx->pc = 0x12ecbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 172), bits); }
    // 0x12ecc0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x12ecc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x12ecc4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x12ECC4u;
    {
        const bool branch_taken_0x12ecc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12ECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ECC4u;
        // 0x12ecc8: 0xae0300a8  sw          $v1, 0xA8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ecc4) {
            ctx->pc = 0x12ECE0u;
            goto label_12ece0;
        }
    }
    ctx->pc = 0x12ECCCu;
label_12eccc:
    // 0x12eccc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x12ecccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ecd0: 0xc040f12  jal         func_103C48
    ctx->pc = 0x12ECD0u;
    SET_GPR_U32(ctx, 31, 0x12ECD8u);
    ctx->pc = 0x12ECD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12ECD0u;
    // 0x12ecd4: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C48u, 0x12ECD0u, 0x12ECD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12ECD8u;
label_12ecd8:
    // 0x12ecd8: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x12ECD8u;
    {
        const bool branch_taken_0x12ecd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12ECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ECD8u;
        // 0x12ecdc: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ecd8) {
            ctx->pc = 0x12EC28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ec28;
        }
    }
    ctx->pc = 0x12ECE0u;
label_12ece0:
    // 0x12ece0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12ece0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12ece4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12ece4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12ece8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12ece8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ecec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12ececu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ecf0: 0x3e00008  jr          $ra
    ctx->pc = 0x12ECF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ECF0u;
        // 0x12ecf4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12ECF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12ECF8u;
    // 0x12ecf8: 0x0  nop
    ctx->pc = 0x12ecf8u;
    // NOP
    // 0x12ecfc: 0x0  nop
    ctx->pc = 0x12ecfcu;
    // NOP
    ctx->pc = 0x12ed00u;
}
