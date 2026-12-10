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

// Function: sub_0012C790
// Address: 0x12c790 - 0x12c900
void sub_0012C790_0x12c790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C790_0x12c790");
#endif

    switch (ctx->pc) {
        case 0x12c884u: goto label_12c884;
        case 0x12c8bcu: goto label_12c8bc;
        default: break;
    }

    ctx->pc = 0x12c790u;

    // 0x12c790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12c790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12c794: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x12c794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x12c798: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x12c798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x12c79c: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x12c79cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x12c7a0: 0x3c033800  lui         $v1, 0x3800
    ctx->pc = 0x12c7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14336 << 16));
    // 0x12c7a4: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x12c7a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x12c7a8: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x12c7a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x12c7ac: 0x84c50002  lh          $a1, 0x2($a2)
    ctx->pc = 0x12c7acu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x12c7b0: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x12c7b0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c7b4: 0x0  nop
    ctx->pc = 0x12c7b4u;
    // NOP
    // 0x12c7b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12c7b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12c7bc: 0xe4800080  swc1        $f0, 0x80($a0)
    ctx->pc = 0x12c7bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 128), bits); }
    // 0x12c7c0: 0x84c50004  lh          $a1, 0x4($a2)
    ctx->pc = 0x12c7c0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x12c7c4: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x12c7c4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c7c8: 0x0  nop
    ctx->pc = 0x12c7c8u;
    // NOP
    // 0x12c7cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12c7ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12c7d0: 0xe4800084  swc1        $f0, 0x84($a0)
    ctx->pc = 0x12c7d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 132), bits); }
    // 0x12c7d4: 0x84c50006  lh          $a1, 0x6($a2)
    ctx->pc = 0x12c7d4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x12c7d8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x12c7d8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c7dc: 0x0  nop
    ctx->pc = 0x12c7dcu;
    // NOP
    // 0x12c7e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12c7e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12c7e4: 0xe4800088  swc1        $f0, 0x88($a0)
    ctx->pc = 0x12c7e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 136), bits); }
    // 0x12c7e8: 0x84c50008  lh          $a1, 0x8($a2)
    ctx->pc = 0x12c7e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x12c7ec: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x12c7ecu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c7f0: 0x0  nop
    ctx->pc = 0x12c7f0u;
    // NOP
    // 0x12c7f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12c7f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12c7f8: 0xe480008c  swc1        $f0, 0x8C($a0)
    ctx->pc = 0x12c7f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 140), bits); }
    // 0x12c7fc: 0x84c5000c  lh          $a1, 0xC($a2)
    ctx->pc = 0x12c7fcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x12c800: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x12c800u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c804: 0x0  nop
    ctx->pc = 0x12c804u;
    // NOP
    // 0x12c808: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12c808u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12c80c: 0xe4800090  swc1        $f0, 0x90($a0)
    ctx->pc = 0x12c80cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 144), bits); }
    // 0x12c810: 0x84c5000e  lh          $a1, 0xE($a2)
    ctx->pc = 0x12c810u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
    // 0x12c814: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x12c814u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c818: 0x0  nop
    ctx->pc = 0x12c818u;
    // NOP
    // 0x12c81c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12c81cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12c820: 0xe4800094  swc1        $f0, 0x94($a0)
    ctx->pc = 0x12c820u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 148), bits); }
    // 0x12c824: 0x84c50010  lh          $a1, 0x10($a2)
    ctx->pc = 0x12c824u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x12c828: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x12c828u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c82c: 0x0  nop
    ctx->pc = 0x12c82cu;
    // NOP
    // 0x12c830: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12c830u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12c834: 0xe4800098  swc1        $f0, 0x98($a0)
    ctx->pc = 0x12c834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 152), bits); }
    // 0x12c838: 0x84c50012  lh          $a1, 0x12($a2)
    ctx->pc = 0x12c838u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x12c83c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x12c83cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c840: 0x0  nop
    ctx->pc = 0x12c840u;
    // NOP
    // 0x12c844: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12c844u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12c848: 0xe480009c  swc1        $f0, 0x9C($a0)
    ctx->pc = 0x12c848u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 156), bits); }
    // 0x12c84c: 0xd8840080  lqc2        $vf4, 0x80($a0)
    ctx->pc = 0x12c84cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x12c850: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x12c850u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x12c854: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x12c854u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x12c858: 0xf8860080  sqc2        $vf6, 0x80($a0)
    ctx->pc = 0x12c858u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 128), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x12c85c: 0xd8840090  lqc2        $vf4, 0x90($a0)
    ctx->pc = 0x12c85cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x12c860: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x12c860u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x12c864: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x12c864u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x12c868: 0xf8860090  sqc2        $vf6, 0x90($a0)
    ctx->pc = 0x12c868u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 144), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x12c86c: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x12c86cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x12c870: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x12C870u;
    {
        const bool branch_taken_0x12c870 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c870) {
            ctx->pc = 0x12C874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12C870u;
            // 0x12c874: 0x32ac3  sra         $a1, $v1, 11 (Delay Slot)
            SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12C884u;
            goto label_12c884;
        }
    }
    ctx->pc = 0x12C878u;
    // 0x12c878: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x12c878u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x12c87c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x12C87Cu;
    {
        const bool branch_taken_0x12c87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C87Cu;
        // 0x12c880: 0x94c3000a  lhu         $v1, 0xA($a2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c87c) {
            ctx->pc = 0x12C8A8u;
            goto label_12c8a8;
        }
    }
    ctx->pc = 0x12C884u;
label_12c884:
    // 0x12c884: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x12c884u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x12c888: 0x306307ff  andi        $v1, $v1, 0x7FF
    ctx->pc = 0x12c888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x12c88c: 0x24a50070  addiu       $a1, $a1, 0x70
    ctx->pc = 0x12c88cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
    // 0x12c890: 0x31b00  sll         $v1, $v1, 12
    ctx->pc = 0x12c890u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x12c894: 0x52dc0  sll         $a1, $a1, 23
    ctx->pc = 0x12c894u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 23));
    // 0x12c898: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x12c898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x12c89c: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x12c89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x12c8a0: 0xc7a2000c  lwc1        $f2, 0xC($sp)
    ctx->pc = 0x12c8a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12c8a4: 0x94c3000a  lhu         $v1, 0xA($a2)
    ctx->pc = 0x12c8a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
label_12c8a8:
    // 0x12c8a8: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x12C8A8u;
    {
        const bool branch_taken_0x12c8a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c8a8) {
            ctx->pc = 0x12C8ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12C8A8u;
            // 0x12c8ac: 0x32ac3  sra         $a1, $v1, 11 (Delay Slot)
            SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12C8BCu;
            goto label_12c8bc;
        }
    }
    ctx->pc = 0x12C8B0u;
    // 0x12c8b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12c8b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12c8b4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x12C8B4u;
    {
        const bool branch_taken_0x12c8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C8B4u;
        // 0x12c8b8: 0x46020041  sub.s       $f1, $f0, $f2 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c8b4) {
            ctx->pc = 0x12C8E0u;
            goto label_12c8e0;
        }
    }
    ctx->pc = 0x12C8BCu;
label_12c8bc:
    // 0x12c8bc: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x12c8bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x12c8c0: 0x306307ff  andi        $v1, $v1, 0x7FF
    ctx->pc = 0x12c8c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x12c8c4: 0x24a50070  addiu       $a1, $a1, 0x70
    ctx->pc = 0x12c8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
    // 0x12c8c8: 0x31b00  sll         $v1, $v1, 12
    ctx->pc = 0x12c8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x12c8cc: 0x52dc0  sll         $a1, $a1, 23
    ctx->pc = 0x12c8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 23));
    // 0x12c8d0: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x12c8d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x12c8d4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x12c8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x12c8d8: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x12c8d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12c8dc: 0x46020041  sub.s       $f1, $f0, $f2
    ctx->pc = 0x12c8dcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_12c8e0:
    // 0x12c8e0: 0x46026001  sub.s       $f0, $f12, $f2
    ctx->pc = 0x12c8e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
    // 0x12c8e4: 0xe48100c0  swc1        $f1, 0xC0($a0)
    ctx->pc = 0x12c8e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 192), bits); }
    // 0x12c8e8: 0xe48000c4  swc1        $f0, 0xC4($a0)
    ctx->pc = 0x12c8e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 196), bits); }
    // 0x12c8ec: 0x3e00008  jr          $ra
    ctx->pc = 0x12C8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C8ECu;
        // 0x12c8f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C8F4u;
    // 0x12c8f4: 0x0  nop
    ctx->pc = 0x12c8f4u;
    // NOP
    // 0x12c8f8: 0x0  nop
    ctx->pc = 0x12c8f8u;
    // NOP
    // 0x12c8fc: 0x0  nop
    ctx->pc = 0x12c8fcu;
    // NOP
    ctx->pc = 0x12c900u;
}
