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

// Function: sub_001DF730
// Address: 0x1df730 - 0x1dfcb0
void sub_001DF730_0x1df730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF730_0x1df730");
#endif

    switch (ctx->pc) {
        case 0x1df774u: goto label_1df774;
        case 0x1df77cu: goto label_1df77c;
        case 0x1df7c4u: goto label_1df7c4;
        case 0x1df820u: goto label_1df820;
        case 0x1df854u: goto label_1df854;
        case 0x1df868u: goto label_1df868;
        case 0x1df870u: goto label_1df870;
        case 0x1df884u: goto label_1df884;
        case 0x1df898u: goto label_1df898;
        case 0x1df8a0u: goto label_1df8a0;
        case 0x1df8bcu: goto label_1df8bc;
        case 0x1df8dcu: goto label_1df8dc;
        case 0x1df91cu: goto label_1df91c;
        case 0x1df988u: goto label_1df988;
        case 0x1df9b0u: goto label_1df9b0;
        case 0x1df9c8u: goto label_1df9c8;
        case 0x1dfba0u: goto label_1dfba0;
        case 0x1dfc14u: goto label_1dfc14;
        case 0x1dfc30u: goto label_1dfc30;
        case 0x1dfc3cu: goto label_1dfc3c;
        case 0x1dfc4cu: goto label_1dfc4c;
        case 0x1dfc54u: goto label_1dfc54;
        case 0x1dfc60u: goto label_1dfc60;
        case 0x1dfc68u: goto label_1dfc68;
        case 0x1dfc70u: goto label_1dfc70;
        case 0x1dfc80u: goto label_1dfc80;
        default: break;
    }

    ctx->pc = 0x1df730u;

    // 0x1df730: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1df730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1df734: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1df734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1df738: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1df738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1df73c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1df73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1df740: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1df740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1df744: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x1df744u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df748: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1df748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1df74c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1df74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1df750: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1df750u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df754: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1df754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1df758: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1df758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1df75c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1df75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1df760: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1df760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1df764: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1df764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df768: 0xafa700b8  sw          $a3, 0xB8($sp)
    ctx->pc = 0x1df768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 7));
    // 0x1df76c: 0xc077284  jal         func_1DCA10
    ctx->pc = 0x1DF76Cu;
    SET_GPR_U32(ctx, 31, 0x1DF774u);
    ctx->pc = 0x1DF770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF76Cu;
    // 0x1df770: 0xafa400bc  sw          $a0, 0xBC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCA10u, 0x1DF76Cu, 0x1DF774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF774u;
label_1df774:
    // 0x1df774: 0xc077278  jal         func_1DC9E0
    ctx->pc = 0x1DF774u;
    SET_GPR_U32(ctx, 31, 0x1DF77Cu);
    ctx->pc = 0x1DF778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF774u;
    // 0x1df778: 0x8fa400bc  lw          $a0, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC9E0u, 0x1DF774u, 0x1DF77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF77Cu;
label_1df77c:
    // 0x1df77c: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x1df77cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1df780: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1df780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1df784: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1df784u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1df788: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x1df788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x1df78c: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x1df78cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1df790: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1df790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1df794: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1df794u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1df798: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1df798u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1df79c: 0x0  nop
    ctx->pc = 0x1df79cu;
    // NOP
    // 0x1df7a0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1df7a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1df7a4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1df7a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1df7a8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1df7a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1df7ac: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF7ACu;
    {
        const bool branch_taken_0x1df7ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1df7ac) {
            ctx->pc = 0x1DF7C4u;
            goto label_1df7c4;
        }
    }
    ctx->pc = 0x1DF7B4u;
    // 0x1df7b4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1df7b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1df7b8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1df7b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1df7bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DF7BCu;
    {
        const bool branch_taken_0x1df7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF7BCu;
        // 0x1df7c0: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df7bc) {
            ctx->pc = 0x1DF7E0u;
            goto label_1df7e0;
        }
    }
    ctx->pc = 0x1DF7C4u;
label_1df7c4:
    // 0x1df7c4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1df7c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1df7c8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1df7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1df7cc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1df7ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1df7d0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1df7d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1df7d4: 0x0  nop
    ctx->pc = 0x1df7d4u;
    // NOP
    // 0x1df7d8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1df7d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1df7dc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1df7dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1df7e0:
    // 0x1df7e0: 0x3f43c  dsll32      $fp, $v1, 16
    ctx->pc = 0x1df7e0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1df7e4: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1df7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1df7e8: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x1df7e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1df7ec: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x1df7ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1df7f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1df7f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1df7f4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1df7f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1df7f8: 0x0  nop
    ctx->pc = 0x1df7f8u;
    // NOP
    // 0x1df7fc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1df7fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1df800: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1df800u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1df804: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1df804u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1df808: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF808u;
    {
        const bool branch_taken_0x1df808 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DF80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF808u;
        // 0x1df80c: 0x1ef43f  dsra32      $fp, $fp, 16 (Delay Slot)
        SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df808) {
            ctx->pc = 0x1DF820u;
            goto label_1df820;
        }
    }
    ctx->pc = 0x1DF810u;
    // 0x1df810: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1df810u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1df814: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1df814u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1df818: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DF818u;
    {
        const bool branch_taken_0x1df818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF818u;
        // 0x1df81c: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df818) {
            ctx->pc = 0x1DF83Cu;
            goto label_1df83c;
        }
    }
    ctx->pc = 0x1DF820u;
label_1df820:
    // 0x1df820: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1df820u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1df824: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1df824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1df828: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1df828u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1df82c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1df82cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1df830: 0x0  nop
    ctx->pc = 0x1df830u;
    // NOP
    // 0x1df834: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1df834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1df838: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1df838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1df83c:
    // 0x1df83c: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x1df83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x1df840: 0x3b43c  dsll32      $s6, $v1, 16
    ctx->pc = 0x1df840u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1df844: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1df844u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1df848: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x1df848u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x1df84c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DF84Cu;
    {
        const bool branch_taken_0x1df84c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1DF850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF84Cu;
        // 0x1df850: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df84c) {
            ctx->pc = 0x1DF868u;
            goto label_1df868;
        }
    }
    ctx->pc = 0x1DF854u;
label_1df854:
    // 0x1df854: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1df854u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1df858: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1DF858u;
    {
        const bool branch_taken_0x1df858 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df858) {
            ctx->pc = 0x1DF898u;
            goto label_1df898;
        }
    }
    ctx->pc = 0x1DF860u;
    // 0x1df860: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1DF860u;
    {
        const bool branch_taken_0x1df860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF860u;
        // 0x1df864: 0x31840  sll         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df860) {
            ctx->pc = 0x1DF854u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df854;
        }
    }
    ctx->pc = 0x1DF868u;
label_1df868:
    // 0x1df868: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1df868u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df86c: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x1df86cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
label_1df870:
    // 0x1df870: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x1df870u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1df874: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1df874u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1df878: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1df878u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1df87c: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DF87Cu;
    {
        const bool branch_taken_0x1df87c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1DF880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF87Cu;
        // 0x1df880: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df87c) {
            ctx->pc = 0x1DF8A0u;
            goto label_1df8a0;
        }
    }
    ctx->pc = 0x1DF884u;
label_1df884:
    // 0x1df884: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1df884u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1df888: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DF888u;
    {
        const bool branch_taken_0x1df888 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df888) {
            ctx->pc = 0x1DF8A4u;
            goto label_1df8a4;
        }
    }
    ctx->pc = 0x1DF890u;
    // 0x1df890: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1DF890u;
    {
        const bool branch_taken_0x1df890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF890u;
        // 0x1df894: 0x31840  sll         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df890) {
            ctx->pc = 0x1DF884u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df884;
        }
    }
    ctx->pc = 0x1DF898u;
label_1df898:
    // 0x1df898: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1DF898u;
    {
        const bool branch_taken_0x1df898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF898u;
        // 0x1df89c: 0x16143c  dsll32      $v0, $s6, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df898) {
            ctx->pc = 0x1DF870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df870;
        }
    }
    ctx->pc = 0x1DF8A0u;
label_1df8a0:
    // 0x1df8a0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1df8a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1df8a4:
    // 0x1df8a4: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1df8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1df8a8: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x1df8a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1df8ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1df8acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df8b0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x1df8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1df8b4: 0xc052d84  jal         func_14B610
    ctx->pc = 0x1DF8B4u;
    SET_GPR_U32(ctx, 31, 0x1DF8BCu);
    ctx->pc = 0x1DF8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF8B4u;
    // 0x1df8b8: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B610u, 0x1DF8B4u, 0x1DF8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF8BCu;
label_1df8bc:
    // 0x1df8bc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1df8bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df8c0: 0x12843c  dsll32      $s0, $s2, 16
    ctx->pc = 0x1df8c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1df8c4: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1df8c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1df8c8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1df8c8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1df8cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1df8ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1df8d0: 0x2022018  mult        $a0, $s0, $v0
    ctx->pc = 0x1df8d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1df8d4: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1DF8D4u;
    SET_GPR_U32(ctx, 31, 0x1DF8DCu);
    ctx->pc = 0x1DF8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF8D4u;
    // 0x1df8d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1DF8D4u, 0x1DF8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF8DCu;
label_1df8dc:
    // 0x1df8dc: 0x166c3c  dsll32      $t5, $s6, 16
    ctx->pc = 0x1df8dcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 22) << (32 + 16));
    // 0x1df8e0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1df8e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df8e4: 0xd6c3f  dsra32      $t5, $t5, 16
    ctx->pc = 0x1df8e4u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 16));
    // 0x1df8e8: 0xd082a  slt         $at, $zero, $t5
    ctx->pc = 0x1df8e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1df8ec: 0x102000c0  beqz        $at, . + 4 + (0xC0 << 2)
    ctx->pc = 0x1DF8ECu;
    {
        const bool branch_taken_0x1df8ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF8ECu;
        // 0x1df8f0: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df8ec) {
            ctx->pc = 0x1DFBF0u;
            goto label_1dfbf0;
        }
    }
    ctx->pc = 0x1DF8F4u;
    // 0x1df8f4: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1df8f4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1df8f8: 0x1e643c  dsll32      $t4, $fp, 16
    ctx->pc = 0x1df8f8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 30) << (32 + 16));
    // 0x1df8fc: 0xc643f  dsra32      $t4, $t4, 16
    ctx->pc = 0x1df8fcu;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 16));
    // 0x1df900: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1df900u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df904: 0x258efff8  addiu       $t6, $t4, -0x8
    ctx->pc = 0x1df904u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967288));
    // 0x1df908: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1df908u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df90c: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x1df90cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1df910: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1df910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1df914: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x1df914u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x1df918: 0x1825824  and         $t3, $t4, $v0
    ctx->pc = 0x1df918u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) & GPR_U64(ctx, 2));
label_1df91c:
    // 0x1df91c: 0x44990800  mtc1        $t9, $f1
    ctx->pc = 0x1df91cu;
    { uint32_t bits = GPR_U32(ctx, 25); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1df920: 0xc082a  slt         $at, $zero, $t4
    ctx->pc = 0x1df920u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1df924: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x1df924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1df928: 0x26fc021  addu        $t8, $s3, $t7
    ctx->pc = 0x1df928u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x1df92c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1df92cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1df930: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1df930u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df934: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1df934u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1df938: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1df938u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1df93c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1df93cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1df940: 0x0  nop
    ctx->pc = 0x1df940u;
    // NOP
    // 0x1df944: 0x24c3c  dsll32      $t1, $v0, 16
    ctx->pc = 0x1df944u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1df948: 0x102000a5  beqz        $at, . + 4 + (0xA5 << 2)
    ctx->pc = 0x1DF948u;
    {
        const bool branch_taken_0x1df948 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF948u;
        // 0x1df94c: 0x94c3f  dsra32      $t1, $t1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df948) {
            ctx->pc = 0x1DFBE0u;
            goto label_1dfbe0;
        }
    }
    ctx->pc = 0x1DF950u;
    // 0x1df950: 0x29810009  slti        $at, $t4, 0x9
    ctx->pc = 0x1df950u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1df954: 0x1420008a  bnez        $at, . + 4 + (0x8A << 2)
    ctx->pc = 0x1DF954u;
    {
        const bool branch_taken_0x1df954 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df954) {
            ctx->pc = 0x1DFB80u;
            goto label_1dfb80;
        }
    }
    ctx->pc = 0x1DF95Cu;
    // 0x1df95c: 0x180082a  slt         $at, $t4, $zero
    ctx->pc = 0x1df95cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x1df960: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1df960u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df964: 0x142000c2  bnez        $at, . + 4 + (0xC2 << 2)
    ctx->pc = 0x1DF964u;
    {
        const bool branch_taken_0x1df964 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF964u;
        // 0x1df968: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df964) {
            ctx->pc = 0x1DFC70u;
            goto label_1dfc70;
        }
    }
    ctx->pc = 0x1DF96Cu;
    // 0x1df96c: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x1df96cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x1df970: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x1df970u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x1df974: 0x181082a  slt         $at, $t4, $at
    ctx->pc = 0x1df974u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1df978: 0x102000bd  beqz        $at, . + 4 + (0xBD << 2)
    ctx->pc = 0x1DF978u;
    {
        const bool branch_taken_0x1df978 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df978) {
            ctx->pc = 0x1DFC70u;
            goto label_1dfc70;
        }
    }
    ctx->pc = 0x1DF980u;
    // 0x1df980: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x1DF980u;
    {
        const bool branch_taken_0x1df980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF980u;
        // 0x1df984: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df980) {
            ctx->pc = 0x1DFC70u;
            goto label_1dfc70;
        }
    }
    ctx->pc = 0x1DF988u;
label_1df988:
    // 0x1df988: 0x15600005  bnez        $t3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF988u;
    {
        const bool branch_taken_0x1df988 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF988u;
        // 0x1df98c: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df988) {
            ctx->pc = 0x1DF9A0u;
            goto label_1df9a0;
        }
    }
    ctx->pc = 0x1DF990u;
    // 0x1df990: 0x11600003  beqz        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF990u;
    {
        const bool branch_taken_0x1df990 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df990) {
            ctx->pc = 0x1DF9A0u;
            goto label_1df9a0;
        }
    }
    ctx->pc = 0x1DF998u;
    // 0x1df998: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1df998u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df99c: 0x0  nop
    ctx->pc = 0x1df99cu;
    // NOP
label_1df9a0:
    // 0x1df9a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF9A0u;
    {
        const bool branch_taken_0x1df9a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df9a0) {
            ctx->pc = 0x1DF9B0u;
            goto label_1df9b0;
        }
    }
    ctx->pc = 0x1DF9A8u;
    // 0x1df9a8: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x1df9a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df9ac: 0x0  nop
    ctx->pc = 0x1df9acu;
    // NOP
label_1df9b0:
    // 0x1df9b0: 0x10600073  beqz        $v1, . + 4 + (0x73 << 2)
    ctx->pc = 0x1DF9B0u;
    {
        const bool branch_taken_0x1df9b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df9b0) {
            ctx->pc = 0x1DFB80u;
            goto label_1dfb80;
        }
    }
    ctx->pc = 0x1DF9B8u;
    // 0x1df9b8: 0x9143c  dsll32      $v0, $t1, 16
    ctx->pc = 0x1df9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) << (32 + 16));
    // 0x1df9bc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1df9bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1df9c0: 0x1421018  mult        $v0, $t2, $v0
    ctx->pc = 0x1df9c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1df9c4: 0x2823821  addu        $a3, $s4, $v0
    ctx->pc = 0x1df9c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_1df9c8:
    // 0x1df9c8: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x1df9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1df9cc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1df9ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1df9d0: 0x26c50004  addiu       $a1, $s6, 0x4
    ctx->pc = 0x1df9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1df9d4: 0x44964000  mtc1        $s6, $f8
    ctx->pc = 0x1df9d4u;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x1df9d8: 0x26c60003  addiu       $a2, $s6, 0x3
    ctx->pc = 0x1df9d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 3));
    // 0x1df9dc: 0x26c20002  addiu       $v0, $s6, 0x2
    ctx->pc = 0x1df9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 2));
    // 0x1df9e0: 0x26c30006  addiu       $v1, $s6, 0x6
    ctx->pc = 0x1df9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 6));
    // 0x1df9e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1df9e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1df9e8: 0x26c40005  addiu       $a0, $s6, 0x5
    ctx->pc = 0x1df9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 5));
    // 0x1df9ec: 0x468009e0  cvt.s.w     $f7, $f1
    ctx->pc = 0x1df9ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
    // 0x1df9f0: 0x26c20007  addiu       $v0, $s6, 0x7
    ctx->pc = 0x1df9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 7));
    // 0x1df9f4: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1df9f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1df9f8: 0x468001a0  cvt.s.w     $f6, $f0
    ctx->pc = 0x1df9f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1df9fc: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1df9fcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dfa00: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1dfa00u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dfa04: 0x0  nop
    ctx->pc = 0x1dfa04u;
    // NOP
    // 0x1dfa08: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x1dfa08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1dfa0c: 0x46800960  cvt.s.w     $f5, $f1
    ctx->pc = 0x1dfa0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x1dfa10: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1dfa10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dfa14: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1dfa14u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dfa18: 0x0  nop
    ctx->pc = 0x1dfa18u;
    // NOP
    // 0x1dfa1c: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1dfa1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1dfa20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dfa20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dfa24: 0x0  nop
    ctx->pc = 0x1dfa24u;
    // NOP
    // 0x1dfa28: 0x468008e0  cvt.s.w     $f3, $f1
    ctx->pc = 0x1dfa28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1dfa2c: 0x2ce102a  slt         $v0, $s6, $t6
    ctx->pc = 0x1dfa2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1dfa30: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1dfa30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1dfa34: 0x46804220  cvt.s.w     $f8, $f8
    ctx->pc = 0x1dfa34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[8], sizeof(tmp)); ctx->f[8] = FPU_CVT_S_W(tmp); }
    // 0x1dfa38: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1dfa38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dfa3c: 0x46004003  div.s       $f0, $f8, $f0
    ctx->pc = 0x1dfa3cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[8], ctx->f[0]); }
    // 0x1dfa40: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dfa40u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dfa44: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1dfa44u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dfa48: 0x0  nop
    ctx->pc = 0x1dfa48u;
    // NOP
    // 0x1dfa4c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1dfa4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dfa50: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dfa50u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dfa54: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1dfa54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1dfa58: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1dfa58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dfa5c: 0xa3030000  sb          $v1, 0x0($t8)
    ctx->pc = 0x1dfa5cu;
    WRITE8(ADD32(GPR_U32(ctx, 24), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dfa60: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1dfa60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dfa64: 0x46003803  div.s       $f0, $f7, $f0
    ctx->pc = 0x1dfa64u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[7], ctx->f[0]); }
    // 0x1dfa68: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dfa68u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dfa6c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1dfa6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dfa70: 0x0  nop
    ctx->pc = 0x1dfa70u;
    // NOP
    // 0x1dfa74: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1dfa74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dfa78: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dfa78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dfa7c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1dfa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1dfa80: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1dfa80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dfa84: 0xa3030001  sb          $v1, 0x1($t8)
    ctx->pc = 0x1dfa84u;
    WRITE8(ADD32(GPR_U32(ctx, 24), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dfa88: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1dfa88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dfa8c: 0x46003003  div.s       $f0, $f6, $f0
    ctx->pc = 0x1dfa8cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[6], ctx->f[0]); }
    // 0x1dfa90: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dfa90u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dfa94: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1dfa94u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dfa98: 0x0  nop
    ctx->pc = 0x1dfa98u;
    // NOP
    // 0x1dfa9c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1dfa9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dfaa0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dfaa0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dfaa4: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1dfaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1dfaa8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1dfaa8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dfaac: 0xa3030002  sb          $v1, 0x2($t8)
    ctx->pc = 0x1dfaacu;
    WRITE8(ADD32(GPR_U32(ctx, 24), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dfab0: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1dfab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dfab4: 0x46002803  div.s       $f0, $f5, $f0
    ctx->pc = 0x1dfab4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[5], ctx->f[0]); }
    // 0x1dfab8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dfab8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dfabc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1dfabcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dfac0: 0x0  nop
    ctx->pc = 0x1dfac0u;
    // NOP
    // 0x1dfac4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1dfac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dfac8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dfac8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dfacc: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1dfaccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1dfad0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1dfad0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dfad4: 0xa3030003  sb          $v1, 0x3($t8)
    ctx->pc = 0x1dfad4u;
    WRITE8(ADD32(GPR_U32(ctx, 24), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dfad8: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1dfad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dfadc: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x1dfadcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[4], ctx->f[0]); }
    // 0x1dfae0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dfae0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dfae4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1dfae4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dfae8: 0x0  nop
    ctx->pc = 0x1dfae8u;
    // NOP
    // 0x1dfaec: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1dfaecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dfaf0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dfaf0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dfaf4: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1dfaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1dfaf8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1dfaf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dfafc: 0xa3030004  sb          $v1, 0x4($t8)
    ctx->pc = 0x1dfafcu;
    WRITE8(ADD32(GPR_U32(ctx, 24), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dfb00: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1dfb00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dfb04: 0x46001803  div.s       $f0, $f3, $f0
    ctx->pc = 0x1dfb04u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
    // 0x1dfb08: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dfb08u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dfb0c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1dfb0cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dfb10: 0x0  nop
    ctx->pc = 0x1dfb10u;
    // NOP
    // 0x1dfb14: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1dfb14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dfb18: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dfb18u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dfb1c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1dfb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1dfb20: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1dfb20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dfb24: 0xa3030005  sb          $v1, 0x5($t8)
    ctx->pc = 0x1dfb24u;
    WRITE8(ADD32(GPR_U32(ctx, 24), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dfb28: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1dfb28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dfb2c: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x1dfb2cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x1dfb30: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dfb30u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dfb34: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1dfb34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dfb38: 0x0  nop
    ctx->pc = 0x1dfb38u;
    // NOP
    // 0x1dfb3c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1dfb3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dfb40: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dfb40u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dfb44: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1dfb44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1dfb48: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1dfb48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dfb4c: 0xa3030006  sb          $v1, 0x6($t8)
    ctx->pc = 0x1dfb4cu;
    WRITE8(ADD32(GPR_U32(ctx, 24), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dfb50: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1dfb50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dfb54: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1dfb54u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1dfb58: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dfb58u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dfb5c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1dfb5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dfb60: 0x0  nop
    ctx->pc = 0x1dfb60u;
    // NOP
    // 0x1dfb64: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1dfb64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dfb68: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dfb68u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dfb6c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1dfb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1dfb70: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1dfb70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dfb74: 0xa3030007  sb          $v1, 0x7($t8)
    ctx->pc = 0x1dfb74u;
    WRITE8(ADD32(GPR_U32(ctx, 24), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dfb78: 0x1440ff93  bnez        $v0, . + 4 + (-0x6D << 2)
    ctx->pc = 0x1DFB78u;
    {
        const bool branch_taken_0x1dfb78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFB78u;
        // 0x1dfb7c: 0x27180008  addiu       $t8, $t8, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfb78) {
            ctx->pc = 0x1DF9C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df9c8;
        }
    }
    ctx->pc = 0x1DFB80u;
label_1dfb80:
    // 0x1dfb80: 0x2cc082a  slt         $at, $s6, $t4
    ctx->pc = 0x1dfb80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1dfb84: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DFB84u;
    {
        const bool branch_taken_0x1dfb84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfb84) {
            ctx->pc = 0x1DFBE0u;
            goto label_1dfbe0;
        }
    }
    ctx->pc = 0x1DFB8Cu;
    // 0x1dfb8c: 0x9143c  dsll32      $v0, $t1, 16
    ctx->pc = 0x1dfb8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) << (32 + 16));
    // 0x1dfb90: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dfb90u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dfb94: 0x1421018  mult        $v0, $t2, $v0
    ctx->pc = 0x1dfb94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1dfb98: 0x2822021  addu        $a0, $s4, $v0
    ctx->pc = 0x1dfb98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1dfb9c: 0x0  nop
    ctx->pc = 0x1dfb9cu;
    // NOP
label_1dfba0:
    // 0x1dfba0: 0x44960800  mtc1        $s6, $f1
    ctx->pc = 0x1dfba0u;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dfba4: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1dfba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dfba8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1dfba8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1dfbac: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1dfbacu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1dfbb0: 0x2cc102a  slt         $v0, $s6, $t4
    ctx->pc = 0x1dfbb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1dfbb4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1dfbb4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1dfbb8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dfbb8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dfbbc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1dfbbcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1dfbc0: 0x0  nop
    ctx->pc = 0x1dfbc0u;
    // NOP
    // 0x1dfbc4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1dfbc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dfbc8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dfbc8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dfbcc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1dfbccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1dfbd0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1dfbd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dfbd4: 0xa3030000  sb          $v1, 0x0($t8)
    ctx->pc = 0x1dfbd4u;
    WRITE8(ADD32(GPR_U32(ctx, 24), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dfbd8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1DFBD8u;
    {
        const bool branch_taken_0x1dfbd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFBD8u;
        // 0x1dfbdc: 0x27180001  addiu       $t8, $t8, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfbd8) {
            ctx->pc = 0x1DFBA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dfba0;
        }
    }
    ctx->pc = 0x1DFBE0u;
label_1dfbe0:
    // 0x1dfbe0: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x1dfbe0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x1dfbe4: 0x32d102a  slt         $v0, $t9, $t5
    ctx->pc = 0x1dfbe4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1dfbe8: 0x1440ff4c  bnez        $v0, . + 4 + (-0xB4 << 2)
    ctx->pc = 0x1DFBE8u;
    {
        const bool branch_taken_0x1dfbe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFBE8u;
        // 0x1dfbec: 0x1f07821  addu        $t7, $t7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfbe8) {
            ctx->pc = 0x1DF91Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df91c;
        }
    }
    ctx->pc = 0x1DFBF0u;
label_1dfbf0:
    // 0x1dfbf0: 0x118c3c  dsll32      $s1, $s1, 16
    ctx->pc = 0x1dfbf0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1dfbf4: 0x12843c  dsll32      $s0, $s2, 16
    ctx->pc = 0x1dfbf4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1dfbf8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1dfbf8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1dfbfc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1dfbfcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1dfc00: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1dfc00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfc04: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1dfc04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dfc08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dfc08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfc0c: 0xc0533b4  jal         func_14CED0
    ctx->pc = 0x1DFC0Cu;
    SET_GPR_U32(ctx, 31, 0x1DFC14u);
    ctx->pc = 0x1DFC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFC0Cu;
    // 0x1dfc10: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CED0u, 0x1DFC0Cu, 0x1DFC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFC14u;
label_1dfc14:
    // 0x1dfc14: 0x8fa500b8  lw          $a1, 0xB8($sp)
    ctx->pc = 0x1dfc14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1dfc18: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1dfc18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfc1c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1dfc1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfc20: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1dfc20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfc24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1dfc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfc28: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1DFC28u;
    SET_GPR_U32(ctx, 31, 0x1DFC30u);
    ctx->pc = 0x1DFC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFC28u;
    // 0x1dfc2c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1DFC28u, 0x1DFC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFC30u;
label_1dfc30:
    // 0x1dfc30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1dfc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfc34: 0xc053140  jal         func_14C500
    ctx->pc = 0x1DFC34u;
    SET_GPR_U32(ctx, 31, 0x1DFC3Cu);
    ctx->pc = 0x1DFC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFC34u;
    // 0x1dfc38: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C500u, 0x1DFC34u, 0x1DFC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFC3Cu;
label_1dfc3c:
    // 0x1dfc3c: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1dfc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1dfc40: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x1dfc40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1dfc44: 0xc05311c  jal         func_14C470
    ctx->pc = 0x1DFC44u;
    SET_GPR_U32(ctx, 31, 0x1DFC4Cu);
    ctx->pc = 0x1DFC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFC44u;
    // 0x1dfc48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C470u, 0x1DFC44u, 0x1DFC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFC4Cu;
label_1dfc4c:
    // 0x1dfc4c: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x1DFC4Cu;
    SET_GPR_U32(ctx, 31, 0x1DFC54u);
    ctx->pc = 0x1DFC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFC4Cu;
    // 0x1dfc50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x1DFC4Cu, 0x1DFC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFC54u;
label_1dfc54:
    // 0x1dfc54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dfc54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfc58: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DFC58u;
    SET_GPR_U32(ctx, 31, 0x1DFC60u);
    ctx->pc = 0x1DFC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFC58u;
    // 0x1dfc5c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DFC58u, 0x1DFC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFC60u;
label_1dfc60:
    // 0x1dfc60: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DFC60u;
    SET_GPR_U32(ctx, 31, 0x1DFC68u);
    ctx->pc = 0x1DFC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFC60u;
    // 0x1dfc64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DFC60u, 0x1DFC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFC68u;
label_1dfc68:
    // 0x1dfc68: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DFC68u;
    {
        const bool branch_taken_0x1dfc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFC68u;
        // 0x1dfc6c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfc68) {
            ctx->pc = 0x1DFC80u;
            goto label_1dfc80;
        }
    }
    ctx->pc = 0x1DFC70u;
label_1dfc70:
    // 0x1dfc70: 0x1040ff4f  beqz        $v0, . + 4 + (-0xB1 << 2)
    ctx->pc = 0x1DFC70u;
    {
        const bool branch_taken_0x1dfc70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfc70) {
            ctx->pc = 0x1DF9B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df9b0;
        }
    }
    ctx->pc = 0x1DFC78u;
    // 0x1dfc78: 0x1000ff43  b           . + 4 + (-0xBD << 2)
    ctx->pc = 0x1DFC78u;
    {
        const bool branch_taken_0x1dfc78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfc78) {
            ctx->pc = 0x1DF988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df988;
        }
    }
    ctx->pc = 0x1DFC80u;
label_1dfc80:
    // 0x1dfc80: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1dfc80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1dfc84: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1dfc84u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1dfc88: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1dfc88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1dfc8c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1dfc8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dfc90: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1dfc90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dfc94: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1dfc94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dfc98: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1dfc98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dfc9c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dfc9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dfca0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dfca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dfca4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dfca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dfca8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFCA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DFCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFCA8u;
        // 0x1dfcac: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFCA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFCB0u;
}
