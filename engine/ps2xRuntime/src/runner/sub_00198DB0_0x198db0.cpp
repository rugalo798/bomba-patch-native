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

// Function: sub_00198DB0
// Address: 0x198db0 - 0x1992a0
void sub_00198DB0_0x198db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198DB0_0x198db0");
#endif

    switch (ctx->pc) {
        case 0x198df0u: goto label_198df0;
        case 0x198e2cu: goto label_198e2c;
        case 0x198e5cu: goto label_198e5c;
        case 0x198ebcu: goto label_198ebc;
        case 0x198f04u: goto label_198f04;
        case 0x198f28u: goto label_198f28;
        case 0x198f64u: goto label_198f64;
        case 0x198f94u: goto label_198f94;
        case 0x198ff0u: goto label_198ff0;
        case 0x199038u: goto label_199038;
        case 0x199058u: goto label_199058;
        case 0x199060u: goto label_199060;
        case 0x199078u: goto label_199078;
        case 0x19908cu: goto label_19908c;
        case 0x1990ccu: goto label_1990cc;
        case 0x1990f0u: goto label_1990f0;
        case 0x199150u: goto label_199150;
        case 0x199170u: goto label_199170;
        case 0x1991ecu: goto label_1991ec;
        case 0x199260u: goto label_199260;
        case 0x199284u: goto label_199284;
        case 0x19928cu: goto label_19928c;
        case 0x199298u: goto label_199298;
        default: break;
    }

    ctx->pc = 0x198db0u;

    // 0x198db0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x198db0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x198db4: 0x8c65fd60  lw          $a1, -0x2A0($v1)
    ctx->pc = 0x198db4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x198db8: 0x10a000b4  beqz        $a1, . + 4 + (0xB4 << 2)
    ctx->pc = 0x198DB8u;
    {
        const bool branch_taken_0x198db8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x198db8) {
            ctx->pc = 0x19908Cu;
            goto label_19908c;
        }
    }
    ctx->pc = 0x198DC0u;
    // 0x198dc0: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x198dc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x198dc4: 0x106000b1  beqz        $v1, . + 4 + (0xB1 << 2)
    ctx->pc = 0x198DC4u;
    {
        const bool branch_taken_0x198dc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x198dc4) {
            ctx->pc = 0x19908Cu;
            goto label_19908c;
        }
    }
    ctx->pc = 0x198DCCu;
    // 0x198dcc: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x198dccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x198dd0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x198dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x198dd4: 0x10830054  beq         $a0, $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x198DD4u;
    {
        const bool branch_taken_0x198dd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x198dd4) {
            ctx->pc = 0x198F28u;
            goto label_198f28;
        }
    }
    ctx->pc = 0x198DDCu;
    // 0x198ddc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x198ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198de0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x198DE0u;
    {
        const bool branch_taken_0x198de0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x198de0) {
            ctx->pc = 0x198DF0u;
            goto label_198df0;
        }
    }
    ctx->pc = 0x198DE8u;
    // 0x198de8: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x198DE8u;
    {
        const bool branch_taken_0x198de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x198de8) {
            ctx->pc = 0x199058u;
            goto label_199058;
        }
    }
    ctx->pc = 0x198DF0u;
label_198df0:
    // 0x198df0: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x198df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x198df4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x198df4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x198df8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x198df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x198dfc: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x198dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x198e00: 0x8c64fd60  lw          $a0, -0x2A0($v1)
    ctx->pc = 0x198e00u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x198e04: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x198e04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x198e08: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x198e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x198e0c: 0x65082b  sltu        $at, $v1, $a1
    ctx->pc = 0x198e0cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x198e10: 0x10200093  beqz        $at, . + 4 + (0x93 << 2)
    ctx->pc = 0x198E10u;
    {
        const bool branch_taken_0x198e10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x198e10) {
            ctx->pc = 0x199060u;
            goto label_199060;
        }
    }
    ctx->pc = 0x198E18u;
    // 0x198e18: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x198E18u;
    {
        const bool branch_taken_0x198e18 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x198e18) {
            ctx->pc = 0x198E2Cu;
            goto label_198e2c;
        }
    }
    ctx->pc = 0x198E20u;
    // 0x198e20: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x198e20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198e24: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x198E24u;
    {
        const bool branch_taken_0x198e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E24u;
        // 0x198e28: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x198e24) {
            ctx->pc = 0x198E48u;
            goto label_198e48;
        }
    }
    ctx->pc = 0x198E2Cu;
label_198e2c:
    // 0x198e2c: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x198e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x198e30: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x198e30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x198e34: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x198e34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x198e38: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x198e38u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198e3c: 0x0  nop
    ctx->pc = 0x198e3cu;
    // NOP
    // 0x198e40: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x198e40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x198e44: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x198e44u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_198e48:
    // 0x198e48: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x198E48u;
    {
        const bool branch_taken_0x198e48 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x198e48) {
            ctx->pc = 0x198E5Cu;
            goto label_198e5c;
        }
    }
    ctx->pc = 0x198E50u;
    // 0x198e50: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x198e50u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198e54: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x198E54u;
    {
        const bool branch_taken_0x198e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E54u;
        // 0x198e58: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x198e54) {
            ctx->pc = 0x198E78u;
            goto label_198e78;
        }
    }
    ctx->pc = 0x198E5Cu;
label_198e5c:
    // 0x198e5c: 0x52042  srl         $a0, $a1, 1
    ctx->pc = 0x198e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x198e60: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x198e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x198e64: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x198e64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x198e68: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x198e68u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198e6c: 0x0  nop
    ctx->pc = 0x198e6cu;
    // NOP
    // 0x198e70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x198e70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x198e74: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x198e74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_198e78:
    // 0x198e78: 0x0  nop
    ctx->pc = 0x198e78u;
    // NOP
    // 0x198e7c: 0x0  nop
    ctx->pc = 0x198e7cu;
    // NOP
    // 0x198e80: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x198e80u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x198e84: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x198e84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x198e88: 0x8c65fd60  lw          $a1, -0x2A0($v1)
    ctx->pc = 0x198e88u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x198e8c: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x198e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x198e90: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x198e90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x198e94: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x198e94u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x198e98: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x198e98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198e9c: 0x0  nop
    ctx->pc = 0x198e9cu;
    // NOP
    // 0x198ea0: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x198ea0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x198ea4: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x198ea4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x198ea8: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x198EA8u;
    {
        const bool branch_taken_0x198ea8 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x198EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198EA8u;
        // 0x198eac: 0x4601085d  msub.s      $f1, $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198ea8) {
            ctx->pc = 0x198EBCu;
            goto label_198ebc;
        }
    }
    ctx->pc = 0x198EB0u;
    // 0x198eb0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x198eb0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198eb4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x198EB4u;
    {
        const bool branch_taken_0x198eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198EB4u;
        // 0x198eb8: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x198eb4) {
            ctx->pc = 0x198ED8u;
            goto label_198ed8;
        }
    }
    ctx->pc = 0x198EBCu;
label_198ebc:
    // 0x198ebc: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x198ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x198ec0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x198ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x198ec4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x198ec4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x198ec8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x198ec8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198ecc: 0x0  nop
    ctx->pc = 0x198eccu;
    // NOP
    // 0x198ed0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x198ed0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x198ed4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x198ed4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_198ed8:
    // 0x198ed8: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x198ed8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x198edc: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x198edcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x198ee0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x198ee0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198ee4: 0x0  nop
    ctx->pc = 0x198ee4u;
    // NOP
    // 0x198ee8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x198ee8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x198eec: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x198EECu;
    {
        const bool branch_taken_0x198eec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x198eec) {
            ctx->pc = 0x198F04u;
            goto label_198f04;
        }
    }
    ctx->pc = 0x198EF4u;
    // 0x198ef4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x198ef4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x198ef8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x198ef8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x198efc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x198EFCu;
    {
        const bool branch_taken_0x198efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198EFCu;
        // 0x198f00: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x198efc) {
            ctx->pc = 0x198F20u;
            goto label_198f20;
        }
    }
    ctx->pc = 0x198F04u;
label_198f04:
    // 0x198f04: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x198f04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x198f08: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x198f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x198f0c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x198f0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x198f10: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x198f10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x198f14: 0x0  nop
    ctx->pc = 0x198f14u;
    // NOP
    // 0x198f18: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x198f18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x198f1c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x198f1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_198f20:
    // 0x198f20: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x198F20u;
    {
        const bool branch_taken_0x198f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F20u;
        // 0x198f24: 0xa0a40013  sb          $a0, 0x13($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 19), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198f20) {
            ctx->pc = 0x199058u;
            goto label_199058;
        }
    }
    ctx->pc = 0x198F28u;
label_198f28:
    // 0x198f28: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x198f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x198f2c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x198f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x198f30: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x198f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x198f34: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x198f34u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x198f38: 0x8c64fd60  lw          $a0, -0x2A0($v1)
    ctx->pc = 0x198f38u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x198f3c: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x198f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x198f40: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x198f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x198f44: 0x65082b  sltu        $at, $v1, $a1
    ctx->pc = 0x198f44u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x198f48: 0x1020004b  beqz        $at, . + 4 + (0x4B << 2)
    ctx->pc = 0x198F48u;
    {
        const bool branch_taken_0x198f48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x198f48) {
            ctx->pc = 0x199078u;
            goto label_199078;
        }
    }
    ctx->pc = 0x198F50u;
    // 0x198f50: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x198F50u;
    {
        const bool branch_taken_0x198f50 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x198f50) {
            ctx->pc = 0x198F64u;
            goto label_198f64;
        }
    }
    ctx->pc = 0x198F58u;
    // 0x198f58: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x198f58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198f5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x198F5Cu;
    {
        const bool branch_taken_0x198f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F5Cu;
        // 0x198f60: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x198f5c) {
            ctx->pc = 0x198F80u;
            goto label_198f80;
        }
    }
    ctx->pc = 0x198F64u;
label_198f64:
    // 0x198f64: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x198f64u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x198f68: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x198f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x198f6c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x198f6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x198f70: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x198f70u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198f74: 0x0  nop
    ctx->pc = 0x198f74u;
    // NOP
    // 0x198f78: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x198f78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x198f7c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x198f7cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_198f80:
    // 0x198f80: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x198F80u;
    {
        const bool branch_taken_0x198f80 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x198f80) {
            ctx->pc = 0x198F94u;
            goto label_198f94;
        }
    }
    ctx->pc = 0x198F88u;
    // 0x198f88: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x198f88u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198f8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x198F8Cu;
    {
        const bool branch_taken_0x198f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F8Cu;
        // 0x198f90: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x198f8c) {
            ctx->pc = 0x198FB0u;
            goto label_198fb0;
        }
    }
    ctx->pc = 0x198F94u;
label_198f94:
    // 0x198f94: 0x52042  srl         $a0, $a1, 1
    ctx->pc = 0x198f94u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x198f98: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x198f98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x198f9c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x198f9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x198fa0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x198fa0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198fa4: 0x0  nop
    ctx->pc = 0x198fa4u;
    // NOP
    // 0x198fa8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x198fa8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x198fac: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x198facu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_198fb0:
    // 0x198fb0: 0x0  nop
    ctx->pc = 0x198fb0u;
    // NOP
    // 0x198fb4: 0x0  nop
    ctx->pc = 0x198fb4u;
    // NOP
    // 0x198fb8: 0x46000883  div.s       $f2, $f1, $f0
    ctx->pc = 0x198fb8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x198fbc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x198fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x198fc0: 0x8c65fd60  lw          $a1, -0x2A0($v1)
    ctx->pc = 0x198fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x198fc4: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x198fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x198fc8: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x198fc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x198fcc: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x198fccu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x198fd0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x198fd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198fd4: 0x0  nop
    ctx->pc = 0x198fd4u;
    // NOP
    // 0x198fd8: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x198fd8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x198fdc: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x198FDCu;
    {
        const bool branch_taken_0x198fdc = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x198FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198FDCu;
        // 0x198fe0: 0x4602105d  msub.s      $f1, $f2, $f2 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198fdc) {
            ctx->pc = 0x198FF0u;
            goto label_198ff0;
        }
    }
    ctx->pc = 0x198FE4u;
    // 0x198fe4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x198fe4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198fe8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x198FE8u;
    {
        const bool branch_taken_0x198fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198FE8u;
        // 0x198fec: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x198fe8) {
            ctx->pc = 0x19900Cu;
            goto label_19900c;
        }
    }
    ctx->pc = 0x198FF0u;
label_198ff0:
    // 0x198ff0: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x198ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x198ff4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x198ff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x198ff8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x198ff8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x198ffc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x198ffcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x199000: 0x0  nop
    ctx->pc = 0x199000u;
    // NOP
    // 0x199004: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x199004u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x199008: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x199008u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_19900c:
    // 0x19900c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x19900cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x199010: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x199010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x199014: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x199014u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x199018: 0x0  nop
    ctx->pc = 0x199018u;
    // NOP
    // 0x19901c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x19901cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x199020: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x199020u;
    {
        const bool branch_taken_0x199020 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x199020) {
            ctx->pc = 0x199038u;
            goto label_199038;
        }
    }
    ctx->pc = 0x199028u;
    // 0x199028: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x199028u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x19902c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x19902cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x199030: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x199030u;
    {
        const bool branch_taken_0x199030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199030u;
        // 0x199034: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x199030) {
            ctx->pc = 0x199054u;
            goto label_199054;
        }
    }
    ctx->pc = 0x199038u;
label_199038:
    // 0x199038: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x199038u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x19903c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x19903cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x199040: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x199040u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x199044: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x199044u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x199048: 0x0  nop
    ctx->pc = 0x199048u;
    // NOP
    // 0x19904c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x19904cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x199050: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x199050u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_199054:
    // 0x199054: 0xa0a40013  sb          $a0, 0x13($a1)
    ctx->pc = 0x199054u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 19), (uint8_t)GPR_U32(ctx, 4));
label_199058:
    // 0x199058: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x199058u;
    {
        const bool branch_taken_0x199058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x199058) {
            ctx->pc = 0x19908Cu;
            goto label_19908c;
        }
    }
    ctx->pc = 0x199060u;
label_199060:
    // 0x199060: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x199060u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x199064: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199068: 0x8c64fd60  lw          $a0, -0x2A0($v1)
    ctx->pc = 0x199068u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x19906c: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x19906cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x199070: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x199070u;
    {
        const bool branch_taken_0x199070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199070u;
        // 0x199074: 0xa0830013  sb          $v1, 0x13($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 19), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199070) {
            ctx->pc = 0x199058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199058;
        }
    }
    ctx->pc = 0x199078u;
label_199078:
    // 0x199078: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x199078u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x19907c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19907cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199080: 0x8c63fd60  lw          $v1, -0x2A0($v1)
    ctx->pc = 0x199080u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x199084: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x199084u;
    {
        const bool branch_taken_0x199084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199084u;
        // 0x199088: 0xa0600013  sb          $zero, 0x13($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199084) {
            ctx->pc = 0x199058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199058;
        }
    }
    ctx->pc = 0x19908Cu;
label_19908c:
    // 0x19908c: 0x3e00008  jr          $ra
    ctx->pc = 0x19908Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19908Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199094u;
    // 0x199094: 0x0  nop
    ctx->pc = 0x199094u;
    // NOP
    // 0x199098: 0x0  nop
    ctx->pc = 0x199098u;
    // NOP
    // 0x19909c: 0x0  nop
    ctx->pc = 0x19909cu;
    // NOP
    // 0x1990a0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1990a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1990a4: 0x8c66fd60  lw          $a2, -0x2A0($v1)
    ctx->pc = 0x1990a4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x1990a8: 0x10c0000f  beqz        $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x1990A8u;
    {
        const bool branch_taken_0x1990a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1990a8) {
            ctx->pc = 0x1990E8u;
            goto label_1990e8;
        }
    }
    ctx->pc = 0x1990B0u;
    // 0x1990b0: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x1990b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1990b4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1990b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1990b8: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1990b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1990bc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1990BCu;
    {
        const bool branch_taken_0x1990bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1990bc) {
            ctx->pc = 0x1990CCu;
            goto label_1990cc;
        }
    }
    ctx->pc = 0x1990C4u;
    // 0x1990c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1990C4u;
    {
        const bool branch_taken_0x1990c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1990c4) {
            ctx->pc = 0x1990E8u;
            goto label_1990e8;
        }
    }
    ctx->pc = 0x1990CCu;
label_1990cc:
    // 0x1990cc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1990ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1990d0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1990d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1990d4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1990d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1990d8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1990d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1990dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1990dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1990e0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1990e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1990e4: 0xac65001c  sw          $a1, 0x1C($v1)
    ctx->pc = 0x1990e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 5));
label_1990e8:
    // 0x1990e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1990E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1990E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1990F0u;
label_1990f0:
    // 0x1990f0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1990f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1990f4: 0x8c63fd60  lw          $v1, -0x2A0($v1)
    ctx->pc = 0x1990f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x1990f8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1990F8u;
    {
        const bool branch_taken_0x1990f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1990f8) {
            ctx->pc = 0x199104u;
            goto label_199104;
        }
    }
    ctx->pc = 0x199100u;
    // 0x199100: 0xa0640013  sb          $a0, 0x13($v1)
    ctx->pc = 0x199100u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 4));
label_199104:
    // 0x199104: 0x3e00008  jr          $ra
    ctx->pc = 0x199104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19910Cu;
    // 0x19910c: 0x0  nop
    ctx->pc = 0x19910cu;
    // NOP
    // 0x199110: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x199110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x199114: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199118: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x199118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19911c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19911cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x199120: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x199120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x199124: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x199124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199128: 0x8c65fd60  lw          $a1, -0x2A0($v1)
    ctx->pc = 0x199128u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x19912c: 0x10a00047  beqz        $a1, . + 4 + (0x47 << 2)
    ctx->pc = 0x19912Cu;
    {
        const bool branch_taken_0x19912c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x19912c) {
            ctx->pc = 0x19924Cu;
            goto label_19924c;
        }
    }
    ctx->pc = 0x199134u;
    // 0x199134: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x199134u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x199138: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x199138u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x19913c: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x19913cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x199140: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x199140u;
    {
        const bool branch_taken_0x199140 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x199140) {
            ctx->pc = 0x199150u;
            goto label_199150;
        }
    }
    ctx->pc = 0x199148u;
    // 0x199148: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x199148u;
    {
        const bool branch_taken_0x199148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199148u;
        // 0x19914c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199148) {
            ctx->pc = 0x199250u;
            goto label_199250;
        }
    }
    ctx->pc = 0x199150u;
label_199150:
    // 0x199150: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x199150u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x199154: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x199154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x199158: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x199158u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19915c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x19915cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x199160: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x199160u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x199164: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x199164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x199168: 0xc067af0  jal         func_19EBC0
    ctx->pc = 0x199168u;
    SET_GPR_U32(ctx, 31, 0x199170u);
    ctx->pc = 0x19916Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199168u;
    // 0x19916c: 0x24510020  addiu       $s1, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EBC0u, 0x199168u, 0x199170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199170u;
label_199170:
    // 0x199170: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x199170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x199174: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x199174u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x199178: 0x0  nop
    ctx->pc = 0x199178u;
    // NOP
    // 0x19917c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x19917cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x199180: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x199180u;
    {
        const bool branch_taken_0x199180 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x199180) {
            ctx->pc = 0x1991ECu;
            goto label_1991ec;
        }
    }
    ctx->pc = 0x199188u;
    // 0x199188: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x199188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19918c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x19918cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x199190: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x199190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x199194: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x199194u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x199198: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x199198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19919c: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x19919cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x1991a0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x1991a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1991a4: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x1991a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1991a8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1991a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1991ac: 0xe6200020  swc1        $f0, 0x20($s1)
    ctx->pc = 0x1991acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x1991b0: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1991b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1991b4: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x1991b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1991b8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1991b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1991bc: 0xe6200030  swc1        $f0, 0x30($s1)
    ctx->pc = 0x1991bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x1991c0: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x1991c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1991c4: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x1991c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x1991c8: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1991c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1991cc: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x1991ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1991d0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1991d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1991d4: 0xe6200048  swc1        $f0, 0x48($s1)
    ctx->pc = 0x1991d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 72), bits); }
    // 0x1991d8: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x1991d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1991dc: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x1991dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1991e0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1991e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1991e4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1991E4u;
    {
        const bool branch_taken_0x1991e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1991E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1991E4u;
        // 0x1991e8: 0xe6200050  swc1        $f0, 0x50($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1991e4) {
            ctx->pc = 0x19924Cu;
            goto label_19924c;
        }
    }
    ctx->pc = 0x1991ECu;
label_1991ec:
    // 0x1991ec: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1991ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1991f0: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x1991f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1991f4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1991f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1991f8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1991f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1991fc: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x1991fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x199200: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x199200u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x199204: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x199204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x199208: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x199208u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x19920c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x19920cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x199210: 0xe6200020  swc1        $f0, 0x20($s1)
    ctx->pc = 0x199210u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x199214: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x199214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x199218: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x199218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19921c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x19921cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x199220: 0xe6200030  swc1        $f0, 0x30($s1)
    ctx->pc = 0x199220u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x199224: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x199224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x199228: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x199228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19922c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x19922cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x199230: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x199230u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x199234: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x199234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x199238: 0xe6200048  swc1        $f0, 0x48($s1)
    ctx->pc = 0x199238u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 72), bits); }
    // 0x19923c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x19923cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x199240: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x199240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x199244: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x199244u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x199248: 0xe6200050  swc1        $f0, 0x50($s1)
    ctx->pc = 0x199248u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
label_19924c:
    // 0x19924c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19924cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_199250:
    // 0x199250: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x199250u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199254: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x199254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199258: 0x3e00008  jr          $ra
    ctx->pc = 0x199258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19925Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199258u;
        // 0x19925c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199260u;
label_199260:
    // 0x199260: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199264: 0x8c65fd60  lw          $a1, -0x2A0($v1)
    ctx->pc = 0x199264u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x199268: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x199268u;
    {
        const bool branch_taken_0x199268 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x199268) {
            ctx->pc = 0x199298u;
            goto label_199298;
        }
    }
    ctx->pc = 0x199270u;
    // 0x199270: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x199270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x199274: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x199274u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x199278: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x199278u;
    {
        const bool branch_taken_0x199278 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x199278) {
            ctx->pc = 0x19928Cu;
            goto label_19928c;
        }
    }
    ctx->pc = 0x199280u;
    // 0x199280: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x199280u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
label_199284:
    // 0x199284: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x199284u;
    {
        const bool branch_taken_0x199284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x199284) {
            ctx->pc = 0x199298u;
            goto label_199298;
        }
    }
    ctx->pc = 0x19928Cu;
label_19928c:
    // 0x19928c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19928cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x199290: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x199290u;
    {
        const bool branch_taken_0x199290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199290u;
        // 0x199294: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199290) {
            ctx->pc = 0x199284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199284;
        }
    }
    ctx->pc = 0x199298u;
label_199298:
    // 0x199298: 0x3e00008  jr          $ra
    ctx->pc = 0x199298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1992A0u;
}
