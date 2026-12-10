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

// Function: sub_001A06A0
// Address: 0x1a06a0 - 0x1a0840
void sub_001A06A0_0x1a06a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A06A0_0x1a06a0");
#endif

    ctx->pc = 0x1a06a0u;

    // 0x1a06a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a06a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a06a4: 0x8f839b9c  lw          $v1, -0x6464($gp)
    ctx->pc = 0x1a06a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x1a06a8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1a06a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1a06ac: 0x14600035  bnez        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x1A06ACu;
    {
        const bool branch_taken_0x1a06ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a06ac) {
            ctx->pc = 0x1A0784u;
            goto label_1a0784;
        }
    }
    ctx->pc = 0x1A06B4u;
    // 0x1a06b4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a06b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a06b8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a06b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a06bc: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1a06bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1a06c0: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x1a06c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1a06c4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1a06c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1a06c8: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x1a06c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x1a06cc: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1a06ccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x500020u));
    // 0x1a06d0: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x1a06d0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x500010u));
    // 0x1a06d4: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1a06d4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1a06d8: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x1a06d8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1a06dc: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x1a06dcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a06e0: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x1a06e0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a06e4: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x1a06e4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1a06e8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x1a06e8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1a06ec: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x1a06ecu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1a06f0: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x1a06f0u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1a06f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a06f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a06f8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1a06f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a06fc: 0x0  nop
    ctx->pc = 0x1a06fcu;
    // NOP
    // 0x1a0700: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1a0700u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a0704: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1A0704u;
    {
        const bool branch_taken_0x1a0704 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a0704) {
            ctx->pc = 0x1A072Cu;
            goto label_1a072c;
        }
    }
    ctx->pc = 0x1A070Cu;
    // 0x1a070c: 0x3c04461c  lui         $a0, 0x461C
    ctx->pc = 0x1a070cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17948 << 16));
    // 0x1a0710: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0714: 0x34854000  ori         $a1, $a0, 0x4000
    ctx->pc = 0x1a0714u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x1a0718: 0xac650030  sw          $a1, 0x30($v1)
    ctx->pc = 0x1a0718u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x500030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500030u, _value); } while (0);
    // 0x1a071c: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1a071cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1a0720: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0724: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A0724u;
    {
        const bool branch_taken_0x1a0724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0724u;
        // 0x1a0728: 0xac640048  sw          $a0, 0x48($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0724) {
            ctx->pc = 0x1A077Cu;
            goto label_1a077c;
        }
    }
    ctx->pc = 0x1A072Cu;
label_1a072c:
    // 0x1a072c: 0x0  nop
    ctx->pc = 0x1a072cu;
    // NOP
    // 0x1a0730: 0x0  nop
    ctx->pc = 0x1a0730u;
    // NOP
    // 0x1a0734: 0x460100c4  c1          0x100C4
    ctx->pc = 0x1a0734u;
    ctx->f[3] = FPU_SQRT_S(ctx->f[1]);
    // 0x1a0738: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x1a0738u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x1a073c: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1a073cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1a0740: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a0740u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a0744: 0x3c090050  lui         $t1, 0x50
    ctx->pc = 0x1a0744u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)80 << 16));
    // 0x1a0748: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x1a0748u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x1a074c: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1a074cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1a0750: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0750u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0754: 0xc5020040  lwc1        $f2, 0x40($t0)
    ctx->pc = 0x1a0754u;
    { uint32_t bits = FAST_READ32(0x500040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a0758: 0xc4c10044  lwc1        $f1, 0x44($a2)
    ctx->pc = 0x1a0758u;
    { uint32_t bits = FAST_READ32(0x500044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a075c: 0xc4800048  lwc1        $f0, 0x48($a0)
    ctx->pc = 0x1a075cu;
    { uint32_t bits = FAST_READ32(0x500048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a0760: 0xe5230030  swc1        $f3, 0x30($t1)
    ctx->pc = 0x1a0760u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500030u, _value); } while (0); }
    // 0x1a0764: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x1a0764u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x1a0768: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x1a0768u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x1a076c: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1a076cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1a0770: 0xe4e20040  swc1        $f2, 0x40($a3)
    ctx->pc = 0x1a0770u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500040u, _value); } while (0); }
    // 0x1a0774: 0xe4a10044  swc1        $f1, 0x44($a1)
    ctx->pc = 0x1a0774u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500044u, _value); } while (0); }
    // 0x1a0778: 0xe4600048  swc1        $f0, 0x48($v1)
    ctx->pc = 0x1a0778u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500048u, _value); } while (0); }
label_1a077c:
    // 0x1a077c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a077cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0780: 0xac60004c  sw          $zero, 0x4C($v1)
    ctx->pc = 0x1a0780u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50004Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50004Cu, _value); } while (0);
label_1a0784:
    // 0x1a0784: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a0784u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a0788: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a078c: 0x8c860030  lw          $a2, 0x30($a0)
    ctx->pc = 0x1a078cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x500030u));
    // 0x1a0790: 0xe46c0040  swc1        $f12, 0x40($v1)
    ctx->pc = 0x1a0790u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500040u, _value); } while (0); }
    // 0x1a0794: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0798: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1a0798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a079c: 0xe46d0044  swc1        $f13, 0x44($v1)
    ctx->pc = 0x1a079cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500044u, _value); } while (0); }
    // 0x1a07a0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a07a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a07a4: 0xac60004c  sw          $zero, 0x4C($v1)
    ctx->pc = 0x1a07a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50004Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50004Cu, _value); } while (0);
    // 0x1a07a8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a07a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a07ac: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a07acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a07b0: 0x24630040  addiu       $v1, $v1, 0x40
    ctx->pc = 0x1a07b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x1a07b4: 0xe48e0048  swc1        $f14, 0x48($a0)
    ctx->pc = 0x1a07b4u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500048u, _value); } while (0); }
    // 0x1a07b8: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1a07b8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x500040u));
    // 0x1a07bc: 0x0  nop
    ctx->pc = 0x1a07bcu;
    // NOP
    // 0x1a07c0: 0x48a62800  qmtc2.ni    $a2, $vf5
    ctx->pc = 0x1a07c0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x1a07c4: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1a07c4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1a07c8: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x1a07c8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1a07cc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a07ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a07d0: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1a07d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1a07d4: 0x27a40000  addiu       $a0, $sp, 0x0
    ctx->pc = 0x1a07d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x1a07d8: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1a07d8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x500010u));
    // 0x1a07dc: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x1a07dcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a07e0: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1a07e0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1a07e4: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x1a07e4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1a07e8: 0x3c083f80  lui         $t0, 0x3F80
    ctx->pc = 0x1a07e8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16256 << 16));
    // 0x1a07ec: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a07ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a07f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a07f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a07f4: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1a07f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1a07f8: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1a07f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1a07fc: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x1a07fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a0800: 0xac68002c  sw          $t0, 0x2C($v1)
    ctx->pc = 0x1a0800u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x50002Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50002Cu, _value); } while (0);
    // 0x1a0804: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x1a0804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a0808: 0x7183c  dsll32      $v1, $a3, 0
    ctx->pc = 0x1a0808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 0));
    // 0x1a080c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1a080cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1a0810: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a0810u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a0814: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x1a0814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a0818: 0x34670001  ori         $a3, $v1, 0x1
    ctx->pc = 0x1a0818u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1a081c: 0xaf879b9c  sw          $a3, -0x6464($gp)
    ctx->pc = 0x1a081cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 7));
    // 0x1a0820: 0xe4c20020  swc1        $f2, 0x20($a2)
    ctx->pc = 0x1a0820u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 32), bits); }
    // 0x1a0824: 0xe4a10024  swc1        $f1, 0x24($a1)
    ctx->pc = 0x1a0824u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 36), bits); }
    // 0x1a0828: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x1a0828u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500028u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500028u, _value); } while (0); }
    // 0x1a082c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A082Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A082Cu;
        // 0x1a0830: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A082Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0834u;
    // 0x1a0834: 0x0  nop
    ctx->pc = 0x1a0834u;
    // NOP
    // 0x1a0838: 0x0  nop
    ctx->pc = 0x1a0838u;
    // NOP
    // 0x1a083c: 0x0  nop
    ctx->pc = 0x1a083cu;
    // NOP
    ctx->pc = 0x1a0840u;
}
