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

// Function: sub_00181D80
// Address: 0x181d80 - 0x182000
void sub_00181D80_0x181d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181D80_0x181d80");
#endif

    switch (ctx->pc) {
        case 0x181e64u: goto label_181e64;
        case 0x181e70u: goto label_181e70;
        case 0x181e7cu: goto label_181e7c;
        case 0x181e94u: goto label_181e94;
        case 0x181eecu: goto label_181eec;
        case 0x181f64u: goto label_181f64;
        case 0x181f88u: goto label_181f88;
        case 0x181facu: goto label_181fac;
        case 0x181fc8u: goto label_181fc8;
        default: break;
    }

    ctx->pc = 0x181d80u;

    // 0x181d80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x181d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x181d84: 0x3c02c6ea  lui         $v0, 0xC6EA
    ctx->pc = 0x181d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50922 << 16));
    // 0x181d88: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x181d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x181d8c: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x181d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x181d90: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x181d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x181d94: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x181d94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x181d98: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x181d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x181d9c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x181d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x181da0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x181da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x181da4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x181da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x181da8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x181da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x181dac: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x181dacu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x181db0: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x181db0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x181db4: 0x4603a836  c.le.s      $f21, $f3
    ctx->pc = 0x181db4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x181db8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x181db8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x181dbc: 0x4501002c  bc1t        . + 4 + (0x2C << 2)
    ctx->pc = 0x181DBCu;
    {
        const bool branch_taken_0x181dbc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x181DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181DBCu;
        // 0x181dc0: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181dbc) {
            ctx->pc = 0x181E70u;
            goto label_181e70;
        }
    }
    ctx->pc = 0x181DC4u;
    // 0x181dc4: 0x3c0246ea  lui         $v0, 0x46EA
    ctx->pc = 0x181dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18154 << 16));
    // 0x181dc8: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x181dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x181dcc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x181dccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x181dd0: 0x0  nop
    ctx->pc = 0x181dd0u;
    // NOP
    // 0x181dd4: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x181dd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x181dd8: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x181DD8u;
    {
        const bool branch_taken_0x181dd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x181dd8) {
            ctx->pc = 0x181E70u;
            goto label_181e70;
        }
    }
    ctx->pc = 0x181DE0u;
    // 0x181de0: 0x4603a036  c.le.s      $f20, $f3
    ctx->pc = 0x181de0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x181de4: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x181DE4u;
    {
        const bool branch_taken_0x181de4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x181de4) {
            ctx->pc = 0x181E70u;
            goto label_181e70;
        }
    }
    ctx->pc = 0x181DECu;
    // 0x181dec: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x181decu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x181df0: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x181DF0u;
    {
        const bool branch_taken_0x181df0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x181df0) {
            ctx->pc = 0x181E70u;
            goto label_181e70;
        }
    }
    ctx->pc = 0x181DF8u;
    // 0x181df8: 0x4603a001  sub.s       $f0, $f20, $f3
    ctx->pc = 0x181df8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[3]);
    // 0x181dfc: 0x3c0344fa  lui         $v1, 0x44FA
    ctx->pc = 0x181dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17658 << 16));
    // 0x181e00: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x181e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x181e04: 0x8c42fa60  lw          $v0, -0x5A0($v0)
    ctx->pc = 0x181e04u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA60u));
    // 0x181e08: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x181e08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x181e0c: 0x0  nop
    ctx->pc = 0x181e0cu;
    // NOP
    // 0x181e10: 0x4603a841  sub.s       $f1, $f21, $f3
    ctx->pc = 0x181e10u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[3]);
    // 0x181e14: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x181e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x181e18: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x181e18u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x181e1c: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x181e1cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x181e20: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x181e20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x181e24: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x181e24u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x181e28: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x181e28u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x181e2c: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x181e2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x181e30: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x181e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x181e34: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x181e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x181e38: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x181e38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x181e3c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x181e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x181e40: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x181e40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x181e44: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x181e44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x181e48: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x181e48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x181e4c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x181E4Cu;
    {
        const bool branch_taken_0x181e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x181e4c) {
            ctx->pc = 0x181E7Cu;
            goto label_181e7c;
        }
    }
    ctx->pc = 0x181E54u;
    // 0x181e54: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x181e54u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x181e58: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x181e58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x181e5c: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x181E5Cu;
    {
        const bool branch_taken_0x181e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x181E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181E5Cu;
        // 0x181e60: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181e5c) {
            ctx->pc = 0x181EECu;
            goto label_181eec;
        }
    }
    ctx->pc = 0x181E64u;
label_181e64:
    // 0x181e64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x181e64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x181e68: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x181E68u;
    {
        const bool branch_taken_0x181e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181E68u;
        // 0x181e6c: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181e68) {
            ctx->pc = 0x181FCCu;
            goto label_181fcc;
        }
    }
    ctx->pc = 0x181E70u;
label_181e70:
    // 0x181e70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x181e70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x181e74: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x181E74u;
    {
        const bool branch_taken_0x181e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181e74) {
            ctx->pc = 0x181FC8u;
            goto label_181fc8;
        }
    }
    ctx->pc = 0x181E7Cu;
label_181e7c:
    // 0x181e7c: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x181e7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x181e80: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x181E80u;
    {
        const bool branch_taken_0x181e80 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x181e80) {
            ctx->pc = 0x181E94u;
            goto label_181e94;
        }
    }
    ctx->pc = 0x181E88u;
    // 0x181e88: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x181e88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x181e8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x181E8Cu;
    {
        const bool branch_taken_0x181e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181E8Cu;
        // 0x181e90: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x181e8c) {
            ctx->pc = 0x181EB0u;
            goto label_181eb0;
        }
    }
    ctx->pc = 0x181E94u;
label_181e94:
    // 0x181e94: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x181e94u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x181e98: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x181e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x181e9c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x181e9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x181ea0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x181ea0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x181ea4: 0x0  nop
    ctx->pc = 0x181ea4u;
    // NOP
    // 0x181ea8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x181ea8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x181eac: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x181eacu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_181eb0:
    // 0x181eb0: 0x3c03477f  lui         $v1, 0x477F
    ctx->pc = 0x181eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18303 << 16));
    // 0x181eb4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x181eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x181eb8: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x181eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x181ebc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x181ebcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x181ec0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x181ec0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x181ec4: 0x0  nop
    ctx->pc = 0x181ec4u;
    // NOP
    // 0x181ec8: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x181ec8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x181ecc: 0x0  nop
    ctx->pc = 0x181eccu;
    // NOP
    // 0x181ed0: 0x0  nop
    ctx->pc = 0x181ed0u;
    // NOP
    // 0x181ed4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x181ed4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x181ed8: 0x4501003b  bc1t        . + 4 + (0x3B << 2)
    ctx->pc = 0x181ED8u;
    {
        const bool branch_taken_0x181ed8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x181ed8) {
            ctx->pc = 0x181FC8u;
            goto label_181fc8;
        }
    }
    ctx->pc = 0x181EE0u;
    // 0x181ee0: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x181ee0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
    // 0x181ee4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x181EE4u;
    {
        const bool branch_taken_0x181ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181ee4) {
            ctx->pc = 0x181FC8u;
            goto label_181fc8;
        }
    }
    ctx->pc = 0x181EECu;
label_181eec:
    // 0x181eec: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x181eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x181ef0: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x181ef0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x181ef4: 0x8c44fa60  lw          $a0, -0x5A0($v0)
    ctx->pc = 0x181ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA60u));
    // 0x181ef8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x181ef8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x181efc: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x181efcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x181f00: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x181f00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x181f04: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x181f04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x181f08: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x181f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x181f0c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x181f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x181f10: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x181f10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x181f14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x181f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x181f18: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x181f18u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x181f1c: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x181f1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x181f20: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x181f20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x181f24: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x181f24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x181f28: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x181f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x181f2c: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x181f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x181f30: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x181f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x181f34: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x181f34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x181f38: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x181f38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x181f3c: 0xc2a021  addu        $s4, $a2, $v0
    ctx->pc = 0x181f3cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x181f40: 0xc4a821  addu        $s5, $a2, $a0
    ctx->pc = 0x181f40u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x181f44: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x181f44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x181f48: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x181f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x181f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x181f50: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x181f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f54: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x181f54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x181f58: 0xc29821  addu        $s3, $a2, $v0
    ctx->pc = 0x181f58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x181f5c: 0xc0608c0  jal         func_182300
    ctx->pc = 0x181F5Cu;
    SET_GPR_U32(ctx, 31, 0x181F64u);
    ctx->pc = 0x181F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181F5Cu;
    // 0x181f60: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182300u, 0x181F5Cu, 0x181F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181F64u;
label_181f64:
    // 0x181f64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x181f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x181f68: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x181F68u;
    {
        const bool branch_taken_0x181f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x181f68) {
            ctx->pc = 0x181FACu;
            goto label_181fac;
        }
    }
    ctx->pc = 0x181F70u;
    // 0x181f70: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x181f70u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x181f74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x181f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f78: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x181f78u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x181f7c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x181f7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f80: 0xc060800  jal         func_182000
    ctx->pc = 0x181F80u;
    SET_GPR_U32(ctx, 31, 0x181F88u);
    ctx->pc = 0x181F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181F80u;
    // 0x181f84: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182000u, 0x181F80u, 0x181F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181F88u;
label_181f88:
    // 0x181f88: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x181f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x181f8c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x181f8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x181f90: 0x0  nop
    ctx->pc = 0x181f90u;
    // NOP
    // 0x181f94: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x181f94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x181f98: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x181F98u;
    {
        const bool branch_taken_0x181f98 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x181f98) {
            ctx->pc = 0x181FC8u;
            goto label_181fc8;
        }
    }
    ctx->pc = 0x181FA0u;
    // 0x181fa0: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x181fa0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
    // 0x181fa4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x181FA4u;
    {
        const bool branch_taken_0x181fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181fa4) {
            ctx->pc = 0x181FC8u;
            goto label_181fc8;
        }
    }
    ctx->pc = 0x181FACu;
label_181fac:
    // 0x181fac: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x181facu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x181fb0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x181fb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x181fb4: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x181fb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x181fb8: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x181FB8u;
    {
        const bool branch_taken_0x181fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x181FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181FB8u;
        // 0x181fbc: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181fb8) {
            ctx->pc = 0x181EECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181eec;
        }
    }
    ctx->pc = 0x181FC0u;
    // 0x181fc0: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x181FC0u;
    {
        const bool branch_taken_0x181fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181fc0) {
            ctx->pc = 0x181E64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181e64;
        }
    }
    ctx->pc = 0x181FC8u;
label_181fc8:
    // 0x181fc8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x181fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_181fcc:
    // 0x181fcc: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x181fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x181fd0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x181fd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x181fd4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x181fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x181fd8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x181fd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x181fdc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x181fdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x181fe0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x181fe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x181fe4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x181fe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x181fe8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x181fe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181fec: 0x3e00008  jr          $ra
    ctx->pc = 0x181FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181FECu;
        // 0x181ff0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181FF4u;
    // 0x181ff4: 0x0  nop
    ctx->pc = 0x181ff4u;
    // NOP
    // 0x181ff8: 0x0  nop
    ctx->pc = 0x181ff8u;
    // NOP
    // 0x181ffc: 0x0  nop
    ctx->pc = 0x181ffcu;
    // NOP
    ctx->pc = 0x182000u;
}
