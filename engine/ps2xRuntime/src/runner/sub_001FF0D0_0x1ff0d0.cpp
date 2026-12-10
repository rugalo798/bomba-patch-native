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

// Function: sub_001FF0D0
// Address: 0x1ff0d0 - 0x1ff800
void sub_001FF0D0_0x1ff0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FF0D0_0x1ff0d0");
#endif

    switch (ctx->pc) {
        case 0x1ff110u: goto label_1ff110;
        case 0x1ff13cu: goto label_1ff13c;
        case 0x1ff188u: goto label_1ff188;
        case 0x1ff1a0u: goto label_1ff1a0;
        case 0x1ff214u: goto label_1ff214;
        case 0x1ff25cu: goto label_1ff25c;
        case 0x1ff2b0u: goto label_1ff2b0;
        case 0x1ff2c4u: goto label_1ff2c4;
        case 0x1ff330u: goto label_1ff330;
        case 0x1ff368u: goto label_1ff368;
        case 0x1ff380u: goto label_1ff380;
        case 0x1ff3f4u: goto label_1ff3f4;
        case 0x1ff43cu: goto label_1ff43c;
        case 0x1ff48cu: goto label_1ff48c;
        case 0x1ff4a0u: goto label_1ff4a0;
        case 0x1ff51cu: goto label_1ff51c;
        case 0x1ff534u: goto label_1ff534;
        case 0x1ff5a8u: goto label_1ff5a8;
        case 0x1ff5f0u: goto label_1ff5f0;
        case 0x1ff67cu: goto label_1ff67c;
        case 0x1ff6a0u: goto label_1ff6a0;
        case 0x1ff6a8u: goto label_1ff6a8;
        case 0x1ff6b0u: goto label_1ff6b0;
        case 0x1ff6dcu: goto label_1ff6dc;
        case 0x1ff6e4u: goto label_1ff6e4;
        case 0x1ff718u: goto label_1ff718;
        case 0x1ff750u: goto label_1ff750;
        case 0x1ff77cu: goto label_1ff77c;
        case 0x1ff79cu: goto label_1ff79c;
        case 0x1ff7e0u: goto label_1ff7e0;
        case 0x1ff7e8u: goto label_1ff7e8;
        case 0x1ff7f0u: goto label_1ff7f0;
        default: break;
    }

    ctx->pc = 0x1ff0d0u;

    // 0x1ff0d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ff0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ff0d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ff0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ff0d8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ff0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ff0dc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1ff0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1ff0e0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ff0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ff0e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ff0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ff0e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ff0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ff0ec: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1ff0ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ff0f0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1ff0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ff0f4: 0xc4940028  lwc1        $f20, 0x28($a0)
    ctx->pc = 0x1ff0f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ff0f8: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x1ff0f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1ff0fc: 0xa083004d  sb          $v1, 0x4D($a0)
    ctx->pc = 0x1ff0fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 77), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ff100: 0xa083004e  sb          $v1, 0x4E($a0)
    ctx->pc = 0x1ff100u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 78), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ff104: 0x9082005c  lbu         $v0, 0x5C($a0)
    ctx->pc = 0x1ff104u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x1ff108: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x1FF108u;
    {
        const bool branch_taken_0x1ff108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF108u;
        // 0x1ff10c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff108) {
            ctx->pc = 0x1FF2B0u;
            goto label_1ff2b0;
        }
    }
    ctx->pc = 0x1FF110u;
label_1ff110:
    // 0x1ff110: 0xc6610038  lwc1        $f1, 0x38($s3)
    ctx->pc = 0x1ff110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ff114: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1ff114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1ff118: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ff118u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff11c: 0x0  nop
    ctx->pc = 0x1ff11cu;
    // NOP
    // 0x1ff120: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1ff120u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ff124: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1FF124u;
    {
        const bool branch_taken_0x1ff124 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1FF128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF124u;
        // 0x1ff128: 0x30b200ff  andi        $s2, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff124) {
            ctx->pc = 0x1FF13Cu;
            goto label_1ff13c;
        }
    }
    ctx->pc = 0x1FF12Cu;
    // 0x1ff12c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ff12cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ff130: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1ff130u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1ff134: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF134u;
    {
        const bool branch_taken_0x1ff134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF134u;
        // 0x1ff138: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff134) {
            ctx->pc = 0x1FF158u;
            goto label_1ff158;
        }
    }
    ctx->pc = 0x1FF13Cu;
label_1ff13c:
    // 0x1ff13c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ff13cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ff140: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1ff140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1ff144: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ff144u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ff148: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1ff148u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1ff14c: 0x0  nop
    ctx->pc = 0x1ff14cu;
    // NOP
    // 0x1ff150: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1ff150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1ff154: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ff154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ff158:
    // 0x1ff158: 0x96700030  lhu         $s0, 0x30($s3)
    ctx->pc = 0x1ff158u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1ff15c: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1ff15cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff160: 0x96620052  lhu         $v0, 0x52($s3)
    ctx->pc = 0x1ff160u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 82)));
    // 0x1ff164: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ff164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff168: 0xa662003c  sh          $v0, 0x3C($s3)
    ctx->pc = 0x1ff168u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 60), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ff16c: 0xc6600054  lwc1        $f0, 0x54($s3)
    ctx->pc = 0x1ff16cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff170: 0xe6600040  swc1        $f0, 0x40($s3)
    ctx->pc = 0x1ff170u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 64), bits); }
    // 0x1ff174: 0x96620058  lhu         $v0, 0x58($s3)
    ctx->pc = 0x1ff174u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x1ff178: 0xa6620044  sh          $v0, 0x44($s3)
    ctx->pc = 0x1ff178u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 68), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ff17c: 0x9262005a  lbu         $v0, 0x5A($s3)
    ctx->pc = 0x1ff17cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 90)));
    // 0x1ff180: 0xc080014  jal         func_200050
    ctx->pc = 0x1FF180u;
    SET_GPR_U32(ctx, 31, 0x1FF188u);
    ctx->pc = 0x1FF184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF180u;
    // 0x1ff184: 0xa2620046  sb          $v0, 0x46($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 70), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200050u, 0x1FF180u, 0x1FF188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF188u;
label_1ff188:
    // 0x1ff188: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1ff188u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1ff18c: 0x6200004  bltz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FF18Cu;
    {
        const bool branch_taken_0x1ff18c = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x1FF190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF18Cu;
        // 0x1ff190: 0xa6700030  sh          $s0, 0x30($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 48), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff18c) {
            ctx->pc = 0x1FF1A0u;
            goto label_1ff1a0;
        }
    }
    ctx->pc = 0x1FF194u;
    // 0x1ff194: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1ff194u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff198: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF198u;
    {
        const bool branch_taken_0x1ff198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF198u;
        // 0x1ff19c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff198) {
            ctx->pc = 0x1FF1BCu;
            goto label_1ff1bc;
        }
    }
    ctx->pc = 0x1FF1A0u;
label_1ff1a0:
    // 0x1ff1a0: 0x112042  srl         $a0, $s1, 1
    ctx->pc = 0x1ff1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x1ff1a4: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x1ff1a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x1ff1a8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ff1a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ff1ac: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ff1acu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff1b0: 0x0  nop
    ctx->pc = 0x1ff1b0u;
    // NOP
    // 0x1ff1b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ff1b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ff1b8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ff1b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1ff1bc:
    // 0x1ff1bc: 0xe6600038  swc1        $f0, 0x38($s3)
    ctx->pc = 0x1ff1bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 56), bits); }
    // 0x1ff1c0: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x1ff1c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1ff1c4: 0xa6600034  sh          $zero, 0x34($s3)
    ctx->pc = 0x1ff1c4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ff1c8: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x1ff1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1ff1cc: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1ff1ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff1d0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ff1d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ff1d4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1ff1d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1ff1d8: 0x0  nop
    ctx->pc = 0x1ff1d8u;
    // NOP
    // 0x1ff1dc: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x1ff1dcu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1ff1e0: 0x9263004c  lbu         $v1, 0x4C($s3)
    ctx->pc = 0x1ff1e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x1ff1e4: 0x0  nop
    ctx->pc = 0x1ff1e4u;
    // NOP
    // 0x1ff1e8: 0x2012  mflo        $a0
    ctx->pc = 0x1ff1e8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1ff1ec: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1ff1ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1ff1f0: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x1ff1f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1ff1f4: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FF1F4u;
    {
        const bool branch_taken_0x1ff1f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff1f4) {
            ctx->pc = 0x1FF1F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF1F4u;
            // 0x1ff1f8: 0xa264004c  sb          $a0, 0x4C($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 76), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF1FCu;
            goto label_1ff1fc;
        }
    }
    ctx->pc = 0x1FF1FCu;
label_1ff1fc:
    // 0x1ff1fc: 0x9263004c  lbu         $v1, 0x4C($s3)
    ctx->pc = 0x1ff1fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x1ff200: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FF200u;
    {
        const bool branch_taken_0x1ff200 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1ff200) {
            ctx->pc = 0x1FF204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF200u;
            // 0x1ff204: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF214u;
            goto label_1ff214;
        }
    }
    ctx->pc = 0x1FF208u;
    // 0x1ff208: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ff208u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff20c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FF20Cu;
    {
        const bool branch_taken_0x1ff20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF20Cu;
        // 0x1ff210: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff20c) {
            ctx->pc = 0x1FF22Cu;
            goto label_1ff22c;
        }
    }
    ctx->pc = 0x1FF214u;
label_1ff214:
    // 0x1ff214: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ff214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ff218: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ff218u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ff21c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ff21cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff220: 0x0  nop
    ctx->pc = 0x1ff220u;
    // NOP
    // 0x1ff224: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1ff224u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ff228: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1ff228u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1ff22c:
    // 0x1ff22c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1ff22cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1ff230: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ff230u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff234: 0x0  nop
    ctx->pc = 0x1ff234u;
    // NOP
    // 0x1ff238: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1ff238u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1ff23c: 0x0  nop
    ctx->pc = 0x1ff23cu;
    // NOP
    // 0x1ff240: 0xe6600048  swc1        $f0, 0x48($s3)
    ctx->pc = 0x1ff240u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 72), bits); }
    // 0x1ff244: 0x9263004c  lbu         $v1, 0x4C($s3)
    ctx->pc = 0x1ff244u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x1ff248: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FF248u;
    {
        const bool branch_taken_0x1ff248 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1ff248) {
            ctx->pc = 0x1FF24Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF248u;
            // 0x1ff24c: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF25Cu;
            goto label_1ff25c;
        }
    }
    ctx->pc = 0x1FF250u;
    // 0x1ff250: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ff250u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff254: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FF254u;
    {
        const bool branch_taken_0x1ff254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF254u;
        // 0x1ff258: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff254) {
            ctx->pc = 0x1FF274u;
            goto label_1ff274;
        }
    }
    ctx->pc = 0x1FF25Cu;
label_1ff25c:
    // 0x1ff25c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ff25cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ff260: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ff260u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ff264: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ff264u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff268: 0x0  nop
    ctx->pc = 0x1ff268u;
    // NOP
    // 0x1ff26c: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1ff26cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ff270: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1ff270u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1ff274:
    // 0x1ff274: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1ff274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1ff278: 0x3c044120  lui         $a0, 0x4120
    ctx->pc = 0x1ff278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16672 << 16));
    // 0x1ff27c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1ff27cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ff280: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ff280u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff284: 0x0  nop
    ctx->pc = 0x1ff284u;
    // NOP
    // 0x1ff288: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1ff288u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1ff28c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ff28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ff290: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1ff290u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ff294: 0xc6600048  lwc1        $f0, 0x48($s3)
    ctx->pc = 0x1ff294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff298: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1ff298u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1ff29c: 0xe6600048  swc1        $f0, 0x48($s3)
    ctx->pc = 0x1ff29cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 72), bits); }
    // 0x1ff2a0: 0xa2630051  sb          $v1, 0x51($s3)
    ctx->pc = 0x1ff2a0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 81), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ff2a4: 0xe6740028  swc1        $f20, 0x28($s3)
    ctx->pc = 0x1ff2a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 40), bits); }
    // 0x1ff2a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FF2A8u;
    {
        const bool branch_taken_0x1ff2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF2A8u;
        // 0x1ff2ac: 0xa260004f  sb          $zero, 0x4F($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 79), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff2a8) {
            ctx->pc = 0x1FF2C4u;
            goto label_1ff2c4;
        }
    }
    ctx->pc = 0x1FF2B0u;
label_1ff2b0:
    // 0x1ff2b0: 0xa263005c  sb          $v1, 0x5C($s3)
    ctx->pc = 0x1ff2b0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 92), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ff2b4: 0x80c20009  lb          $v0, 0x9($a2)
    ctx->pc = 0x1ff2b4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x1ff2b8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1ff2b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1ff2bc: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x1FF2BCu;
    {
        const bool branch_taken_0x1ff2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF2BCu;
        // 0x1ff2c0: 0xa0c20009  sb          $v0, 0x9($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff2bc) {
            ctx->pc = 0x1FF110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff110;
        }
    }
    ctx->pc = 0x1FF2C4u;
label_1ff2c4:
    // 0x1ff2c4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ff2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ff2c8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ff2c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ff2cc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ff2ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ff2d0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ff2d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ff2d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ff2d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ff2d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ff2d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ff2dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF2DCu;
        // 0x1ff2e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF2E4u;
    // 0x1ff2e4: 0x0  nop
    ctx->pc = 0x1ff2e4u;
    // NOP
    // 0x1ff2e8: 0x0  nop
    ctx->pc = 0x1ff2e8u;
    // NOP
    // 0x1ff2ec: 0x0  nop
    ctx->pc = 0x1ff2ecu;
    // NOP
    // 0x1ff2f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ff2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ff2f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ff2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ff2f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ff2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ff2fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ff2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ff300: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ff300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ff304: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ff304u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff308: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ff308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ff30c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1ff30cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff310: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ff310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ff314: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1ff314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ff318: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x1ff318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1ff31c: 0xa083004d  sb          $v1, 0x4D($a0)
    ctx->pc = 0x1ff31cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 77), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ff320: 0xa083004e  sb          $v1, 0x4E($a0)
    ctx->pc = 0x1ff320u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 78), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ff324: 0x9082005c  lbu         $v0, 0x5C($a0)
    ctx->pc = 0x1ff324u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x1ff328: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x1FF328u;
    {
        const bool branch_taken_0x1ff328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF328u;
        // 0x1ff32c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff328) {
            ctx->pc = 0x1FF48Cu;
            goto label_1ff48c;
        }
    }
    ctx->pc = 0x1FF330u;
label_1ff330:
    // 0x1ff330: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x1ff330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1ff334: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x1ff334u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1ff338: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x1ff338u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1ff33c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1ff33cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff340: 0xe6600028  swc1        $f0, 0x28($s3)
    ctx->pc = 0x1ff340u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 40), bits); }
    // 0x1ff344: 0x96620052  lhu         $v0, 0x52($s3)
    ctx->pc = 0x1ff344u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 82)));
    // 0x1ff348: 0xa662003c  sh          $v0, 0x3C($s3)
    ctx->pc = 0x1ff348u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 60), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ff34c: 0xc6600054  lwc1        $f0, 0x54($s3)
    ctx->pc = 0x1ff34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff350: 0xe6600040  swc1        $f0, 0x40($s3)
    ctx->pc = 0x1ff350u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 64), bits); }
    // 0x1ff354: 0x96620058  lhu         $v0, 0x58($s3)
    ctx->pc = 0x1ff354u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x1ff358: 0xa6620044  sh          $v0, 0x44($s3)
    ctx->pc = 0x1ff358u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 68), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ff35c: 0x9262005a  lbu         $v0, 0x5A($s3)
    ctx->pc = 0x1ff35cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 90)));
    // 0x1ff360: 0xc080014  jal         func_200050
    ctx->pc = 0x1FF360u;
    SET_GPR_U32(ctx, 31, 0x1FF368u);
    ctx->pc = 0x1FF364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF360u;
    // 0x1ff364: 0xa2620046  sb          $v0, 0x46($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 70), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200050u, 0x1FF360u, 0x1FF368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF368u;
label_1ff368:
    // 0x1ff368: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1ff368u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1ff36c: 0x6200004  bltz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FF36Cu;
    {
        const bool branch_taken_0x1ff36c = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x1FF370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF36Cu;
        // 0x1ff370: 0xa6720030  sh          $s2, 0x30($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 48), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff36c) {
            ctx->pc = 0x1FF380u;
            goto label_1ff380;
        }
    }
    ctx->pc = 0x1FF374u;
    // 0x1ff374: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1ff374u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff378: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF378u;
    {
        const bool branch_taken_0x1ff378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF378u;
        // 0x1ff37c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff378) {
            ctx->pc = 0x1FF39Cu;
            goto label_1ff39c;
        }
    }
    ctx->pc = 0x1FF380u;
label_1ff380:
    // 0x1ff380: 0x112042  srl         $a0, $s1, 1
    ctx->pc = 0x1ff380u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x1ff384: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x1ff384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x1ff388: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ff388u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ff38c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ff38cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff390: 0x0  nop
    ctx->pc = 0x1ff390u;
    // NOP
    // 0x1ff394: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ff394u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ff398: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ff398u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1ff39c:
    // 0x1ff39c: 0xe6600038  swc1        $f0, 0x38($s3)
    ctx->pc = 0x1ff39cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 56), bits); }
    // 0x1ff3a0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1ff3a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ff3a4: 0xa6600034  sh          $zero, 0x34($s3)
    ctx->pc = 0x1ff3a4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ff3a8: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x1ff3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1ff3ac: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1ff3acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff3b0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ff3b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ff3b4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1ff3b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1ff3b8: 0x0  nop
    ctx->pc = 0x1ff3b8u;
    // NOP
    // 0x1ff3bc: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x1ff3bcu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1ff3c0: 0x9263004c  lbu         $v1, 0x4C($s3)
    ctx->pc = 0x1ff3c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x1ff3c4: 0x0  nop
    ctx->pc = 0x1ff3c4u;
    // NOP
    // 0x1ff3c8: 0x2012  mflo        $a0
    ctx->pc = 0x1ff3c8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1ff3cc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1ff3ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1ff3d0: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x1ff3d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1ff3d4: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FF3D4u;
    {
        const bool branch_taken_0x1ff3d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff3d4) {
            ctx->pc = 0x1FF3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF3D4u;
            // 0x1ff3d8: 0xa264004c  sb          $a0, 0x4C($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 76), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF3DCu;
            goto label_1ff3dc;
        }
    }
    ctx->pc = 0x1FF3DCu;
label_1ff3dc:
    // 0x1ff3dc: 0x9263004c  lbu         $v1, 0x4C($s3)
    ctx->pc = 0x1ff3dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x1ff3e0: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FF3E0u;
    {
        const bool branch_taken_0x1ff3e0 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1ff3e0) {
            ctx->pc = 0x1FF3E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF3E0u;
            // 0x1ff3e4: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF3F4u;
            goto label_1ff3f4;
        }
    }
    ctx->pc = 0x1FF3E8u;
    // 0x1ff3e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ff3e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff3ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FF3ECu;
    {
        const bool branch_taken_0x1ff3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF3ECu;
        // 0x1ff3f0: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff3ec) {
            ctx->pc = 0x1FF40Cu;
            goto label_1ff40c;
        }
    }
    ctx->pc = 0x1FF3F4u;
label_1ff3f4:
    // 0x1ff3f4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ff3f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ff3f8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ff3f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ff3fc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ff3fcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff400: 0x0  nop
    ctx->pc = 0x1ff400u;
    // NOP
    // 0x1ff404: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1ff404u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ff408: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1ff408u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1ff40c:
    // 0x1ff40c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1ff40cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1ff410: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ff410u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff414: 0x0  nop
    ctx->pc = 0x1ff414u;
    // NOP
    // 0x1ff418: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1ff418u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1ff41c: 0x0  nop
    ctx->pc = 0x1ff41cu;
    // NOP
    // 0x1ff420: 0xe6600048  swc1        $f0, 0x48($s3)
    ctx->pc = 0x1ff420u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 72), bits); }
    // 0x1ff424: 0x9263004c  lbu         $v1, 0x4C($s3)
    ctx->pc = 0x1ff424u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x1ff428: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FF428u;
    {
        const bool branch_taken_0x1ff428 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1ff428) {
            ctx->pc = 0x1FF42Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF428u;
            // 0x1ff42c: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF43Cu;
            goto label_1ff43c;
        }
    }
    ctx->pc = 0x1FF430u;
    // 0x1ff430: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ff430u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff434: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FF434u;
    {
        const bool branch_taken_0x1ff434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF434u;
        // 0x1ff438: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff434) {
            ctx->pc = 0x1FF454u;
            goto label_1ff454;
        }
    }
    ctx->pc = 0x1FF43Cu;
label_1ff43c:
    // 0x1ff43c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ff43cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ff440: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ff440u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ff444: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ff444u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff448: 0x0  nop
    ctx->pc = 0x1ff448u;
    // NOP
    // 0x1ff44c: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1ff44cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ff450: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1ff450u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1ff454:
    // 0x1ff454: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1ff454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1ff458: 0x3c044120  lui         $a0, 0x4120
    ctx->pc = 0x1ff458u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16672 << 16));
    // 0x1ff45c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1ff45cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ff460: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ff460u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff464: 0x0  nop
    ctx->pc = 0x1ff464u;
    // NOP
    // 0x1ff468: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1ff468u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1ff46c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ff46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ff470: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1ff470u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ff474: 0xc6600048  lwc1        $f0, 0x48($s3)
    ctx->pc = 0x1ff474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff478: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1ff478u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1ff47c: 0xe6600048  swc1        $f0, 0x48($s3)
    ctx->pc = 0x1ff47cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 72), bits); }
    // 0x1ff480: 0xa2630051  sb          $v1, 0x51($s3)
    ctx->pc = 0x1ff480u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 81), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ff484: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FF484u;
    {
        const bool branch_taken_0x1ff484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF484u;
        // 0x1ff488: 0xa260004f  sb          $zero, 0x4F($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 79), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff484) {
            ctx->pc = 0x1FF4A0u;
            goto label_1ff4a0;
        }
    }
    ctx->pc = 0x1FF48Cu;
label_1ff48c:
    // 0x1ff48c: 0xa263005c  sb          $v1, 0x5C($s3)
    ctx->pc = 0x1ff48cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 92), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ff490: 0x80a20009  lb          $v0, 0x9($a1)
    ctx->pc = 0x1ff490u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x1ff494: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1ff494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1ff498: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x1FF498u;
    {
        const bool branch_taken_0x1ff498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF498u;
        // 0x1ff49c: 0xa0a20009  sb          $v0, 0x9($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff498) {
            ctx->pc = 0x1FF330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff330;
        }
    }
    ctx->pc = 0x1FF4A0u;
label_1ff4a0:
    // 0x1ff4a0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ff4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ff4a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ff4a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ff4a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ff4a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ff4ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ff4acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ff4b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ff4b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF4B4u;
        // 0x1ff4b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF4BCu;
    // 0x1ff4bc: 0x0  nop
    ctx->pc = 0x1ff4bcu;
    // NOP
    // 0x1ff4c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ff4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ff4c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ff4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ff4c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ff4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ff4cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ff4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ff4d0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ff4d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff4d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ff4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ff4d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1ff4d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff4dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ff4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ff4e0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1ff4e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff4e4: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x1ff4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1ff4e8: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x1ff4e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1ff4ec: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1ff4ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff4f0: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x1ff4f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x1ff4f4: 0x94820052  lhu         $v0, 0x52($a0)
    ctx->pc = 0x1ff4f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 82)));
    // 0x1ff4f8: 0xa482003c  sh          $v0, 0x3C($a0)
    ctx->pc = 0x1ff4f8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 60), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ff4fc: 0xc4800054  lwc1        $f0, 0x54($a0)
    ctx->pc = 0x1ff4fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff500: 0xe4800040  swc1        $f0, 0x40($a0)
    ctx->pc = 0x1ff500u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 64), bits); }
    // 0x1ff504: 0x94820058  lhu         $v0, 0x58($a0)
    ctx->pc = 0x1ff504u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x1ff508: 0xa4820044  sh          $v0, 0x44($a0)
    ctx->pc = 0x1ff508u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 68), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ff50c: 0x9082005a  lbu         $v0, 0x5A($a0)
    ctx->pc = 0x1ff50cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 90)));
    // 0x1ff510: 0xa0820046  sb          $v0, 0x46($a0)
    ctx->pc = 0x1ff510u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 70), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ff514: 0xc080014  jal         func_200050
    ctx->pc = 0x1FF514u;
    SET_GPR_U32(ctx, 31, 0x1FF51Cu);
    ctx->pc = 0x1FF518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF514u;
    // 0x1ff518: 0x3244ffff  andi        $a0, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x200050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200050u, 0x1FF514u, 0x1FF51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF51Cu;
label_1ff51c:
    // 0x1ff51c: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1ff51cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1ff520: 0x6200004  bltz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FF520u;
    {
        const bool branch_taken_0x1ff520 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x1FF524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF520u;
        // 0x1ff524: 0xa6720030  sh          $s2, 0x30($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 48), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff520) {
            ctx->pc = 0x1FF534u;
            goto label_1ff534;
        }
    }
    ctx->pc = 0x1FF528u;
    // 0x1ff528: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1ff528u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff52c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF52Cu;
    {
        const bool branch_taken_0x1ff52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF52Cu;
        // 0x1ff530: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff52c) {
            ctx->pc = 0x1FF550u;
            goto label_1ff550;
        }
    }
    ctx->pc = 0x1FF534u;
label_1ff534:
    // 0x1ff534: 0x112042  srl         $a0, $s1, 1
    ctx->pc = 0x1ff534u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x1ff538: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x1ff538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x1ff53c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ff53cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ff540: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ff540u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff544: 0x0  nop
    ctx->pc = 0x1ff544u;
    // NOP
    // 0x1ff548: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ff548u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ff54c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ff54cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1ff550:
    // 0x1ff550: 0xe6600038  swc1        $f0, 0x38($s3)
    ctx->pc = 0x1ff550u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 56), bits); }
    // 0x1ff554: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1ff554u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ff558: 0xa6600034  sh          $zero, 0x34($s3)
    ctx->pc = 0x1ff558u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ff55c: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x1ff55cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1ff560: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1ff560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff564: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ff564u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ff568: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1ff568u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1ff56c: 0x0  nop
    ctx->pc = 0x1ff56cu;
    // NOP
    // 0x1ff570: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x1ff570u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1ff574: 0x9263004c  lbu         $v1, 0x4C($s3)
    ctx->pc = 0x1ff574u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x1ff578: 0x0  nop
    ctx->pc = 0x1ff578u;
    // NOP
    // 0x1ff57c: 0x2012  mflo        $a0
    ctx->pc = 0x1ff57cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1ff580: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1ff580u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1ff584: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x1ff584u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1ff588: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FF588u;
    {
        const bool branch_taken_0x1ff588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff588) {
            ctx->pc = 0x1FF58Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF588u;
            // 0x1ff58c: 0xa264004c  sb          $a0, 0x4C($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 76), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF590u;
            goto label_1ff590;
        }
    }
    ctx->pc = 0x1FF590u;
label_1ff590:
    // 0x1ff590: 0x9263004c  lbu         $v1, 0x4C($s3)
    ctx->pc = 0x1ff590u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x1ff594: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FF594u;
    {
        const bool branch_taken_0x1ff594 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1ff594) {
            ctx->pc = 0x1FF598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF594u;
            // 0x1ff598: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF5A8u;
            goto label_1ff5a8;
        }
    }
    ctx->pc = 0x1FF59Cu;
    // 0x1ff59c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ff59cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff5a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FF5A0u;
    {
        const bool branch_taken_0x1ff5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF5A0u;
        // 0x1ff5a4: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff5a0) {
            ctx->pc = 0x1FF5C0u;
            goto label_1ff5c0;
        }
    }
    ctx->pc = 0x1FF5A8u;
label_1ff5a8:
    // 0x1ff5a8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ff5a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ff5ac: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ff5acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ff5b0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ff5b0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff5b4: 0x0  nop
    ctx->pc = 0x1ff5b4u;
    // NOP
    // 0x1ff5b8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1ff5b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ff5bc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1ff5bcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1ff5c0:
    // 0x1ff5c0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1ff5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1ff5c4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ff5c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff5c8: 0x0  nop
    ctx->pc = 0x1ff5c8u;
    // NOP
    // 0x1ff5cc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1ff5ccu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1ff5d0: 0x0  nop
    ctx->pc = 0x1ff5d0u;
    // NOP
    // 0x1ff5d4: 0xe6600048  swc1        $f0, 0x48($s3)
    ctx->pc = 0x1ff5d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 72), bits); }
    // 0x1ff5d8: 0x9263004c  lbu         $v1, 0x4C($s3)
    ctx->pc = 0x1ff5d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x1ff5dc: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FF5DCu;
    {
        const bool branch_taken_0x1ff5dc = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1ff5dc) {
            ctx->pc = 0x1FF5E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF5DCu;
            // 0x1ff5e0: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF5F0u;
            goto label_1ff5f0;
        }
    }
    ctx->pc = 0x1FF5E4u;
    // 0x1ff5e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ff5e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff5e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FF5E8u;
    {
        const bool branch_taken_0x1ff5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF5E8u;
        // 0x1ff5ec: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff5e8) {
            ctx->pc = 0x1FF608u;
            goto label_1ff608;
        }
    }
    ctx->pc = 0x1FF5F0u;
label_1ff5f0:
    // 0x1ff5f0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ff5f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ff5f4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1ff5f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1ff5f8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ff5f8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff5fc: 0x0  nop
    ctx->pc = 0x1ff5fcu;
    // NOP
    // 0x1ff600: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1ff600u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ff604: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1ff604u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1ff608:
    // 0x1ff608: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1ff608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1ff60c: 0x3c044120  lui         $a0, 0x4120
    ctx->pc = 0x1ff60cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16672 << 16));
    // 0x1ff610: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1ff610u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ff614: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1ff614u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff618: 0x0  nop
    ctx->pc = 0x1ff618u;
    // NOP
    // 0x1ff61c: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1ff61cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1ff620: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ff620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ff624: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1ff624u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ff628: 0xc6600048  lwc1        $f0, 0x48($s3)
    ctx->pc = 0x1ff628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff62c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1ff62cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1ff630: 0xe6600048  swc1        $f0, 0x48($s3)
    ctx->pc = 0x1ff630u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 72), bits); }
    // 0x1ff634: 0xa2630051  sb          $v1, 0x51($s3)
    ctx->pc = 0x1ff634u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 81), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ff638: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ff638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ff63c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ff63cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ff640: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ff640u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ff644: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ff644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ff648: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ff648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff64c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF64Cu;
        // 0x1ff650: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF654u;
    // 0x1ff654: 0x0  nop
    ctx->pc = 0x1ff654u;
    // NOP
    // 0x1ff658: 0x0  nop
    ctx->pc = 0x1ff658u;
    // NOP
    // 0x1ff65c: 0x0  nop
    ctx->pc = 0x1ff65cu;
    // NOP
    // 0x1ff660: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ff660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ff664: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ff664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ff668: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ff668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ff66c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ff66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ff670: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ff670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff674: 0xc08000c  jal         func_200030
    ctx->pc = 0x1FF674u;
    SET_GPR_U32(ctx, 31, 0x1FF67Cu);
    ctx->pc = 0x1FF678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF674u;
    // 0x1ff678: 0x94840030  lhu         $a0, 0x30($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200030u, 0x1FF674u, 0x1FF67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF67Cu;
label_1ff67c:
    // 0x1ff67c: 0xc6200038  lwc1        $f0, 0x38($s1)
    ctx->pc = 0x1ff67cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff680: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ff680u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff684: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ff684u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ff688: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1ff688u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ff68c: 0x0  nop
    ctx->pc = 0x1ff68cu;
    // NOP
    // 0x1ff690: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x1ff690u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ff694: 0x54200004  bnel        $at, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FF694u;
    {
        const bool branch_taken_0x1ff694 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff694) {
            ctx->pc = 0x1FF698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF694u;
            // 0x1ff698: 0x96240030  lhu         $a0, 0x30($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF6A8u;
            goto label_1ff6a8;
        }
    }
    ctx->pc = 0x1FF69Cu;
    // 0x1ff69c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ff69cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ff6a0:
    // 0x1ff6a0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1FF6A0u;
    {
        const bool branch_taken_0x1ff6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF6A0u;
        // 0x1ff6a4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff6a0) {
            ctx->pc = 0x1FF718u;
            goto label_1ff718;
        }
    }
    ctx->pc = 0x1FF6A8u;
label_1ff6a8:
    // 0x1ff6a8: 0xc080000  jal         func_200000
    ctx->pc = 0x1FF6A8u;
    SET_GPR_U32(ctx, 31, 0x1FF6B0u);
    ctx->pc = 0x200000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200000u, 0x1FF6A8u, 0x1FF6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF6B0u;
label_1ff6b0:
    // 0x1ff6b0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1FF6B0u;
    {
        const bool branch_taken_0x1ff6b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff6b0) {
            ctx->pc = 0x1FF6DCu;
            goto label_1ff6dc;
        }
    }
    ctx->pc = 0x1FF6B8u;
    // 0x1ff6b8: 0xc6200038  lwc1        $f0, 0x38($s1)
    ctx->pc = 0x1ff6b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff6bc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ff6bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ff6c0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1ff6c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1ff6c4: 0x0  nop
    ctx->pc = 0x1ff6c4u;
    // NOP
    // 0x1ff6c8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1ff6c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ff6cc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF6CCu;
    {
        const bool branch_taken_0x1ff6cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff6cc) {
            ctx->pc = 0x1FF6DCu;
            goto label_1ff6dc;
        }
    }
    ctx->pc = 0x1FF6D4u;
    // 0x1ff6d4: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1FF6D4u;
    {
        const bool branch_taken_0x1ff6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF6D4u;
        // 0x1ff6d8: 0x24022710  addiu       $v0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff6d4) {
            ctx->pc = 0x1FF6A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff6a0;
        }
    }
    ctx->pc = 0x1FF6DCu;
label_1ff6dc:
    // 0x1ff6dc: 0xc07fff0  jal         func_1FFFC0
    ctx->pc = 0x1FF6DCu;
    SET_GPR_U32(ctx, 31, 0x1FF6E4u);
    ctx->pc = 0x1FF6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF6DCu;
    // 0x1ff6e0: 0x96240030  lhu         $a0, 0x30($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFFC0u, 0x1FF6DCu, 0x1FF6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF6E4u;
label_1ff6e4:
    // 0x1ff6e4: 0xc6200038  lwc1        $f0, 0x38($s1)
    ctx->pc = 0x1ff6e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff6e8: 0x24032710  addiu       $v1, $zero, 0x2710
    ctx->pc = 0x1ff6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x1ff6ec: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ff6ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ff6f0: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1ff6f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1ff6f4: 0x0  nop
    ctx->pc = 0x1ff6f4u;
    // NOP
    // 0x1ff6f8: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x1ff6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1ff6fc: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x1ff6fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1ff700: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1ff700u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ff704: 0x0  nop
    ctx->pc = 0x1ff704u;
    // NOP
    // 0x1ff708: 0x0  nop
    ctx->pc = 0x1ff708u;
    // NOP
    // 0x1ff70c: 0x1012  mflo        $v0
    ctx->pc = 0x1ff70cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ff710: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1FF710u;
    {
        const bool branch_taken_0x1ff710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff710) {
            ctx->pc = 0x1FF6A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff6a0;
        }
    }
    ctx->pc = 0x1FF718u;
label_1ff718:
    // 0x1ff718: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ff718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ff71c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ff71cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff720: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF720u;
        // 0x1ff724: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF728u;
    // 0x1ff728: 0x0  nop
    ctx->pc = 0x1ff728u;
    // NOP
    // 0x1ff72c: 0x0  nop
    ctx->pc = 0x1ff72cu;
    // NOP
    // 0x1ff730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ff730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ff734: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ff734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ff738: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ff738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ff73c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ff73cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff740: 0x94840030  lhu         $a0, 0x30($a0)
    ctx->pc = 0x1ff740u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1ff744: 0xc60c0028  lwc1        $f12, 0x28($s0)
    ctx->pc = 0x1ff744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ff748: 0xc07fe00  jal         func_1FF800
    ctx->pc = 0x1FF748u;
    SET_GPR_U32(ctx, 31, 0x1FF750u);
    ctx->pc = 0x1FF74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF748u;
    // 0x1ff74c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF800u, 0x1FF748u, 0x1FF750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF750u;
label_1ff750:
    // 0x1ff750: 0x96030030  lhu         $v1, 0x30($s0)
    ctx->pc = 0x1ff750u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1ff754: 0x50600022  beql        $v1, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x1FF754u;
    {
        const bool branch_taken_0x1ff754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff754) {
            ctx->pc = 0x1FF758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF754u;
            // 0x1ff758: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF7E0u;
            goto label_1ff7e0;
        }
    }
    ctx->pc = 0x1FF75Cu;
    // 0x1ff75c: 0x9203004c  lbu         $v1, 0x4C($s0)
    ctx->pc = 0x1ff75cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x1ff760: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FF760u;
    {
        const bool branch_taken_0x1ff760 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff760) {
            ctx->pc = 0x1FF77Cu;
            goto label_1ff77c;
        }
    }
    ctx->pc = 0x1FF768u;
    // 0x1ff768: 0x9203004d  lbu         $v1, 0x4D($s0)
    ctx->pc = 0x1ff768u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 77)));
    // 0x1ff76c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF76Cu;
    {
        const bool branch_taken_0x1ff76c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff76c) {
            ctx->pc = 0x1FF77Cu;
            goto label_1ff77c;
        }
    }
    ctx->pc = 0x1FF774u;
    // 0x1ff774: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1FF774u;
    {
        const bool branch_taken_0x1ff774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF774u;
        // 0x1ff778: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff774) {
            ctx->pc = 0x1FF7E0u;
            goto label_1ff7e0;
        }
    }
    ctx->pc = 0x1FF77Cu;
label_1ff77c:
    // 0x1ff77c: 0x92030051  lbu         $v1, 0x51($s0)
    ctx->pc = 0x1ff77cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 81)));
    // 0x1ff780: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FF780u;
    {
        const bool branch_taken_0x1ff780 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff780) {
            ctx->pc = 0x1FF79Cu;
            goto label_1ff79c;
        }
    }
    ctx->pc = 0x1FF788u;
    // 0x1ff788: 0x9203004d  lbu         $v1, 0x4D($s0)
    ctx->pc = 0x1ff788u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 77)));
    // 0x1ff78c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF78Cu;
    {
        const bool branch_taken_0x1ff78c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff78c) {
            ctx->pc = 0x1FF79Cu;
            goto label_1ff79c;
        }
    }
    ctx->pc = 0x1FF794u;
    // 0x1ff794: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1FF794u;
    {
        const bool branch_taken_0x1ff794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF794u;
        // 0x1ff798: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff794) {
            ctx->pc = 0x1FF7E0u;
            goto label_1ff7e0;
        }
    }
    ctx->pc = 0x1FF79Cu;
label_1ff79c:
    // 0x1ff79c: 0xc6020028  lwc1        $f2, 0x28($s0)
    ctx->pc = 0x1ff79cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ff7a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ff7a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ff7a4: 0xc6010038  lwc1        $f1, 0x38($s0)
    ctx->pc = 0x1ff7a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ff7a8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1ff7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1ff7ac: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1ff7acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1ff7b0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ff7b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ff7b4: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x1ff7b4u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x1ff7b8: 0x0  nop
    ctx->pc = 0x1ff7b8u;
    // NOP
    // 0x1ff7bc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1ff7bcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ff7c0: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x1ff7c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ff7c4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1FF7C4u;
    {
        const bool branch_taken_0x1ff7c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ff7c4) {
            ctx->pc = 0x1FF7E8u;
            goto label_1ff7e8;
        }
    }
    ctx->pc = 0x1FF7CCu;
    // 0x1ff7cc: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x1ff7ccu;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x1ff7d0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ff7d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ff7d4: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1FF7D4u;
    {
        const bool branch_taken_0x1ff7d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ff7d4) {
            ctx->pc = 0x1FF7E8u;
            goto label_1ff7e8;
        }
    }
    ctx->pc = 0x1FF7DCu;
    // 0x1ff7dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ff7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ff7e0:
    // 0x1ff7e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF7E0u;
    {
        const bool branch_taken_0x1ff7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF7E0u;
        // 0x1ff7e4: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff7e0) {
            ctx->pc = 0x1FF7F0u;
            goto label_1ff7f0;
        }
    }
    ctx->pc = 0x1FF7E8u;
label_1ff7e8:
    // 0x1ff7e8: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x1FF7E8u;
    {
        const bool branch_taken_0x1ff7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF7E8u;
        // 0x1ff7ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff7e8) {
            ctx->pc = 0x1FF7E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff7e0;
        }
    }
    ctx->pc = 0x1FF7F0u;
label_1ff7f0:
    // 0x1ff7f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ff7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ff7f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ff7f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF7F8u;
        // 0x1ff7fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF800u;
}
