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

// Function: sub_001ECF30
// Address: 0x1ecf30 - 0x1ed310
void sub_001ECF30_0x1ecf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ECF30_0x1ecf30");
#endif

    switch (ctx->pc) {
        case 0x1ecf6cu: goto label_1ecf6c;
        case 0x1ecf74u: goto label_1ecf74;
        case 0x1ecfa0u: goto label_1ecfa0;
        case 0x1ecfacu: goto label_1ecfac;
        case 0x1ecfb4u: goto label_1ecfb4;
        case 0x1ecfe8u: goto label_1ecfe8;
        case 0x1ed000u: goto label_1ed000;
        case 0x1ed04cu: goto label_1ed04c;
        case 0x1ed084u: goto label_1ed084;
        case 0x1ed0d0u: goto label_1ed0d0;
        case 0x1ed110u: goto label_1ed110;
        case 0x1ed140u: goto label_1ed140;
        case 0x1ed18cu: goto label_1ed18c;
        case 0x1ed1c4u: goto label_1ed1c4;
        case 0x1ed210u: goto label_1ed210;
        case 0x1ed24cu: goto label_1ed24c;
        case 0x1ed260u: goto label_1ed260;
        case 0x1ed268u: goto label_1ed268;
        case 0x1ed270u: goto label_1ed270;
        case 0x1ed27cu: goto label_1ed27c;
        case 0x1ed290u: goto label_1ed290;
        case 0x1ed298u: goto label_1ed298;
        case 0x1ed2a4u: goto label_1ed2a4;
        case 0x1ed2acu: goto label_1ed2ac;
        case 0x1ed2b8u: goto label_1ed2b8;
        case 0x1ed2d8u: goto label_1ed2d8;
        case 0x1ed2e4u: goto label_1ed2e4;
        default: break;
    }

    ctx->pc = 0x1ecf30u;

    // 0x1ecf30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ecf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1ecf34: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ecf34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ecf38: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ecf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ecf3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ecf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ecf40: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1ecf40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecf44: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ecf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ecf48: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ecf48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecf4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ecf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ecf50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ecf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ecf54: 0x128000e3  beqz        $s4, . + 4 + (0xE3 << 2)
    ctx->pc = 0x1ECF54u;
    {
        const bool branch_taken_0x1ecf54 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECF54u;
        // 0x1ecf58: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecf54) {
            ctx->pc = 0x1ED2E4u;
            goto label_1ed2e4;
        }
    }
    ctx->pc = 0x1ECF5Cu;
    // 0x1ecf5c: 0x126000e1  beqz        $s3, . + 4 + (0xE1 << 2)
    ctx->pc = 0x1ECF5Cu;
    {
        const bool branch_taken_0x1ecf5c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecf5c) {
            ctx->pc = 0x1ED2E4u;
            goto label_1ed2e4;
        }
    }
    ctx->pc = 0x1ECF64u;
    // 0x1ecf64: 0xc074b58  jal         func_1D2D60
    ctx->pc = 0x1ECF64u;
    SET_GPR_U32(ctx, 31, 0x1ECF6Cu);
    ctx->pc = 0x1D2D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D60u, 0x1ECF64u, 0x1ECF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECF6Cu;
label_1ecf6c:
    // 0x1ecf6c: 0xc074bf8  jal         func_1D2FE0
    ctx->pc = 0x1ECF6Cu;
    SET_GPR_U32(ctx, 31, 0x1ECF74u);
    ctx->pc = 0x1ECF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECF6Cu;
    // 0x1ecf70: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2FE0u, 0x1ECF6Cu, 0x1ECF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECF74u;
label_1ecf74:
    // 0x1ecf74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ecf74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecf78: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1ecf78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecf7c: 0x96820014  lhu         $v0, 0x14($s4)
    ctx->pc = 0x1ecf7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x1ecf80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ecf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecf84: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ecf84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecf88: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x1ecf88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1ecf8c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1ecf8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecf90: 0xa7a2006c  sh          $v0, 0x6C($sp)
    ctx->pc = 0x1ecf90u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 108), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ecf94: 0x96820016  lhu         $v0, 0x16($s4)
    ctx->pc = 0x1ecf94u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x1ecf98: 0xc077900  jal         func_1DE400
    ctx->pc = 0x1ECF98u;
    SET_GPR_U32(ctx, 31, 0x1ECFA0u);
    ctx->pc = 0x1ECF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECF98u;
    // 0x1ecf9c: 0xa7a2006e  sh          $v0, 0x6E($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 110), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE400u, 0x1ECF98u, 0x1ECFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECFA0u;
label_1ecfa0:
    // 0x1ecfa0: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x1ecfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1ecfa4: 0xc074be8  jal         func_1D2FA0
    ctx->pc = 0x1ECFA4u;
    SET_GPR_U32(ctx, 31, 0x1ECFACu);
    ctx->pc = 0x1ECFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECFA4u;
    // 0x1ecfa8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2FA0u, 0x1ECFA4u, 0x1ECFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECFACu;
label_1ecfac:
    // 0x1ecfac: 0xc07744c  jal         func_1DD130
    ctx->pc = 0x1ECFACu;
    SET_GPR_U32(ctx, 31, 0x1ECFB4u);
    ctx->pc = 0x1ECFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECFACu;
    // 0x1ecfb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD130u, 0x1ECFACu, 0x1ECFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECFB4u;
label_1ecfb4:
    // 0x1ecfb4: 0xae920004  sw          $s2, 0x4($s4)
    ctx->pc = 0x1ecfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
    // 0x1ecfb8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ecfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ecfbc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1ecfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1ecfc0: 0xae840008  sw          $a0, 0x8($s4)
    ctx->pc = 0x1ecfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 4));
    // 0x1ecfc4: 0xae90000c  sw          $s0, 0xC($s4)
    ctx->pc = 0x1ecfc4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 16));
    // 0x1ecfc8: 0x92840000  lbu         $a0, 0x0($s4)
    ctx->pc = 0x1ecfc8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1ecfcc: 0x10830056  beq         $a0, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x1ECFCCu;
    {
        const bool branch_taken_0x1ecfcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ecfcc) {
            ctx->pc = 0x1ED128u;
            goto label_1ed128;
        }
    }
    ctx->pc = 0x1ECFD4u;
    // 0x1ecfd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ecfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ecfd8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ECFD8u;
    {
        const bool branch_taken_0x1ecfd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ecfd8) {
            ctx->pc = 0x1ECFE8u;
            goto label_1ecfe8;
        }
    }
    ctx->pc = 0x1ECFE0u;
    // 0x1ecfe0: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x1ECFE0u;
    {
        const bool branch_taken_0x1ecfe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecfe0) {
            ctx->pc = 0x1ED260u;
            goto label_1ed260;
        }
    }
    ctx->pc = 0x1ECFE8u;
label_1ecfe8:
    // 0x1ecfe8: 0x96830010  lhu         $v1, 0x10($s4)
    ctx->pc = 0x1ecfe8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1ecfec: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ECFECu;
    {
        const bool branch_taken_0x1ecfec = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1ecfec) {
            ctx->pc = 0x1ED000u;
            goto label_1ed000;
        }
    }
    ctx->pc = 0x1ECFF4u;
    // 0x1ecff4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ecff4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecff8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1ECFF8u;
    {
        const bool branch_taken_0x1ecff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECFF8u;
        // 0x1ecffc: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecff8) {
            ctx->pc = 0x1ED01Cu;
            goto label_1ed01c;
        }
    }
    ctx->pc = 0x1ED000u;
label_1ed000:
    // 0x1ed000: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1ed000u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1ed004: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ed004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ed008: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ed008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ed00c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ed00cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed010: 0x0  nop
    ctx->pc = 0x1ed010u;
    // NOP
    // 0x1ed014: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1ed014u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ed018: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1ed018u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1ed01c:
    // 0x1ed01c: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x1ed01cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ed020: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x1ed020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x1ed024: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ed024u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed028: 0x0  nop
    ctx->pc = 0x1ed028u;
    // NOP
    // 0x1ed02c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1ed02cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1ed030: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1ed030u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ed034: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1ED034u;
    {
        const bool branch_taken_0x1ed034 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ed034) {
            ctx->pc = 0x1ED04Cu;
            goto label_1ed04c;
        }
    }
    ctx->pc = 0x1ED03Cu;
    // 0x1ed03c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ed03cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ed040: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1ed040u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1ed044: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED044u;
    {
        const bool branch_taken_0x1ed044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED044u;
        // 0x1ed048: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed044) {
            ctx->pc = 0x1ED068u;
            goto label_1ed068;
        }
    }
    ctx->pc = 0x1ED04Cu;
label_1ed04c:
    // 0x1ed04c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ed04cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ed050: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1ed050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1ed054: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ed054u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ed058: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1ed058u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1ed05c: 0x0  nop
    ctx->pc = 0x1ed05cu;
    // NOP
    // 0x1ed060: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ed060u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ed064: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1ed064u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1ed068:
    // 0x1ed068: 0xa6840010  sh          $a0, 0x10($s4)
    ctx->pc = 0x1ed068u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ed06c: 0x96830012  lhu         $v1, 0x12($s4)
    ctx->pc = 0x1ed06cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x1ed070: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED070u;
    {
        const bool branch_taken_0x1ed070 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1ed070) {
            ctx->pc = 0x1ED084u;
            goto label_1ed084;
        }
    }
    ctx->pc = 0x1ED078u;
    // 0x1ed078: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ed078u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed07c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED07Cu;
    {
        const bool branch_taken_0x1ed07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED07Cu;
        // 0x1ed080: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed07c) {
            ctx->pc = 0x1ED0A0u;
            goto label_1ed0a0;
        }
    }
    ctx->pc = 0x1ED084u;
label_1ed084:
    // 0x1ed084: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1ed084u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1ed088: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ed088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ed08c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ed08cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ed090: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ed090u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed094: 0x0  nop
    ctx->pc = 0x1ed094u;
    // NOP
    // 0x1ed098: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1ed098u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ed09c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1ed09cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1ed0a0:
    // 0x1ed0a0: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x1ed0a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ed0a4: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x1ed0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x1ed0a8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ed0a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed0ac: 0x0  nop
    ctx->pc = 0x1ed0acu;
    // NOP
    // 0x1ed0b0: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1ed0b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1ed0b4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1ed0b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ed0b8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1ED0B8u;
    {
        const bool branch_taken_0x1ed0b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ed0b8) {
            ctx->pc = 0x1ED0D0u;
            goto label_1ed0d0;
        }
    }
    ctx->pc = 0x1ED0C0u;
    // 0x1ed0c0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ed0c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ed0c4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1ed0c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1ed0c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED0C8u;
    {
        const bool branch_taken_0x1ed0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED0C8u;
        // 0x1ed0cc: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed0c8) {
            ctx->pc = 0x1ED0ECu;
            goto label_1ed0ec;
        }
    }
    ctx->pc = 0x1ED0D0u;
label_1ed0d0:
    // 0x1ed0d0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ed0d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ed0d4: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1ed0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1ed0d8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ed0d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ed0dc: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1ed0dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1ed0e0: 0x0  nop
    ctx->pc = 0x1ed0e0u;
    // NOP
    // 0x1ed0e4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ed0e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ed0e8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1ed0e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1ed0ec:
    // 0x1ed0ec: 0xa6840012  sh          $a0, 0x12($s4)
    ctx->pc = 0x1ed0ecu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 18), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ed0f0: 0x96830010  lhu         $v1, 0x10($s4)
    ctx->pc = 0x1ed0f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1ed0f4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1ed0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ed0f8: 0xa6830014  sh          $v1, 0x14($s4)
    ctx->pc = 0x1ed0f8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ed0fc: 0x96830012  lhu         $v1, 0x12($s4)
    ctx->pc = 0x1ed0fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x1ed100: 0xa6830016  sh          $v1, 0x16($s4)
    ctx->pc = 0x1ed100u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ed104: 0x96830010  lhu         $v1, 0x10($s4)
    ctx->pc = 0x1ed104u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1ed108: 0x4600057  bltz        $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x1ED108u;
    {
        const bool branch_taken_0x1ed108 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1ED10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED108u;
        // 0x1ed10c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed108) {
            ctx->pc = 0x1ED268u;
            goto label_1ed268;
        }
    }
    ctx->pc = 0x1ED110u;
label_1ed110:
    // 0x1ed110: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1ed110u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ed114: 0x1020005e  beqz        $at, . + 4 + (0x5E << 2)
    ctx->pc = 0x1ED114u;
    {
        const bool branch_taken_0x1ed114 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed114) {
            ctx->pc = 0x1ED290u;
            goto label_1ed290;
        }
    }
    ctx->pc = 0x1ED11Cu;
    // 0x1ed11c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1ED11Cu;
    {
        const bool branch_taken_0x1ed11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED11Cu;
        // 0x1ed120: 0x42040  sll         $a0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed11c) {
            ctx->pc = 0x1ED110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed110;
        }
    }
    ctx->pc = 0x1ED124u;
    // 0x1ed124: 0x0  nop
    ctx->pc = 0x1ed124u;
    // NOP
label_1ed128:
    // 0x1ed128: 0x96830010  lhu         $v1, 0x10($s4)
    ctx->pc = 0x1ed128u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1ed12c: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED12Cu;
    {
        const bool branch_taken_0x1ed12c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1ed12c) {
            ctx->pc = 0x1ED140u;
            goto label_1ed140;
        }
    }
    ctx->pc = 0x1ED134u;
    // 0x1ed134: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ed134u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed138: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED138u;
    {
        const bool branch_taken_0x1ed138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED138u;
        // 0x1ed13c: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed138) {
            ctx->pc = 0x1ED15Cu;
            goto label_1ed15c;
        }
    }
    ctx->pc = 0x1ED140u;
label_1ed140:
    // 0x1ed140: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1ed140u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1ed144: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ed144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ed148: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ed148u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ed14c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ed14cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed150: 0x0  nop
    ctx->pc = 0x1ed150u;
    // NOP
    // 0x1ed154: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1ed154u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ed158: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1ed158u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1ed15c:
    // 0x1ed15c: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x1ed15cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ed160: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x1ed160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x1ed164: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ed164u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed168: 0x0  nop
    ctx->pc = 0x1ed168u;
    // NOP
    // 0x1ed16c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1ed16cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1ed170: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1ed170u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ed174: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1ED174u;
    {
        const bool branch_taken_0x1ed174 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ed174) {
            ctx->pc = 0x1ED18Cu;
            goto label_1ed18c;
        }
    }
    ctx->pc = 0x1ED17Cu;
    // 0x1ed17c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ed17cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ed180: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1ed180u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1ed184: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED184u;
    {
        const bool branch_taken_0x1ed184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED184u;
        // 0x1ed188: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed184) {
            ctx->pc = 0x1ED1A8u;
            goto label_1ed1a8;
        }
    }
    ctx->pc = 0x1ED18Cu;
label_1ed18c:
    // 0x1ed18c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ed18cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ed190: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1ed190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1ed194: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ed194u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ed198: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1ed198u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1ed19c: 0x0  nop
    ctx->pc = 0x1ed19cu;
    // NOP
    // 0x1ed1a0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ed1a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ed1a4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1ed1a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1ed1a8:
    // 0x1ed1a8: 0xa6840010  sh          $a0, 0x10($s4)
    ctx->pc = 0x1ed1a8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ed1ac: 0x96830012  lhu         $v1, 0x12($s4)
    ctx->pc = 0x1ed1acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x1ed1b0: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED1B0u;
    {
        const bool branch_taken_0x1ed1b0 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1ed1b0) {
            ctx->pc = 0x1ED1C4u;
            goto label_1ed1c4;
        }
    }
    ctx->pc = 0x1ED1B8u;
    // 0x1ed1b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ed1b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed1bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED1BCu;
    {
        const bool branch_taken_0x1ed1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED1BCu;
        // 0x1ed1c0: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed1bc) {
            ctx->pc = 0x1ED1E0u;
            goto label_1ed1e0;
        }
    }
    ctx->pc = 0x1ED1C4u;
label_1ed1c4:
    // 0x1ed1c4: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1ed1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1ed1c8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ed1c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ed1cc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ed1ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ed1d0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ed1d0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed1d4: 0x0  nop
    ctx->pc = 0x1ed1d4u;
    // NOP
    // 0x1ed1d8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1ed1d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ed1dc: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1ed1dcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1ed1e0:
    // 0x1ed1e0: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x1ed1e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ed1e4: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x1ed1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x1ed1e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ed1e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed1ec: 0x0  nop
    ctx->pc = 0x1ed1ecu;
    // NOP
    // 0x1ed1f0: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1ed1f0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1ed1f4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1ed1f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ed1f8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1ED1F8u;
    {
        const bool branch_taken_0x1ed1f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ed1f8) {
            ctx->pc = 0x1ED210u;
            goto label_1ed210;
        }
    }
    ctx->pc = 0x1ED200u;
    // 0x1ed200: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ed200u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ed204: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1ed204u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1ed208: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED208u;
    {
        const bool branch_taken_0x1ed208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED208u;
        // 0x1ed20c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed208) {
            ctx->pc = 0x1ED22Cu;
            goto label_1ed22c;
        }
    }
    ctx->pc = 0x1ED210u;
label_1ed210:
    // 0x1ed210: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ed210u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ed214: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1ed214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1ed218: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ed218u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ed21c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1ed21cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1ed220: 0x0  nop
    ctx->pc = 0x1ed220u;
    // NOP
    // 0x1ed224: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ed224u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ed228: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1ed228u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_1ed22c:
    // 0x1ed22c: 0xa6840012  sh          $a0, 0x12($s4)
    ctx->pc = 0x1ed22cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 18), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ed230: 0x96830010  lhu         $v1, 0x10($s4)
    ctx->pc = 0x1ed230u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1ed234: 0xa6830014  sh          $v1, 0x14($s4)
    ctx->pc = 0x1ed234u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ed238: 0x96830012  lhu         $v1, 0x12($s4)
    ctx->pc = 0x1ed238u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x1ed23c: 0xa6830016  sh          $v1, 0x16($s4)
    ctx->pc = 0x1ed23cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ed240: 0x96830010  lhu         $v1, 0x10($s4)
    ctx->pc = 0x1ed240u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1ed244: 0x4600017  bltz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1ED244u;
    {
        const bool branch_taken_0x1ed244 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1ED248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED244u;
        // 0x1ed248: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed244) {
            ctx->pc = 0x1ED2A4u;
            goto label_1ed2a4;
        }
    }
    ctx->pc = 0x1ED24Cu;
label_1ed24c:
    // 0x1ed24c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1ed24cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ed250: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x1ED250u;
    {
        const bool branch_taken_0x1ed250 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed250) {
            ctx->pc = 0x1ED2D0u;
            goto label_1ed2d0;
        }
    }
    ctx->pc = 0x1ED258u;
    // 0x1ed258: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1ED258u;
    {
        const bool branch_taken_0x1ed258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED258u;
        // 0x1ed25c: 0x42040  sll         $a0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed258) {
            ctx->pc = 0x1ED24Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed24c;
        }
    }
    ctx->pc = 0x1ED260u;
label_1ed260:
    // 0x1ed260: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1ED260u;
    {
        const bool branch_taken_0x1ed260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED260u;
        // 0x1ed264: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed260) {
            ctx->pc = 0x1ED2E8u;
            goto label_1ed2e8;
        }
    }
    ctx->pc = 0x1ED268u;
label_1ed268:
    // 0x1ed268: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed26c: 0xa6840018  sh          $a0, 0x18($s4)
    ctx->pc = 0x1ed26cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 24), (uint16_t)GPR_U32(ctx, 4));
label_1ed270:
    // 0x1ed270: 0x96830012  lhu         $v1, 0x12($s4)
    ctx->pc = 0x1ed270u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x1ed274: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED274u;
    {
        const bool branch_taken_0x1ed274 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1ED278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED274u;
        // 0x1ed278: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed274) {
            ctx->pc = 0x1ED298u;
            goto label_1ed298;
        }
    }
    ctx->pc = 0x1ED27Cu;
label_1ed27c:
    // 0x1ed27c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1ed27cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ed280: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ED280u;
    {
        const bool branch_taken_0x1ed280 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed280) {
            ctx->pc = 0x1ED29Cu;
            goto label_1ed29c;
        }
    }
    ctx->pc = 0x1ED288u;
    // 0x1ed288: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1ED288u;
    {
        const bool branch_taken_0x1ed288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED288u;
        // 0x1ed28c: 0x42040  sll         $a0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed288) {
            ctx->pc = 0x1ED27Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed27c;
        }
    }
    ctx->pc = 0x1ED290u;
label_1ed290:
    // 0x1ed290: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1ED290u;
    {
        const bool branch_taken_0x1ed290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED290u;
        // 0x1ed294: 0xa6840018  sh          $a0, 0x18($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 24), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed290) {
            ctx->pc = 0x1ED270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed270;
        }
    }
    ctx->pc = 0x1ED298u;
label_1ed298:
    // 0x1ed298: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ed29c:
    // 0x1ed29c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1ED29Cu;
    {
        const bool branch_taken_0x1ed29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED29Cu;
        // 0x1ed2a0: 0xa684001a  sh          $a0, 0x1A($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 26), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed29c) {
            ctx->pc = 0x1ED260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed260;
        }
    }
    ctx->pc = 0x1ED2A4u;
label_1ed2a4:
    // 0x1ed2a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed2a8: 0xa6840018  sh          $a0, 0x18($s4)
    ctx->pc = 0x1ed2a8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 24), (uint16_t)GPR_U32(ctx, 4));
label_1ed2ac:
    // 0x1ed2ac: 0x96830012  lhu         $v1, 0x12($s4)
    ctx->pc = 0x1ed2acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x1ed2b0: 0x4600009  bltz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1ED2B0u;
    {
        const bool branch_taken_0x1ed2b0 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1ED2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED2B0u;
        // 0x1ed2b4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed2b0) {
            ctx->pc = 0x1ED2D8u;
            goto label_1ed2d8;
        }
    }
    ctx->pc = 0x1ED2B8u;
label_1ed2b8:
    // 0x1ed2b8: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1ed2b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ed2bc: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ED2BCu;
    {
        const bool branch_taken_0x1ed2bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed2bc) {
            ctx->pc = 0x1ED2DCu;
            goto label_1ed2dc;
        }
    }
    ctx->pc = 0x1ED2C4u;
    // 0x1ed2c4: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1ED2C4u;
    {
        const bool branch_taken_0x1ed2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED2C4u;
        // 0x1ed2c8: 0x42040  sll         $a0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed2c4) {
            ctx->pc = 0x1ED2B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed2b8;
        }
    }
    ctx->pc = 0x1ED2CCu;
    // 0x1ed2cc: 0x0  nop
    ctx->pc = 0x1ed2ccu;
    // NOP
label_1ed2d0:
    // 0x1ed2d0: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1ED2D0u;
    {
        const bool branch_taken_0x1ed2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED2D0u;
        // 0x1ed2d4: 0xa6840018  sh          $a0, 0x18($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 24), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed2d0) {
            ctx->pc = 0x1ED2ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed2ac;
        }
    }
    ctx->pc = 0x1ED2D8u;
label_1ed2d8:
    // 0x1ed2d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ed2dc:
    // 0x1ed2dc: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1ED2DCu;
    {
        const bool branch_taken_0x1ed2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED2DCu;
        // 0x1ed2e0: 0xa684001a  sh          $a0, 0x1A($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 26), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed2dc) {
            ctx->pc = 0x1ED260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed260;
        }
    }
    ctx->pc = 0x1ED2E4u;
label_1ed2e4:
    // 0x1ed2e4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ed2e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1ed2e8:
    // 0x1ed2e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ed2e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ed2ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ed2ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ed2f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ed2f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ed2f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ed2f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ed2f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ed2f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED2FCu;
        // 0x1ed300: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED304u;
    // 0x1ed304: 0x0  nop
    ctx->pc = 0x1ed304u;
    // NOP
    // 0x1ed308: 0x0  nop
    ctx->pc = 0x1ed308u;
    // NOP
    // 0x1ed30c: 0x0  nop
    ctx->pc = 0x1ed30cu;
    // NOP
    ctx->pc = 0x1ed310u;
}
