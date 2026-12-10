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

// Function: sub_0012CBB0
// Address: 0x12cbb0 - 0x12cf00
void sub_0012CBB0_0x12cbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CBB0_0x12cbb0");
#endif

    switch (ctx->pc) {
        case 0x12cc18u: goto label_12cc18;
        case 0x12cc3cu: goto label_12cc3c;
        case 0x12cc94u: goto label_12cc94;
        case 0x12cd10u: goto label_12cd10;
        case 0x12cd18u: goto label_12cd18;
        case 0x12cd48u: goto label_12cd48;
        case 0x12cd88u: goto label_12cd88;
        case 0x12ce48u: goto label_12ce48;
        case 0x12ce50u: goto label_12ce50;
        case 0x12ce78u: goto label_12ce78;
        case 0x12cea8u: goto label_12cea8;
        case 0x12ceb0u: goto label_12ceb0;
        default: break;
    }

    ctx->pc = 0x12cbb0u;

    // 0x12cbb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x12cbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x12cbb4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x12cbb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x12cbb8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x12cbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x12cbbc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x12cbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x12cbc0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x12cbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x12cbc4: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x12cbc4u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x12cbc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12cbc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cbcc: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x12cbccu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x12cbd0: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x12cbd0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x12cbd4: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x12cbd4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x12cbd8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x12cbd8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x12cbdc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12cbdcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12cbe0: 0x8084001d  lb          $a0, 0x1D($a0)
    ctx->pc = 0x12cbe0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x12cbe4: 0x30830080  andi        $v1, $a0, 0x80
    ctx->pc = 0x12cbe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
    // 0x12cbe8: 0x146000b7  bnez        $v1, . + 4 + (0xB7 << 2)
    ctx->pc = 0x12CBE8u;
    {
        const bool branch_taken_0x12cbe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12cbe8) {
            ctx->pc = 0x12CEC8u;
            goto label_12cec8;
        }
    }
    ctx->pc = 0x12CBF0u;
    // 0x12cbf0: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x12cbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x12cbf4: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x12cbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x12cbf8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x12cbf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x12cbfc: 0xa203001d  sb          $v1, 0x1D($s0)
    ctx->pc = 0x12cbfcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 3));
    // 0x12cc00: 0x8203001d  lb          $v1, 0x1D($s0)
    ctx->pc = 0x12cc00u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 29)));
    // 0x12cc04: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x12cc04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x12cc08: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x12cc08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x12cc0c: 0xa202001d  sb          $v0, 0x1D($s0)
    ctx->pc = 0x12cc0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x12cc10: 0xc04b25c  jal         func_12C970
    ctx->pc = 0x12CC10u;
    SET_GPR_U32(ctx, 31, 0x12CC18u);
    ctx->pc = 0x12CC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CC10u;
    // 0x12cc14: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C970u, 0x12CC10u, 0x12CC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CC18u;
label_12cc18:
    // 0x12cc18: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x12cc18u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12cc1c: 0x122000aa  beqz        $s1, . + 4 + (0xAA << 2)
    ctx->pc = 0x12CC1Cu;
    {
        const bool branch_taken_0x12cc1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CC1Cu;
        // 0x12cc20: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cc1c) {
            ctx->pc = 0x12CEC8u;
            goto label_12cec8;
        }
    }
    ctx->pc = 0x12CC24u;
    // 0x12cc24: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x12cc24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x12cc28: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x12cc28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x12cc2c: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x12cc2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x12cc30: 0x3c033727  lui         $v1, 0x3727
    ctx->pc = 0x12cc30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14119 << 16));
    // 0x12cc34: 0x3463c5ac  ori         $v1, $v1, 0xC5AC
    ctx->pc = 0x12cc34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50604);
    // 0x12cc38: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x12cc38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_12cc3c:
    // 0x12cc3c: 0xc62000c0  lwc1        $f0, 0xC0($s1)
    ctx->pc = 0x12cc3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cc40: 0x46160036  c.le.s      $f0, $f22
    ctx->pc = 0x12cc40u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12cc44: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x12CC44u;
    {
        const bool branch_taken_0x12cc44 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12cc44) {
            ctx->pc = 0x12CC60u;
            goto label_12cc60;
        }
    }
    ctx->pc = 0x12CC4Cu;
    // 0x12cc4c: 0xc62000c4  lwc1        $f0, 0xC4($s1)
    ctx->pc = 0x12cc4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cc50: 0x4600b032  c.eq.s      $f22, $f0
    ctx->pc = 0x12cc50u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12cc54: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x12CC54u;
    {
        const bool branch_taken_0x12cc54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12cc54) {
            ctx->pc = 0x12CC88u;
            goto label_12cc88;
        }
    }
    ctx->pc = 0x12CC5Cu;
    // 0x12cc5c: 0x0  nop
    ctx->pc = 0x12cc5cu;
    // NOP
label_12cc60:
    // 0x12cc60: 0xc6230080  lwc1        $f3, 0x80($s1)
    ctx->pc = 0x12cc60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12cc64: 0xc6220084  lwc1        $f2, 0x84($s1)
    ctx->pc = 0x12cc64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12cc68: 0xc6210088  lwc1        $f1, 0x88($s1)
    ctx->pc = 0x12cc68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12cc6c: 0xc620008c  lwc1        $f0, 0x8C($s1)
    ctx->pc = 0x12cc6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cc70: 0xe6230050  swc1        $f3, 0x50($s1)
    ctx->pc = 0x12cc70u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
    // 0x12cc74: 0xe6220054  swc1        $f2, 0x54($s1)
    ctx->pc = 0x12cc74u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
    // 0x12cc78: 0xe6210058  swc1        $f1, 0x58($s1)
    ctx->pc = 0x12cc78u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 88), bits); }
    // 0x12cc7c: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x12CC7Cu;
    {
        const bool branch_taken_0x12cc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CC7Cu;
        // 0x12cc80: 0xe620005c  swc1        $f0, 0x5C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 92), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cc7c) {
            ctx->pc = 0x12CDE8u;
            goto label_12cde8;
        }
    }
    ctx->pc = 0x12CC84u;
    // 0x12cc84: 0x0  nop
    ctx->pc = 0x12cc84u;
    // NOP
label_12cc88:
    // 0x12cc88: 0x26240080  addiu       $a0, $s1, 0x80
    ctx->pc = 0x12cc88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x12cc8c: 0xc049cec  jal         func_1273B0
    ctx->pc = 0x12CC8Cu;
    SET_GPR_U32(ctx, 31, 0x12CC94u);
    ctx->pc = 0x12CC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CC8Cu;
    // 0x12cc90: 0x26250090  addiu       $a1, $s1, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1273B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1273B0u, 0x12CC8Cu, 0x12CC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CC94u;
label_12cc94:
    // 0x12cc94: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x12cc94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12cc98: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x12CC98u;
    {
        const bool branch_taken_0x12cc98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12CC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CC98u;
        // 0x12cc9c: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cc98) {
            ctx->pc = 0x12CCB0u;
            goto label_12ccb0;
        }
    }
    ctx->pc = 0x12CCA0u;
    // 0x12cca0: 0x460005c7  neg.s       $f23, $f0
    ctx->pc = 0x12cca0u;
    ctx->f[23] = FPU_NEG_S(ctx->f[0]);
    // 0x12cca4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12CCA4u;
    {
        const bool branch_taken_0x12cca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CCA4u;
        // 0x12cca8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cca4) {
            ctx->pc = 0x12CCB8u;
            goto label_12ccb8;
        }
    }
    ctx->pc = 0x12CCACu;
    // 0x12ccac: 0x0  nop
    ctx->pc = 0x12ccacu;
    // NOP
label_12ccb0:
    // 0x12ccb0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x12ccb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ccb4: 0x0  nop
    ctx->pc = 0x12ccb4u;
    // NOP
label_12ccb8:
    // 0x12ccb8: 0xc62100c0  lwc1        $f1, 0xC0($s1)
    ctx->pc = 0x12ccb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12ccbc: 0xc62000c4  lwc1        $f0, 0xC4($s1)
    ctx->pc = 0x12ccbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ccc0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12ccc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ccc4: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    ctx->pc = 0x12CCC4u;
    {
        const bool branch_taken_0x12ccc4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ccc4) {
            ctx->pc = 0x12CD88u;
            goto label_12cd88;
        }
    }
    ctx->pc = 0x12CCCCu;
    // 0x12cccc: 0x0  nop
    ctx->pc = 0x12ccccu;
    // NOP
    // 0x12ccd0: 0x0  nop
    ctx->pc = 0x12ccd0u;
    // NOP
    // 0x12ccd4: 0x46010643  div.s       $f25, $f0, $f1
    ctx->pc = 0x12ccd4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[25] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x12ccd8: 0x0  nop
    ctx->pc = 0x12ccd8u;
    // NOP
    // 0x12ccdc: 0x4617a801  sub.s       $f0, $f21, $f23
    ctx->pc = 0x12ccdcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[23]);
    // 0x12cce0: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x12cce0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12cce4: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x12CCE4u;
    {
        const bool branch_taken_0x12cce4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12cce4) {
            ctx->pc = 0x12CD48u;
            goto label_12cd48;
        }
    }
    ctx->pc = 0x12CCECu;
    // 0x12ccec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12ccecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12ccf0: 0x0  nop
    ctx->pc = 0x12ccf0u;
    // NOP
    // 0x12ccf4: 0x46150018  adda.s      $f0, $f21
    ctx->pc = 0x12ccf4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[21]));
    // 0x12ccf8: 0x4617b81d  msub.s      $f0, $f23, $f23
    ctx->pc = 0x12ccf8u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[23]));
    // 0x12ccfc: 0x46000604  c1          0x604
    ctx->pc = 0x12ccfcu;
    ctx->f[24] = FPU_SQRT_S(ctx->f[0]);
    // 0x12cd00: 0x0  nop
    ctx->pc = 0x12cd00u;
    // NOP
    // 0x12cd04: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x12cd04u;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x12cd08: 0xc0538c8  jal         func_14E320
    ctx->pc = 0x12CD08u;
    SET_GPR_U32(ctx, 31, 0x12CD10u);
    ctx->pc = 0x12CD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CD08u;
    // 0x12cd0c: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E320u, 0x12CD08u, 0x12CD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CD10u;
label_12cd10:
    // 0x12cd10: 0xc05388c  jal         func_14E230
    ctx->pc = 0x12CD10u;
    SET_GPR_U32(ctx, 31, 0x12CD18u);
    ctx->pc = 0x12CD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CD10u;
    // 0x12cd14: 0x4600cb02  mul.s       $f12, $f25, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E230u, 0x12CD10u, 0x12CD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CD18u;
label_12cd18:
    // 0x12cd18: 0x0  nop
    ctx->pc = 0x12cd18u;
    // NOP
    // 0x12cd1c: 0x0  nop
    ctx->pc = 0x12cd1cu;
    // NOP
    // 0x12cd20: 0x46180643  div.s       $f25, $f0, $f24
    ctx->pc = 0x12cd20u;
    { if (ctx->f[24] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[25] = FPU_DIV_S(ctx->f[0], ctx->f[24]); }
    // 0x12cd24: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12cd24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12cd28: 0x0  nop
    ctx->pc = 0x12cd28u;
    // NOP
    // 0x12cd2c: 0x46150818  adda.s      $f1, $f21
    ctx->pc = 0x12cd2cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[21]));
    // 0x12cd30: 0x4600001d  msub.s      $f0, $f0, $f0
    ctx->pc = 0x12cd30u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x12cd34: 0x46000004  c1          0x4
    ctx->pc = 0x12cd34u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x12cd38: 0x0  nop
    ctx->pc = 0x12cd38u;
    // NOP
    // 0x12cd3c: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x12cd3cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x12cd40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12CD40u;
    {
        const bool branch_taken_0x12cd40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CD40u;
        // 0x12cd44: 0x4619b81d  msub.s      $f0, $f23, $f25 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[25]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cd40) {
            ctx->pc = 0x12CD50u;
            goto label_12cd50;
        }
    }
    ctx->pc = 0x12CD48u;
label_12cd48:
    // 0x12cd48: 0x4619a801  sub.s       $f0, $f21, $f25
    ctx->pc = 0x12cd48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[25]);
    // 0x12cd4c: 0x0  nop
    ctx->pc = 0x12cd4cu;
    // NOP
label_12cd50:
    // 0x12cd50: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x12CD50u;
    {
        const bool branch_taken_0x12cd50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x12cd50) {
            ctx->pc = 0x12CD60u;
            goto label_12cd60;
        }
    }
    ctx->pc = 0x12CD58u;
    // 0x12cd58: 0x4600ce47  neg.s       $f25, $f25
    ctx->pc = 0x12cd58u;
    ctx->f[25] = FPU_NEG_S(ctx->f[25]);
    // 0x12cd5c: 0x0  nop
    ctx->pc = 0x12cd5cu;
    // NOP
label_12cd60:
    // 0x12cd60: 0xda240080  lqc2        $vf4, 0x80($s1)
    ctx->pc = 0x12cd60u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x12cd64: 0xda250090  lqc2        $vf5, 0x90($s1)
    ctx->pc = 0x12cd64u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x12cd68: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x12cd68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x12cd6c: 0x4409c800  mfc1        $t1, $f25
    ctx->pc = 0x12cd6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[25], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x12cd70: 0x48a83000  qmtc2.ni    $t0, $vf6
    ctx->pc = 0x12cd70u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x12cd74: 0x48a93800  qmtc2.ni    $t1, $vf7
    ctx->pc = 0x12cd74u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x12cd78: 0x4be621bc  vmulax.xyzw $ACC, $vf4, $vf6x
    ctx->pc = 0x12cd78u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12cd7c: 0x4be72b08  vmaddx.xyzw $vf12, $vf5, $vf7x
    ctx->pc = 0x12cd7cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); }
    // 0x12cd80: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x12CD80u;
    {
        const bool branch_taken_0x12cd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CD80u;
        // 0x12cd84: 0xfa2c0050  sqc2        $vf12, 0x50($s1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 17), 80), _mm_castps_si128(ctx->vu0_vf[12]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cd80) {
            ctx->pc = 0x12CDE8u;
            goto label_12cde8;
        }
    }
    ctx->pc = 0x12CD88u;
label_12cd88:
    // 0x12cd88: 0x1640000b  bnez        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x12CD88u;
    {
        const bool branch_taken_0x12cd88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x12cd88) {
            ctx->pc = 0x12CDB8u;
            goto label_12cdb8;
        }
    }
    ctx->pc = 0x12CD90u;
    // 0x12cd90: 0xc6230090  lwc1        $f3, 0x90($s1)
    ctx->pc = 0x12cd90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12cd94: 0xc6220094  lwc1        $f2, 0x94($s1)
    ctx->pc = 0x12cd94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12cd98: 0xc6210098  lwc1        $f1, 0x98($s1)
    ctx->pc = 0x12cd98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12cd9c: 0xc620009c  lwc1        $f0, 0x9C($s1)
    ctx->pc = 0x12cd9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cda0: 0xe6230050  swc1        $f3, 0x50($s1)
    ctx->pc = 0x12cda0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
    // 0x12cda4: 0xe6220054  swc1        $f2, 0x54($s1)
    ctx->pc = 0x12cda4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
    // 0x12cda8: 0xe6210058  swc1        $f1, 0x58($s1)
    ctx->pc = 0x12cda8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 88), bits); }
    // 0x12cdac: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x12CDACu;
    {
        const bool branch_taken_0x12cdac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CDACu;
        // 0x12cdb0: 0xe620005c  swc1        $f0, 0x5C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 92), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cdac) {
            ctx->pc = 0x12CDE8u;
            goto label_12cde8;
        }
    }
    ctx->pc = 0x12CDB4u;
    // 0x12cdb4: 0x0  nop
    ctx->pc = 0x12cdb4u;
    // NOP
label_12cdb8:
    // 0x12cdb8: 0xc6200090  lwc1        $f0, 0x90($s1)
    ctx->pc = 0x12cdb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cdbc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12cdbcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12cdc0: 0xe6200050  swc1        $f0, 0x50($s1)
    ctx->pc = 0x12cdc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
    // 0x12cdc4: 0xc6200094  lwc1        $f0, 0x94($s1)
    ctx->pc = 0x12cdc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cdc8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12cdc8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12cdcc: 0xe6200054  swc1        $f0, 0x54($s1)
    ctx->pc = 0x12cdccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
    // 0x12cdd0: 0xc6200098  lwc1        $f0, 0x98($s1)
    ctx->pc = 0x12cdd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cdd4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12cdd4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12cdd8: 0xe6200058  swc1        $f0, 0x58($s1)
    ctx->pc = 0x12cdd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 88), bits); }
    // 0x12cddc: 0xc620009c  lwc1        $f0, 0x9C($s1)
    ctx->pc = 0x12cddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12cde0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12cde0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12cde4: 0xe620005c  swc1        $f0, 0x5C($s1)
    ctx->pc = 0x12cde4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 92), bits); }
label_12cde8:
    // 0x12cde8: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x12CDE8u;
    {
        const bool branch_taken_0x12cde8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x12cde8) {
            ctx->pc = 0x12CE60u;
            goto label_12ce60;
        }
    }
    ctx->pc = 0x12CDF0u;
    // 0x12cdf0: 0xc62100c8  lwc1        $f1, 0xC8($s1)
    ctx->pc = 0x12cdf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12cdf4: 0x46160836  c.le.s      $f1, $f22
    ctx->pc = 0x12cdf4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12cdf8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x12CDF8u;
    {
        const bool branch_taken_0x12cdf8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12cdf8) {
            ctx->pc = 0x12CE10u;
            goto label_12ce10;
        }
    }
    ctx->pc = 0x12CE00u;
    // 0x12ce00: 0xc62000cc  lwc1        $f0, 0xCC($s1)
    ctx->pc = 0x12ce00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ce04: 0x4600b032  c.eq.s      $f22, $f0
    ctx->pc = 0x12ce04u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ce08: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x12CE08u;
    {
        const bool branch_taken_0x12ce08 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ce08) {
            ctx->pc = 0x12CE20u;
            goto label_12ce20;
        }
    }
    ctx->pc = 0x12CE10u;
label_12ce10:
    // 0x12ce10: 0x7a2300a0  lq          $v1, 0xA0($s1)
    ctx->pc = 0x12ce10u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x12ce14: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x12CE14u;
    {
        const bool branch_taken_0x12ce14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CE14u;
        // 0x12ce18: 0x7e230040  sq          $v1, 0x40($s1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ce14) {
            ctx->pc = 0x12CEB8u;
            goto label_12ceb8;
        }
    }
    ctx->pc = 0x12CE1Cu;
    // 0x12ce1c: 0x0  nop
    ctx->pc = 0x12ce1cu;
    // NOP
label_12ce20:
    // 0x12ce20: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12ce20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ce24: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x12CE24u;
    {
        const bool branch_taken_0x12ce24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ce24) {
            ctx->pc = 0x12CE50u;
            goto label_12ce50;
        }
    }
    ctx->pc = 0x12CE2Cu;
    // 0x12ce2c: 0x0  nop
    ctx->pc = 0x12ce2cu;
    // NOP
    // 0x12ce30: 0x0  nop
    ctx->pc = 0x12ce30u;
    // NOP
    // 0x12ce34: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x12ce34u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x12ce38: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x12ce38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x12ce3c: 0x262500b0  addiu       $a1, $s1, 0xB0
    ctx->pc = 0x12ce3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
    // 0x12ce40: 0xc040f60  jal         func_103D80
    ctx->pc = 0x12CE40u;
    SET_GPR_U32(ctx, 31, 0x12CE48u);
    ctx->pc = 0x12CE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CE40u;
    // 0x12ce44: 0x262600a0  addiu       $a2, $s1, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x12CE40u, 0x12CE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CE48u;
label_12ce48:
    // 0x12ce48: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x12CE48u;
    {
        const bool branch_taken_0x12ce48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ce48) {
            ctx->pc = 0x12CEB8u;
            goto label_12ceb8;
        }
    }
    ctx->pc = 0x12CE50u;
label_12ce50:
    // 0x12ce50: 0x7a2300b0  lq          $v1, 0xB0($s1)
    ctx->pc = 0x12ce50u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x12ce54: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x12CE54u;
    {
        const bool branch_taken_0x12ce54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CE54u;
        // 0x12ce58: 0x7e230040  sq          $v1, 0x40($s1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ce54) {
            ctx->pc = 0x12CEB8u;
            goto label_12ceb8;
        }
    }
    ctx->pc = 0x12CE5Cu;
    // 0x12ce5c: 0x0  nop
    ctx->pc = 0x12ce5cu;
    // NOP
label_12ce60:
    // 0x12ce60: 0x8e230108  lw          $v1, 0x108($s1)
    ctx->pc = 0x12ce60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
    // 0x12ce64: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x12CE64u;
    {
        const bool branch_taken_0x12ce64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ce64) {
            ctx->pc = 0x12CE78u;
            goto label_12ce78;
        }
    }
    ctx->pc = 0x12CE6Cu;
    // 0x12ce6c: 0x7a2300a0  lq          $v1, 0xA0($s1)
    ctx->pc = 0x12ce6cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x12ce70: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x12CE70u;
    {
        const bool branch_taken_0x12ce70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CE70u;
        // 0x12ce74: 0x7e230040  sq          $v1, 0x40($s1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ce70) {
            ctx->pc = 0x12CEB8u;
            goto label_12ceb8;
        }
    }
    ctx->pc = 0x12CE78u;
label_12ce78:
    // 0x12ce78: 0xc62100c8  lwc1        $f1, 0xC8($s1)
    ctx->pc = 0x12ce78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12ce7c: 0xc62000cc  lwc1        $f0, 0xCC($s1)
    ctx->pc = 0x12ce7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ce80: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12ce80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ce84: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x12CE84u;
    {
        const bool branch_taken_0x12ce84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12ce84) {
            ctx->pc = 0x12CEB0u;
            goto label_12ceb0;
        }
    }
    ctx->pc = 0x12CE8Cu;
    // 0x12ce8c: 0x0  nop
    ctx->pc = 0x12ce8cu;
    // NOP
    // 0x12ce90: 0x0  nop
    ctx->pc = 0x12ce90u;
    // NOP
    // 0x12ce94: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x12ce94u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x12ce98: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x12ce98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x12ce9c: 0x262500b0  addiu       $a1, $s1, 0xB0
    ctx->pc = 0x12ce9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
    // 0x12cea0: 0xc040f60  jal         func_103D80
    ctx->pc = 0x12CEA0u;
    SET_GPR_U32(ctx, 31, 0x12CEA8u);
    ctx->pc = 0x12CEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CEA0u;
    // 0x12cea4: 0x262600a0  addiu       $a2, $s1, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x12CEA0u, 0x12CEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CEA8u;
label_12cea8:
    // 0x12cea8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12CEA8u;
    {
        const bool branch_taken_0x12cea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12cea8) {
            ctx->pc = 0x12CEB8u;
            goto label_12ceb8;
        }
    }
    ctx->pc = 0x12CEB0u;
label_12ceb0:
    // 0x12ceb0: 0x7a2300b0  lq          $v1, 0xB0($s1)
    ctx->pc = 0x12ceb0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x12ceb4: 0x7e230040  sq          $v1, 0x40($s1)
    ctx->pc = 0x12ceb4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 3));
label_12ceb8:
    // 0x12ceb8: 0x8e310104  lw          $s1, 0x104($s1)
    ctx->pc = 0x12ceb8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
    // 0x12cebc: 0x1620ff5f  bnez        $s1, . + 4 + (-0xA1 << 2)
    ctx->pc = 0x12CEBCu;
    {
        const bool branch_taken_0x12cebc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x12cebc) {
            ctx->pc = 0x12CC3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cc3c;
        }
    }
    ctx->pc = 0x12CEC4u;
    // 0x12cec4: 0x0  nop
    ctx->pc = 0x12cec4u;
    // NOP
label_12cec8:
    // 0x12cec8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x12cec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12cecc: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x12ceccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x12ced0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x12ced0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12ced4: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x12ced4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x12ced8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x12ced8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12cedc: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x12cedcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x12cee0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x12cee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12cee4: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x12cee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x12cee8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x12cee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x12ceec: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12ceecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12cef0: 0x3e00008  jr          $ra
    ctx->pc = 0x12CEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CEF0u;
        // 0x12cef4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CEF8u;
    // 0x12cef8: 0x0  nop
    ctx->pc = 0x12cef8u;
    // NOP
    // 0x12cefc: 0x0  nop
    ctx->pc = 0x12cefcu;
    // NOP
    ctx->pc = 0x12cf00u;
}
