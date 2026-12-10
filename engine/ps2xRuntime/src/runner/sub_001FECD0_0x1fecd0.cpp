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

// Function: sub_001FECD0
// Address: 0x1fecd0 - 0x1fefc0
void sub_001FECD0_0x1fecd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FECD0_0x1fecd0");
#endif

    switch (ctx->pc) {
        case 0x1fecf8u: goto label_1fecf8;
        case 0x1fed14u: goto label_1fed14;
        case 0x1fed24u: goto label_1fed24;
        case 0x1fed2cu: goto label_1fed2c;
        case 0x1fed34u: goto label_1fed34;
        case 0x1fed78u: goto label_1fed78;
        case 0x1fedacu: goto label_1fedac;
        case 0x1fedc8u: goto label_1fedc8;
        case 0x1fede4u: goto label_1fede4;
        case 0x1fedf8u: goto label_1fedf8;
        case 0x1fedfcu: goto label_1fedfc;
        case 0x1fee04u: goto label_1fee04;
        case 0x1fee14u: goto label_1fee14;
        case 0x1fee20u: goto label_1fee20;
        case 0x1fee8cu: goto label_1fee8c;
        case 0x1feeb4u: goto label_1feeb4;
        case 0x1feee0u: goto label_1feee0;
        case 0x1feee8u: goto label_1feee8;
        case 0x1feef0u: goto label_1feef0;
        case 0x1fef00u: goto label_1fef00;
        case 0x1fef1cu: goto label_1fef1c;
        case 0x1fef24u: goto label_1fef24;
        case 0x1fef58u: goto label_1fef58;
        case 0x1fef94u: goto label_1fef94;
        case 0x1fefa0u: goto label_1fefa0;
        default: break;
    }

    ctx->pc = 0x1fecd0u;

    // 0x1fecd0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1fecd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1fecd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1fecd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1fecd8: 0x27a4004c  addiu       $a0, $sp, 0x4C
    ctx->pc = 0x1fecd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1fecdc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1fecdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1fece0: 0x27a5005f  addiu       $a1, $sp, 0x5F
    ctx->pc = 0x1fece0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 95));
    // 0x1fece4: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1fece4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1fece8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1fece8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1fecec: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1fececu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1fecf0: 0xc07f8e4  jal         func_1FE390
    ctx->pc = 0x1FECF0u;
    SET_GPR_U32(ctx, 31, 0x1FECF8u);
    ctx->pc = 0x1FECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FECF0u;
    // 0x1fecf4: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE390u, 0x1FECF0u, 0x1FECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FECF8u;
label_1fecf8:
    // 0x1fecf8: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x1fecf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fecfc: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1fecfcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fed00: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x1fed00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x1fed04: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fed04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fed08: 0x30e2000f  andi        $v0, $a3, 0xF
    ctx->pc = 0x1fed08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1fed0c: 0x1440007c  bnez        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x1FED0Cu;
    {
        const bool branch_taken_0x1fed0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FED0Cu;
        // 0x1fed10: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fed0c) {
            ctx->pc = 0x1FEF00u;
            goto label_1fef00;
        }
    }
    ctx->pc = 0x1FED14u;
label_1fed14:
    // 0x1fed14: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1fed14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1fed18: 0x8c422a54  lw          $v0, 0x2A54($v0)
    ctx->pc = 0x1fed18u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x512A54u));
    // 0x1fed1c: 0x54400081  bnel        $v0, $zero, . + 4 + (0x81 << 2)
    ctx->pc = 0x1FED1Cu;
    {
        const bool branch_taken_0x1fed1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fed1c) {
            ctx->pc = 0x1FED20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FED1Cu;
            // 0x1fed20: 0xc7a0004c  lwc1        $f0, 0x4C($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEF24u;
            goto label_1fef24;
        }
    }
    ctx->pc = 0x1FED24u;
label_1fed24:
    // 0x1fed24: 0xc07f744  jal         func_1FDD10
    ctx->pc = 0x1FED24u;
    SET_GPR_U32(ctx, 31, 0x1FED2Cu);
    ctx->pc = 0x1FED28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FED24u;
    // 0x1fed28: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDD10u, 0x1FED24u, 0x1FED2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FED2Cu;
label_1fed2c:
    // 0x1fed2c: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1FED2Cu;
    SET_GPR_U32(ctx, 31, 0x1FED34u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1FED2Cu, 0x1FED34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FED34u;
label_1fed34:
    // 0x1fed34: 0xc7a40058  lwc1        $f4, 0x58($sp)
    ctx->pc = 0x1fed34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1fed38: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x1fed38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x1fed3c: 0x34436400  ori         $v1, $v0, 0x6400
    ctx->pc = 0x1fed3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1fed40: 0x3c024688  lui         $v0, 0x4688
    ctx->pc = 0x1fed40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18056 << 16));
    // 0x1fed44: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1fed44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1fed48: 0xc7a20038  lwc1        $f2, 0x38($sp)
    ctx->pc = 0x1fed48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fed4c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1fed4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1fed50: 0x46002100  add.s       $f4, $f4, $f0
    ctx->pc = 0x1fed50u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x1fed54: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->pc = 0x1fed54u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1fed58: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fed58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fed5c: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x1fed5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1fed60: 0x46010583  div.s       $f22, $f0, $f1
    ctx->pc = 0x1fed60u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1fed64: 0xe7a40040  swc1        $f4, 0x40($sp)
    ctx->pc = 0x1fed64u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1fed68: 0x0  nop
    ctx->pc = 0x1fed68u;
    // NOP
    // 0x1fed6c: 0x0  nop
    ctx->pc = 0x1fed6cu;
    // NOP
    // 0x1fed70: 0xc068278  jal         func_1A09E0
    ctx->pc = 0x1FED70u;
    SET_GPR_U32(ctx, 31, 0x1FED78u);
    ctx->pc = 0x1A09E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09E0u, 0x1FED70u, 0x1FED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FED78u;
label_1fed78:
    // 0x1fed78: 0x3c02442f  lui         $v0, 0x442F
    ctx->pc = 0x1fed78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17455 << 16));
    // 0x1fed7c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fed7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fed80: 0x0  nop
    ctx->pc = 0x1fed80u;
    // NOP
    // 0x1fed84: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1fed84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fed88: 0x45000073  bc1f        . + 4 + (0x73 << 2)
    ctx->pc = 0x1FED88u;
    {
        const bool branch_taken_0x1fed88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fed88) {
            ctx->pc = 0x1FEF58u;
            goto label_1fef58;
        }
    }
    ctx->pc = 0x1FED90u;
    // 0x1fed90: 0x3c024461  lui         $v0, 0x4461
    ctx->pc = 0x1fed90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17505 << 16));
    // 0x1fed94: 0x3c0340d0  lui         $v1, 0x40D0
    ctx->pc = 0x1fed94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16592 << 16));
    // 0x1fed98: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fed98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fed9c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1fed9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1feda0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1feda0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1feda4: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x1FEDA4u;
    {
        const bool branch_taken_0x1feda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEDA4u;
        // 0x1feda8: 0x46001542  mul.s       $f21, $f2, $f0 (Delay Slot)
        ctx->f[21] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feda4) {
            ctx->pc = 0x1FEF58u;
            goto label_1fef58;
        }
    }
    ctx->pc = 0x1FEDACu;
label_1fedac:
    // 0x1fedac: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1fedacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1fedb0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fedb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fedb4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fedb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fedb8: 0x0  nop
    ctx->pc = 0x1fedb8u;
    // NOP
    // 0x1fedbc: 0x46150018  adda.s      $f0, $f21
    ctx->pc = 0x1fedbcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[21]));
    // 0x1fedc0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1FEDC0u;
    {
        const bool branch_taken_0x1fedc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEDC0u;
        // 0x1fedc4: 0x46160d1c  madd.s      $f20, $f1, $f22 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[22]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fedc0) {
            ctx->pc = 0x1FEDF8u;
            goto label_1fedf8;
        }
    }
    ctx->pc = 0x1FEDC8u;
label_1fedc8:
    // 0x1fedc8: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1fedc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1fedcc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fedccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fedd0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fedd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fedd4: 0x0  nop
    ctx->pc = 0x1fedd4u;
    // NOP
    // 0x1fedd8: 0x46150018  adda.s      $f0, $f21
    ctx->pc = 0x1fedd8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[21]));
    // 0x1feddc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FEDDCu;
    {
        const bool branch_taken_0x1feddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEDDCu;
        // 0x1fede0: 0x46160d1c  madd.s      $f20, $f1, $f22 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[22]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feddc) {
            ctx->pc = 0x1FEDF8u;
            goto label_1fedf8;
        }
    }
    ctx->pc = 0x1FEDE4u;
label_1fede4:
    // 0x1fede4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fede4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fede8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fede8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fedec: 0x0  nop
    ctx->pc = 0x1fedecu;
    // NOP
    // 0x1fedf0: 0x46150018  adda.s      $f0, $f21
    ctx->pc = 0x1fedf0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[21]));
    // 0x1fedf4: 0x46160d1c  madd.s      $f20, $f1, $f22
    ctx->pc = 0x1fedf4u;
    ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[22]));
label_1fedf8:
    // 0x1fedf8: 0xe7b40044  swc1        $f20, 0x44($sp)
    ctx->pc = 0x1fedf8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
label_1fedfc:
    // 0x1fedfc: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1FEDFCu;
    SET_GPR_U32(ctx, 31, 0x1FEE04u);
    ctx->pc = 0x1FEE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEDFCu;
    // 0x1fee00: 0x27b00048  addiu       $s0, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1FEDFCu, 0x1FEE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEE04u;
label_1fee04:
    // 0x1fee04: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x1fee04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fee08: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1fee08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1fee0c: 0xc068278  jal         func_1A09E0
    ctx->pc = 0x1FEE0Cu;
    SET_GPR_U32(ctx, 31, 0x1FEE14u);
    ctx->pc = 0x1FEE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEE0Cu;
    // 0x1fee10: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09E0u, 0x1FEE0Cu, 0x1FEE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEE14u;
label_1fee14:
    // 0x1fee14: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x1fee14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fee18: 0xc068278  jal         func_1A09E0
    ctx->pc = 0x1FEE18u;
    SET_GPR_U32(ctx, 31, 0x1FEE20u);
    ctx->pc = 0x1FEE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEE18u;
    // 0x1fee1c: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09E0u, 0x1FEE18u, 0x1FEE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEE20u;
label_1fee20:
    // 0x1fee20: 0x3c034190  lui         $v1, 0x4190
    ctx->pc = 0x1fee20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16784 << 16));
    // 0x1fee24: 0x3c024198  lui         $v0, 0x4198
    ctx->pc = 0x1fee24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16792 << 16));
    // 0x1fee28: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1fee28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fee2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fee2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fee30: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fee30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fee34: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1fee34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1fee38: 0x0  nop
    ctx->pc = 0x1fee38u;
    // NOP
    // 0x1fee3c: 0x46141018  adda.s      $f2, $f20
    ctx->pc = 0x1fee3cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[20]));
    // 0x1fee40: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1fee40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1fee44: 0x4600181c  madd.s      $f0, $f3, $f0
    ctx->pc = 0x1fee44u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x1fee48: 0x90442a50  lbu         $a0, 0x2A50($v0)
    ctx->pc = 0x1fee48u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x512A50u));
    // 0x1fee4c: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x1fee4cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1fee50: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1fee50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fee54: 0x0  nop
    ctx->pc = 0x1fee54u;
    // NOP
    // 0x1fee58: 0x0  nop
    ctx->pc = 0x1fee58u;
    // NOP
    // 0x1fee5c: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1FEE5Cu;
    {
        const bool branch_taken_0x1fee5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fee5c) {
            ctx->pc = 0x1FEED8u;
            goto label_1feed8;
        }
    }
    ctx->pc = 0x1FEE64u;
    // 0x1fee64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fee64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fee68: 0x50830012  beql        $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1FEE68u;
    {
        const bool branch_taken_0x1fee68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fee68) {
            ctx->pc = 0x1FEE6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEE68u;
            // 0x1fee6c: 0xc6010000  lwc1        $f1, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEEB4u;
            goto label_1feeb4;
        }
    }
    ctx->pc = 0x1FEE70u;
    // 0x1fee70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1fee70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fee74: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEE74u;
    {
        const bool branch_taken_0x1fee74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fee74) {
            ctx->pc = 0x1FEE8Cu;
            goto label_1fee8c;
        }
    }
    ctx->pc = 0x1FEE7Cu;
    // 0x1fee7c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FEE7Cu;
    {
        const bool branch_taken_0x1fee7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fee7c) {
            ctx->pc = 0x1FEE8Cu;
            goto label_1fee8c;
        }
    }
    ctx->pc = 0x1FEE84u;
    // 0x1fee84: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1FEE84u;
    {
        const bool branch_taken_0x1fee84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fee84) {
            ctx->pc = 0x1FEED8u;
            goto label_1feed8;
        }
    }
    ctx->pc = 0x1FEE8Cu;
label_1fee8c:
    // 0x1fee8c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1fee8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1fee90: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fee90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fee94: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1fee94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fee98: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x1fee98u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1fee9c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1fee9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1feea0: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x1FEEA0u;
    {
        const bool branch_taken_0x1feea0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1feea0) {
            ctx->pc = 0x1FEED8u;
            goto label_1feed8;
        }
    }
    ctx->pc = 0x1FEEA8u;
    // 0x1feea8: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x1feea8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1feeac: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1FEEACu;
    {
        const bool branch_taken_0x1feeac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEEACu;
        // 0x1feeb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feeac) {
            ctx->pc = 0x1FEED8u;
            goto label_1feed8;
        }
    }
    ctx->pc = 0x1FEEB4u;
label_1feeb4:
    // 0x1feeb4: 0x3c02453b  lui         $v0, 0x453B
    ctx->pc = 0x1feeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17723 << 16));
    // 0x1feeb8: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1feeb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1feebc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1feebcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1feec0: 0x0  nop
    ctx->pc = 0x1feec0u;
    // NOP
    // 0x1feec4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1feec4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1feec8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1FEEC8u;
    {
        const bool branch_taken_0x1feec8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1feec8) {
            ctx->pc = 0x1FEED8u;
            goto label_1feed8;
        }
    }
    ctx->pc = 0x1FEED0u;
    // 0x1feed0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1feed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1feed4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1feed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1feed8:
    // 0x1feed8: 0x54a0002e  bnel        $a1, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x1FEED8u;
    {
        const bool branch_taken_0x1feed8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1feed8) {
            ctx->pc = 0x1FEEDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEED8u;
            // 0x1feedc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEF94u;
            goto label_1fef94;
        }
    }
    ctx->pc = 0x1FEEE0u;
label_1feee0:
    // 0x1feee0: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1FEEE0u;
    SET_GPR_U32(ctx, 31, 0x1FEEE8u);
    ctx->pc = 0x1FEEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEEE0u;
    // 0x1feee4: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1FEEE0u, 0x1FEEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEEE8u;
label_1feee8:
    // 0x1feee8: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1FEEE8u;
    SET_GPR_U32(ctx, 31, 0x1FEEF0u);
    ctx->pc = 0x1FEEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEEE8u;
    // 0x1feeec: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1FEEE8u, 0x1FEEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEEF0u;
label_1feef0:
    // 0x1feef0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1feef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1feef4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1feef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1feef8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1FEEF8u;
    {
        const bool branch_taken_0x1feef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEEF8u;
        // 0x1feefc: 0xa0642a5a  sb          $a0, 0x2A5A($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 10842), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feef8) {
            ctx->pc = 0x1FEFA0u;
            goto label_1fefa0;
        }
    }
    ctx->pc = 0x1FEF00u;
label_1fef00:
    // 0x1fef00: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fef00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fef04: 0x93a9005f  lbu         $t1, 0x5F($sp)
    ctx->pc = 0x1fef04u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x1fef08: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x1fef08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1fef0c: 0x27a50054  addiu       $a1, $sp, 0x54
    ctx->pc = 0x1fef0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1fef10: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x1fef10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1fef14: 0xc07f848  jal         func_1FE120
    ctx->pc = 0x1FEF14u;
    SET_GPR_U32(ctx, 31, 0x1FEF1Cu);
    ctx->pc = 0x1FEF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEF14u;
    // 0x1fef18: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE120u, 0x1FEF14u, 0x1FEF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEF1Cu;
label_1fef1c:
    // 0x1fef1c: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x1FEF1Cu;
    {
        const bool branch_taken_0x1fef1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fef1c) {
            ctx->pc = 0x1FED14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fed14;
        }
    }
    ctx->pc = 0x1FEF24u;
label_1fef24:
    // 0x1fef24: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1fef24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1fef28: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1fef28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1fef2c: 0xc7a30058  lwc1        $f3, 0x58($sp)
    ctx->pc = 0x1fef2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fef30: 0xc7a20054  lwc1        $f2, 0x54($sp)
    ctx->pc = 0x1fef30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fef34: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x1fef34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fef38: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x1fef38u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x1fef3c: 0x460418c3  div.s       $f3, $f3, $f4
    ctx->pc = 0x1fef3cu;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[4]); }
    // 0x1fef40: 0x46041083  div.s       $f2, $f2, $f4
    ctx->pc = 0x1fef40u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[4]); }
    // 0x1fef44: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1fef44u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1fef48: 0xe7a30058  swc1        $f3, 0x58($sp)
    ctx->pc = 0x1fef48u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1fef4c: 0xe7a20054  swc1        $f2, 0x54($sp)
    ctx->pc = 0x1fef4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1fef50: 0x1000ff74  b           . + 4 + (-0x8C << 2)
    ctx->pc = 0x1FEF50u;
    {
        const bool branch_taken_0x1fef50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEF50u;
        // 0x1fef54: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fef50) {
            ctx->pc = 0x1FED24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fed24;
        }
    }
    ctx->pc = 0x1FEF58u;
label_1fef58:
    // 0x1fef58: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1fef58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1fef5c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1fef5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fef60: 0x90442a50  lbu         $a0, 0x2A50($v0)
    ctx->pc = 0x1fef60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x512A50u));
    // 0x1fef64: 0x1083ffa4  beq         $a0, $v1, . + 4 + (-0x5C << 2)
    ctx->pc = 0x1FEF64u;
    {
        const bool branch_taken_0x1fef64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fef64) {
            ctx->pc = 0x1FEDF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fedf8;
        }
    }
    ctx->pc = 0x1FEF6Cu;
    // 0x1fef6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fef6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fef70: 0x5082ff9c  beql        $a0, $v0, . + 4 + (-0x64 << 2)
    ctx->pc = 0x1FEF70u;
    {
        const bool branch_taken_0x1fef70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fef70) {
            ctx->pc = 0x1FEF74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEF70u;
            // 0x1fef74: 0x3c0244fa  lui         $v0, 0x44FA (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEDE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fede4;
        }
    }
    ctx->pc = 0x1FEF78u;
    // 0x1fef78: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1fef78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fef7c: 0x5082ff92  beql        $a0, $v0, . + 4 + (-0x6E << 2)
    ctx->pc = 0x1FEF7Cu;
    {
        const bool branch_taken_0x1fef7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fef7c) {
            ctx->pc = 0x1FEF80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEF7Cu;
            // 0x1fef80: 0x3c024509  lui         $v0, 0x4509 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17673 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEDC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fedc8;
        }
    }
    ctx->pc = 0x1FEF84u;
    // 0x1fef84: 0x5080ff89  beql        $a0, $zero, . + 4 + (-0x77 << 2)
    ctx->pc = 0x1FEF84u;
    {
        const bool branch_taken_0x1fef84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fef84) {
            ctx->pc = 0x1FEF88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEF84u;
            // 0x1fef88: 0x3c0244bb  lui         $v0, 0x44BB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17595 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEDACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fedac;
        }
    }
    ctx->pc = 0x1FEF8Cu;
    // 0x1fef8c: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x1FEF8Cu;
    {
        const bool branch_taken_0x1fef8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEF8Cu;
        // 0x1fef90: 0xe7b40044  swc1        $f20, 0x44($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fef8c) {
            ctx->pc = 0x1FEDFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fedfc;
        }
    }
    ctx->pc = 0x1FEF94u;
label_1fef94:
    // 0x1fef94: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1fef94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1fef98: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1FEF98u;
    {
        const bool branch_taken_0x1fef98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEF98u;
        // 0x1fef9c: 0xac432a54  sw          $v1, 0x2A54($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 10836), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fef98) {
            ctx->pc = 0x1FEEE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1feee0;
        }
    }
    ctx->pc = 0x1FEFA0u;
label_1fefa0:
    // 0x1fefa0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1fefa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fefa4: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1fefa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1fefa8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1fefa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fefac: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1fefacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1fefb0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1fefb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1fefb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FEFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FEFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEFB4u;
        // 0x1fefb8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FEFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FEFBCu;
    // 0x1fefbc: 0x0  nop
    ctx->pc = 0x1fefbcu;
    // NOP
    ctx->pc = 0x1fefc0u;
}
