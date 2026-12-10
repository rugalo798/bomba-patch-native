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

// Function: sub_001986A0
// Address: 0x1986a0 - 0x198ae0
void sub_001986A0_0x1986a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001986A0_0x1986a0");
#endif

    switch (ctx->pc) {
        case 0x198740u: goto label_198740;
        case 0x19877cu: goto label_19877c;
        case 0x198788u: goto label_198788;
        case 0x198874u: goto label_198874;
        case 0x198880u: goto label_198880;
        case 0x198ab4u: goto label_198ab4;
        case 0x198ac8u: goto label_198ac8;
        default: break;
    }

    ctx->pc = 0x1986a0u;

label_1986a0:
    // 0x1986a0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x1986a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x1986a4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1986a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1986a8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1986a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1986ac: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1986acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1986b0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1986b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1986b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1986b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1986b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1986b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1986bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1986bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1986c0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1986c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1986c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1986c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1986c8: 0x8c65fd58  lw          $a1, -0x2A8($v1)
    ctx->pc = 0x1986c8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x1986cc: 0x10a000ae  beqz        $a1, . + 4 + (0xAE << 2)
    ctx->pc = 0x1986CCu;
    {
        const bool branch_taken_0x1986cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1986cc) {
            ctx->pc = 0x198988u;
            goto label_198988;
        }
    }
    ctx->pc = 0x1986D4u;
    // 0x1986d4: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x1986d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1986d8: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x1986d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x1986dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1986dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1986e0: 0x0  nop
    ctx->pc = 0x1986e0u;
    // NOP
    // 0x1986e4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1986e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1986e8: 0x450000a7  bc1f        . + 4 + (0xA7 << 2)
    ctx->pc = 0x1986E8u;
    {
        const bool branch_taken_0x1986e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1986e8) {
            ctx->pc = 0x198988u;
            goto label_198988;
        }
    }
    ctx->pc = 0x1986F0u;
    // 0x1986f0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x1986f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1986f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1986f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1986f8: 0x0  nop
    ctx->pc = 0x1986f8u;
    // NOP
    // 0x1986fc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1986fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x198700: 0x450000a1  bc1f        . + 4 + (0xA1 << 2)
    ctx->pc = 0x198700u;
    {
        const bool branch_taken_0x198700 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x198700) {
            ctx->pc = 0x198988u;
            goto label_198988;
        }
    }
    ctx->pc = 0x198708u;
    // 0x198708: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x198708u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x19870c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19870cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198710: 0x0  nop
    ctx->pc = 0x198710u;
    // NOP
    // 0x198714: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x198714u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x198718: 0x4501009b  bc1t        . + 4 + (0x9B << 2)
    ctx->pc = 0x198718u;
    {
        const bool branch_taken_0x198718 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x198718) {
            ctx->pc = 0x198988u;
            goto label_198988;
        }
    }
    ctx->pc = 0x198720u;
    // 0x198720: 0x3c0342a0  lui         $v1, 0x42A0
    ctx->pc = 0x198720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17056 << 16));
    // 0x198724: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x198724u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198728: 0x0  nop
    ctx->pc = 0x198728u;
    // NOP
    // 0x19872c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x19872cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x198730: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x198730u;
    {
        const bool branch_taken_0x198730 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x198730) {
            ctx->pc = 0x198740u;
            goto label_198740;
        }
    }
    ctx->pc = 0x198738u;
    // 0x198738: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x198738u;
    {
        const bool branch_taken_0x198738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198738u;
        // 0x19873c: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198738) {
            ctx->pc = 0x19898Cu;
            goto label_19898c;
        }
    }
    ctx->pc = 0x198740u;
label_198740:
    // 0x198740: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x198740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x198744: 0x10600090  beqz        $v1, . + 4 + (0x90 << 2)
    ctx->pc = 0x198744u;
    {
        const bool branch_taken_0x198744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x198744) {
            ctx->pc = 0x198988u;
            goto label_198988;
        }
    }
    ctx->pc = 0x19874Cu;
    // 0x19874c: 0x3c023c8e  lui         $v0, 0x3C8E
    ctx->pc = 0x19874cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15502 << 16));
    // 0x198750: 0x3442fa35  ori         $v0, $v0, 0xFA35
    ctx->pc = 0x198750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64053);
    // 0x198754: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x198754u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198758: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x198758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x19875c: 0x460c0502  mul.s       $f20, $f0, $f12
    ctx->pc = 0x19875cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x198760: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x198760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x198764: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x198764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x198768: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x198768u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x19876c: 0xe4a300f4  swc1        $f3, 0xF4($a1)
    ctx->pc = 0x19876cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 244), bits); }
    // 0x198770: 0xe4a200f8  swc1        $f2, 0xF8($a1)
    ctx->pc = 0x198770u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 248), bits); }
    // 0x198774: 0xc047466  jal         func_11D198
    ctx->pc = 0x198774u;
    SET_GPR_U32(ctx, 31, 0x19877Cu);
    ctx->pc = 0x198778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198774u;
    // 0x198778: 0xe4a100fc  swc1        $f1, 0xFC($a1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 252), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x198774u, 0x19877Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19877Cu;
label_19877c:
    // 0x19877c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19877cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x198780: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x198780u;
    SET_GPR_U32(ctx, 31, 0x198788u);
    ctx->pc = 0x198784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198780u;
    // 0x198784: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x198780u, 0x198788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198788u;
label_198788:
    // 0x198788: 0x4600a047  neg.s       $f1, $f20
    ctx->pc = 0x198788u;
    ctx->f[1] = FPU_NEG_S(ctx->f[20]);
    // 0x19878c: 0x27b20160  addiu       $s2, $sp, 0x160
    ctx->pc = 0x19878cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x198790: 0xe7a00138  swc1        $f0, 0x138($sp)
    ctx->pc = 0x198790u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    // 0x198794: 0x27b40140  addiu       $s4, $sp, 0x140
    ctx->pc = 0x198794u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x198798: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x198798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19879c: 0x27b30150  addiu       $s3, $sp, 0x150
    ctx->pc = 0x19879cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1987a0: 0xe7a10144  swc1        $f1, 0x144($sp)
    ctx->pc = 0x1987a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 324), bits); }
    // 0x1987a4: 0x27b10124  addiu       $s1, $sp, 0x124
    ctx->pc = 0x1987a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x1987a8: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x1987a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1987ac: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x1987acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1987b0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x1987b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1987b4: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x1987b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x1987b8: 0xe7a00148  swc1        $f0, 0x148($sp)
    ctx->pc = 0x1987b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
    // 0x1987bc: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x1987bcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x1987c0: 0xe7a00158  swc1        $f0, 0x158($sp)
    ctx->pc = 0x1987c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
    // 0x1987c4: 0xafa00154  sw          $zero, 0x154($sp)
    ctx->pc = 0x1987c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
    // 0x1987c8: 0xe7a00168  swc1        $f0, 0x168($sp)
    ctx->pc = 0x1987c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x1987cc: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x1987ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x1987d0: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x1987d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1987d4: 0xe7a20120  swc1        $f2, 0x120($sp)
    ctx->pc = 0x1987d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x1987d8: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x1987d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1987dc: 0xe7b40134  swc1        $f20, 0x134($sp)
    ctx->pc = 0x1987dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 308), bits); }
    // 0x1987e0: 0xe6740000  swc1        $f20, 0x0($s3)
    ctx->pc = 0x1987e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1987e4: 0x27b00128  addiu       $s0, $sp, 0x128
    ctx->pc = 0x1987e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x1987e8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1987e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1987ec: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x1987ecu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1987f0: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x1987f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1987f4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x1987f4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1987f8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x1987f8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1987fc: 0x4a0503bd  .word       0x4A0503BD                   # vsqrt       $Q, $vf5x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x1987fcu;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
    // 0x198800: 0x4a0003bf  vwaitq
    ctx->pc = 0x198800u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x198804: 0x4b000160  vaddq.x     $vf5, $vf0, $Q
    ctx->pc = 0x198804u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x198808: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x198808u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x19880c: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x19880cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x198810: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x198810u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x198814: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x198814u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x198818: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x198818u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19881c: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x19881cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x198820: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x198820u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x198824: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x198824u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x198828: 0x4a0003bf  vwaitq
    ctx->pc = 0x198828u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x19882c: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x19882cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x198830: 0xf8440000  sqc2        $vf4, 0x0($v0)
    ctx->pc = 0x198830u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x198834: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x198834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x198838: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x198838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x19883c: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x19883cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x198840: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x198840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x198844: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x198844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x198848: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x198848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19884c: 0xafa20118  sw          $v0, 0x118($sp)
    ctx->pc = 0x19884cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 2));
    // 0x198850: 0xc7a20120  lwc1        $f2, 0x120($sp)
    ctx->pc = 0x198850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x198854: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x198854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
    // 0x198858: 0xafa00114  sw          $zero, 0x114($sp)
    ctx->pc = 0x198858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 0));
    // 0x19885c: 0xafa0011c  sw          $zero, 0x11C($sp)
    ctx->pc = 0x19885cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 0));
    // 0x198860: 0xafa0010c  sw          $zero, 0x10C($sp)
    ctx->pc = 0x198860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
    // 0x198864: 0xe7a10104  swc1        $f1, 0x104($sp)
    ctx->pc = 0x198864u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
    // 0x198868: 0xe7a00108  swc1        $f0, 0x108($sp)
    ctx->pc = 0x198868u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x19886c: 0xc049b90  jal         func_126E40
    ctx->pc = 0x19886Cu;
    SET_GPR_U32(ctx, 31, 0x198874u);
    ctx->pc = 0x198870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19886Cu;
    // 0x198870: 0xe7a20100  swc1        $f2, 0x100($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x126E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126E40u, 0x19886Cu, 0x198874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198874u;
label_198874:
    // 0x198874: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x198874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x198878: 0xc049cd0  jal         func_127340
    ctx->pc = 0x198878u;
    SET_GPR_U32(ctx, 31, 0x198880u);
    ctx->pc = 0x19887Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198878u;
    // 0x19887c: 0x27a500f0  addiu       $a1, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127340u, 0x198878u, 0x198880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198880u;
label_198880:
    // 0x198880: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x198880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x198884: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x198884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x198888: 0xafa3012c  sw          $v1, 0x12C($sp)
    ctx->pc = 0x198888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 3));
    // 0x19888c: 0xe6340000  swc1        $f20, 0x0($s1)
    ctx->pc = 0x19888cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x198890: 0xe7b40120  swc1        $f20, 0x120($sp)
    ctx->pc = 0x198890u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x198894: 0x27a30120  addiu       $v1, $sp, 0x120
    ctx->pc = 0x198894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x198898: 0xe6140000  swc1        $f20, 0x0($s0)
    ctx->pc = 0x198898u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x19889c: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x19889cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1988a0: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x1988a0u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1988a4: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1988a4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1988a8: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x1988a8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1988ac: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x1988acu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1988b0: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x1988b0u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1988b4: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x1988b4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1988b8: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x1988b8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1988bc: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x1988bcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1988c0: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x1988c0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x1988c4: 0xf8a40000  sqc2        $vf4, 0x0($a1)
    ctx->pc = 0x1988c4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1988c8: 0xf8a50010  sqc2        $vf5, 0x10($a1)
    ctx->pc = 0x1988c8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1988cc: 0xf8a60020  sqc2        $vf6, 0x20($a1)
    ctx->pc = 0x1988ccu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1988d0: 0xf8a70030  sqc2        $vf7, 0x30($a1)
    ctx->pc = 0x1988d0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x1988d4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1988d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1988d8: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1988d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1988dc: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x1988dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x1988e0: 0xd8880000  lqc2        $vf8, 0x0($a0)
    ctx->pc = 0x1988e0u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1988e4: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x1988e4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1988e8: 0xd8a50010  lqc2        $vf5, 0x10($a1)
    ctx->pc = 0x1988e8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1988ec: 0xd8a60020  lqc2        $vf6, 0x20($a1)
    ctx->pc = 0x1988ecu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1988f0: 0xd8a70030  lqc2        $vf7, 0x30($a1)
    ctx->pc = 0x1988f0u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1988f4: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x1988f4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1988f8: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x1988f8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1988fc: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x1988fcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x198900: 0xf8680100  sqc2        $vf8, 0x100($v1)
    ctx->pc = 0x198900u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 256), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x198904: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x198904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x198908: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x198908u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x19890c: 0xda880000  lqc2        $vf8, 0x0($s4)
    ctx->pc = 0x19890cu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x198910: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x198910u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x198914: 0xd8a50010  lqc2        $vf5, 0x10($a1)
    ctx->pc = 0x198914u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x198918: 0xd8a60020  lqc2        $vf6, 0x20($a1)
    ctx->pc = 0x198918u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x19891c: 0xd8a70030  lqc2        $vf7, 0x30($a1)
    ctx->pc = 0x19891cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x198920: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x198920u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198924: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x198924u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198928: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x198928u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x19892c: 0xf8680110  sqc2        $vf8, 0x110($v1)
    ctx->pc = 0x19892cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 272), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x198930: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x198930u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x198934: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x198934u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198938: 0xda680000  lqc2        $vf8, 0x0($s3)
    ctx->pc = 0x198938u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x19893c: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x19893cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x198940: 0xd8a50010  lqc2        $vf5, 0x10($a1)
    ctx->pc = 0x198940u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x198944: 0xd8a60020  lqc2        $vf6, 0x20($a1)
    ctx->pc = 0x198944u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x198948: 0xd8a70030  lqc2        $vf7, 0x30($a1)
    ctx->pc = 0x198948u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x19894c: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x19894cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198950: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x198950u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198954: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x198954u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x198958: 0xf8680120  sqc2        $vf8, 0x120($v1)
    ctx->pc = 0x198958u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 288), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x19895c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19895cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x198960: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x198960u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198964: 0xda480000  lqc2        $vf8, 0x0($s2)
    ctx->pc = 0x198964u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x198968: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x198968u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x19896c: 0xd8a50010  lqc2        $vf5, 0x10($a1)
    ctx->pc = 0x19896cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x198970: 0xd8a60020  lqc2        $vf6, 0x20($a1)
    ctx->pc = 0x198970u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x198974: 0xd8a70030  lqc2        $vf7, 0x30($a1)
    ctx->pc = 0x198974u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x198978: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x198978u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x19897c: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x19897cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198980: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x198980u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x198984: 0xf8680130  sqc2        $vf8, 0x130($v1)
    ctx->pc = 0x198984u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 304), _mm_castps_si128(ctx->vu0_vf[8]));
label_198988:
    // 0x198988: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x198988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_19898c:
    // 0x19898c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x19898cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x198990: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x198990u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x198994: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x198994u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x198998: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x198998u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19899c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19899cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1989a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1989a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1989a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1989A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1989A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1989A4u;
        // 0x1989a8: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1989A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1989ACu;
    // 0x1989ac: 0x0  nop
    ctx->pc = 0x1989acu;
    // NOP
    // 0x1989b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1989b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1989b4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1989b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1989b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1989b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1989bc: 0x8c66fd58  lw          $a2, -0x2A8($v1)
    ctx->pc = 0x1989bcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x1989c0: 0x10c00044  beqz        $a2, . + 4 + (0x44 << 2)
    ctx->pc = 0x1989C0u;
    {
        const bool branch_taken_0x1989c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1989c0) {
            ctx->pc = 0x198AD4u;
            goto label_198ad4;
        }
    }
    ctx->pc = 0x1989C8u;
    // 0x1989c8: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x1989c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1989cc: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x1989ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x1989d0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1989d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1989d4: 0x0  nop
    ctx->pc = 0x1989d4u;
    // NOP
    // 0x1989d8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1989d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1989dc: 0x4500003d  bc1f        . + 4 + (0x3D << 2)
    ctx->pc = 0x1989DCu;
    {
        const bool branch_taken_0x1989dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1989dc) {
            ctx->pc = 0x198AD4u;
            goto label_198ad4;
        }
    }
    ctx->pc = 0x1989E4u;
    // 0x1989e4: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1989e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1989e8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1989e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1989ec: 0x0  nop
    ctx->pc = 0x1989ecu;
    // NOP
    // 0x1989f0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1989f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1989f4: 0x45000037  bc1f        . + 4 + (0x37 << 2)
    ctx->pc = 0x1989F4u;
    {
        const bool branch_taken_0x1989f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1989f4) {
            ctx->pc = 0x198AD4u;
            goto label_198ad4;
        }
    }
    ctx->pc = 0x1989FCu;
    // 0x1989fc: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x1989fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x198a00: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x198a00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198a04: 0x0  nop
    ctx->pc = 0x198a04u;
    // NOP
    // 0x198a08: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x198a08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x198a0c: 0x45010031  bc1t        . + 4 + (0x31 << 2)
    ctx->pc = 0x198A0Cu;
    {
        const bool branch_taken_0x198a0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x198a0c) {
            ctx->pc = 0x198AD4u;
            goto label_198ad4;
        }
    }
    ctx->pc = 0x198A14u;
    // 0x198a14: 0x3c0342a0  lui         $v1, 0x42A0
    ctx->pc = 0x198a14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17056 << 16));
    // 0x198a18: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x198a18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198a1c: 0x0  nop
    ctx->pc = 0x198a1cu;
    // NOP
    // 0x198a20: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x198a20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x198a24: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x198A24u;
    {
        const bool branch_taken_0x198a24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x198a24) {
            ctx->pc = 0x198AD4u;
            goto label_198ad4;
        }
    }
    ctx->pc = 0x198A2Cu;
    // 0x198a2c: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x198a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x198a30: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x198a30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198a34: 0x0  nop
    ctx->pc = 0x198a34u;
    // NOP
    // 0x198a38: 0x46007834  c.lt.s      $f15, $f0
    ctx->pc = 0x198a38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[15], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x198a3c: 0x45010025  bc1t        . + 4 + (0x25 << 2)
    ctx->pc = 0x198A3Cu;
    {
        const bool branch_taken_0x198a3c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x198a3c) {
            ctx->pc = 0x198AD4u;
            goto label_198ad4;
        }
    }
    ctx->pc = 0x198A44u;
    // 0x198a44: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x198a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x198a48: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x198a48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198a4c: 0x0  nop
    ctx->pc = 0x198a4cu;
    // NOP
    // 0x198a50: 0x46007834  c.lt.s      $f15, $f0
    ctx->pc = 0x198a50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[15], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x198a54: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x198A54u;
    {
        const bool branch_taken_0x198a54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x198a54) {
            ctx->pc = 0x198AD4u;
            goto label_198ad4;
        }
    }
    ctx->pc = 0x198A5Cu;
    // 0x198a5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x198a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198a60: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x198a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x198a64: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x198a64u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x198a68: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x198a68u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x198a6c: 0x8c48fd58  lw          $t0, -0x2A8($v0)
    ctx->pc = 0x198a6cu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198a70: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x198a70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x198a74: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x198a74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198a78: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x198a78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x198a7c: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x198a7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x198a80: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x198a80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x198a84: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x198a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x198a88: 0xe50c00e0  swc1        $f12, 0xE0($t0)
    ctx->pc = 0x198a88u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 224), bits); }
    // 0x198a8c: 0x8ce7fd58  lw          $a3, -0x2A8($a3)
    ctx->pc = 0x198a8cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198a90: 0x46006b06  mov.s       $f12, $f13
    ctx->pc = 0x198a90u;
    ctx->f[12] = FPU_MOV_S(ctx->f[13]);
    // 0x198a94: 0xe4e000e4  swc1        $f0, 0xE4($a3)
    ctx->pc = 0x198a94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 228), bits); }
    // 0x198a98: 0x8cc6fd58  lw          $a2, -0x2A8($a2)
    ctx->pc = 0x198a98u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198a9c: 0xe4ce00e8  swc1        $f14, 0xE8($a2)
    ctx->pc = 0x198a9cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 232), bits); }
    // 0x198aa0: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x198aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198aa4: 0xe46f00ec  swc1        $f15, 0xEC($v1)
    ctx->pc = 0x198aa4u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 236), bits); }
    // 0x198aa8: 0x8c42fd58  lw          $v0, -0x2A8($v0)
    ctx->pc = 0x198aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198aac: 0xc0661a8  jal         func_1986A0
    ctx->pc = 0x198AACu;
    SET_GPR_U32(ctx, 31, 0x198AB4u);
    ctx->pc = 0x198AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198AACu;
    // 0x198ab0: 0xac4000f0  sw          $zero, 0xF0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 240), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1986A0u;
    goto label_1986a0;
    ctx->pc = 0x198AB4u;
label_198ab4:
    // 0x198ab4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x198ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x198ab8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x198ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198abc: 0x8c42fd58  lw          $v0, -0x2A8($v0)
    ctx->pc = 0x198abcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198ac0: 0xc065e78  jal         func_1979E0
    ctx->pc = 0x198AC0u;
    SET_GPR_U32(ctx, 31, 0x198AC8u);
    ctx->pc = 0x198AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198AC0u;
    // 0x198ac4: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1979E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1979E0u, 0x198AC0u, 0x198AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198AC8u;
label_198ac8:
    // 0x198ac8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x198ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x198acc: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x198accu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198ad0: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x198ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_198ad4:
    // 0x198ad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x198AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198AD8u;
        // 0x198adc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198AE0u;
}
