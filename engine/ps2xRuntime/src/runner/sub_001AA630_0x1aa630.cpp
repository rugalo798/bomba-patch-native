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

// Function: sub_001AA630
// Address: 0x1aa630 - 0x1aaca0
void sub_001AA630_0x1aa630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AA630_0x1aa630");
#endif

    switch (ctx->pc) {
        case 0x1aa690u: goto label_1aa690;
        case 0x1aa698u: goto label_1aa698;
        case 0x1aa6a4u: goto label_1aa6a4;
        case 0x1aa6acu: goto label_1aa6ac;
        case 0x1aa6b8u: goto label_1aa6b8;
        case 0x1aa6c0u: goto label_1aa6c0;
        case 0x1aa774u: goto label_1aa774;
        case 0x1aa7ccu: goto label_1aa7cc;
        case 0x1aa7dcu: goto label_1aa7dc;
        case 0x1aa7ecu: goto label_1aa7ec;
        case 0x1aa84cu: goto label_1aa84c;
        case 0x1aa85cu: goto label_1aa85c;
        case 0x1aa908u: goto label_1aa908;
        case 0x1aa964u: goto label_1aa964;
        case 0x1aaa10u: goto label_1aaa10;
        case 0x1aaa24u: goto label_1aaa24;
        case 0x1aaa90u: goto label_1aaa90;
        case 0x1aaa94u: goto label_1aaa94;
        case 0x1aaaf8u: goto label_1aaaf8;
        case 0x1aab40u: goto label_1aab40;
        case 0x1aab88u: goto label_1aab88;
        case 0x1aabb8u: goto label_1aabb8;
        case 0x1aac00u: goto label_1aac00;
        default: break;
    }

    ctx->pc = 0x1aa630u;

    // 0x1aa630: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x1aa630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x1aa634: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1aa634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1aa638: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1aa638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1aa63c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1aa63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1aa640: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1aa640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1aa644: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1aa644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1aa648: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x1aa648u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa64c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1aa64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1aa650: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x1aa650u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa654: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1aa654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1aa658: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1aa658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1aa65c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1aa65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1aa660: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1aa660u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa664: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1aa664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1aa668: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1aa668u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1aa66c: 0xa7a500ce  sh          $a1, 0xCE($sp)
    ctx->pc = 0x1aa66cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 206), (uint16_t)GPR_U32(ctx, 5));
    // 0x1aa670: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1aa670u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1aa674: 0xa7a600cc  sh          $a2, 0xCC($sp)
    ctx->pc = 0x1aa674u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 204), (uint16_t)GPR_U32(ctx, 6));
    // 0x1aa678: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1aa678u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1aa67c: 0xafa800c8  sw          $t0, 0xC8($sp)
    ctx->pc = 0x1aa67cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 8));
    // 0x1aa680: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1aa680u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1aa684: 0xafaa00c4  sw          $t2, 0xC4($sp)
    ctx->pc = 0x1aa684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 10));
    // 0x1aa688: 0xc050250  jal         func_140940
    ctx->pc = 0x1AA688u;
    SET_GPR_U32(ctx, 31, 0x1AA690u);
    ctx->pc = 0x1AA68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA688u;
    // 0x1aa68c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AA688u, 0x1AA690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA690u;
label_1aa690:
    // 0x1aa690: 0xc050238  jal         func_1408E0
    ctx->pc = 0x1AA690u;
    SET_GPR_U32(ctx, 31, 0x1AA698u);
    ctx->pc = 0x1AA694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA690u;
    // 0x1aa694: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x1AA690u, 0x1AA698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA698u;
label_1aa698:
    // 0x1aa698: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1aa698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x1aa69c: 0xc050250  jal         func_140940
    ctx->pc = 0x1AA69Cu;
    SET_GPR_U32(ctx, 31, 0x1AA6A4u);
    ctx->pc = 0x1AA6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA69Cu;
    // 0x1aa6a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AA69Cu, 0x1AA6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA6A4u;
label_1aa6a4:
    // 0x1aa6a4: 0xc05024c  jal         func_140930
    ctx->pc = 0x1AA6A4u;
    SET_GPR_U32(ctx, 31, 0x1AA6ACu);
    ctx->pc = 0x1AA6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA6A4u;
    // 0x1aa6a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x1AA6A4u, 0x1AA6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA6ACu;
label_1aa6ac:
    // 0x1aa6ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aa6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa6b0: 0xc050250  jal         func_140940
    ctx->pc = 0x1AA6B0u;
    SET_GPR_U32(ctx, 31, 0x1AA6B8u);
    ctx->pc = 0x1AA6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA6B0u;
    // 0x1aa6b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AA6B0u, 0x1AA6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA6B8u;
label_1aa6b8:
    // 0x1aa6b8: 0xc050248  jal         func_140920
    ctx->pc = 0x1AA6B8u;
    SET_GPR_U32(ctx, 31, 0x1AA6C0u);
    ctx->pc = 0x1AA6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA6B8u;
    // 0x1aa6bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x1AA6B8u, 0x1AA6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA6C0u;
label_1aa6c0:
    // 0x1aa6c0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1aa6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1aa6c4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1aa6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1aa6c8: 0x24848250  addiu       $a0, $a0, -0x7DB0
    ctx->pc = 0x1aa6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935120));
    // 0x1aa6cc: 0x2442a8d0  addiu       $v0, $v0, -0x5730
    ctx->pc = 0x1aa6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944976));
    // 0x1aa6d0: 0x27a30120  addiu       $v1, $sp, 0x120
    ctx->pc = 0x1aa6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1aa6d4: 0xd8480000  lqc2        $vf8, 0x0($v0)
    ctx->pc = 0x1aa6d4u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(FAST_READ128(0x37A8D0u));
    // 0x1aa6d8: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1aa6d8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x358250u));
    // 0x1aa6dc: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x1aa6dcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x358260u));
    // 0x1aa6e0: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x1aa6e0u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(FAST_READ128(0x358270u));
    // 0x1aa6e4: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x1aa6e4u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(FAST_READ128(0x358280u));
    // 0x1aa6e8: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x1aa6e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1aa6ec: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x1aa6ecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1aa6f0: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x1aa6f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1aa6f4: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x1aa6f4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x1aa6f8: 0xf8640000  sqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1aa6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1aa6fc: 0xf8650010  sqc2        $vf5, 0x10($v1)
    ctx->pc = 0x1aa6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1aa700: 0xf8660020  sqc2        $vf6, 0x20($v1)
    ctx->pc = 0x1aa700u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1aa704: 0xf8670030  sqc2        $vf7, 0x30($v1)
    ctx->pc = 0x1aa704u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 48), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x1aa708: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1aa708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1aa70c: 0x2442a8e0  addiu       $v0, $v0, -0x5720
    ctx->pc = 0x1aa70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944992));
    // 0x1aa710: 0x27a300e0  addiu       $v1, $sp, 0xE0
    ctx->pc = 0x1aa710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1aa714: 0xd8480000  lqc2        $vf8, 0x0($v0)
    ctx->pc = 0x1aa714u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(FAST_READ128(0x37A8E0u));
    // 0x1aa718: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1aa718u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1aa71c: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x1aa71cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1aa720: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x1aa720u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1aa724: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x1aa724u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1aa728: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x1aa728u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1aa72c: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x1aa72cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1aa730: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x1aa730u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1aa734: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x1aa734u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x1aa738: 0xf8640000  sqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1aa738u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1aa73c: 0xf8650010  sqc2        $vf5, 0x10($v1)
    ctx->pc = 0x1aa73cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1aa740: 0xf8660020  sqc2        $vf6, 0x20($v1)
    ctx->pc = 0x1aa740u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1aa744: 0xf8670030  sqc2        $vf7, 0x30($v1)
    ctx->pc = 0x1aa744u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 48), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x1aa748: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x1aa748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x1aa74c: 0x3443f983  ori         $v1, $v0, 0xF983
    ctx->pc = 0x1aa74cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x1aa750: 0x3c023c8e  lui         $v0, 0x3C8E
    ctx->pc = 0x1aa750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15502 << 16));
    // 0x1aa754: 0x3442fa35  ori         $v0, $v0, 0xFA35
    ctx->pc = 0x1aa754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64053);
    // 0x1aa758: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1aa758u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa75c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1aa75cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aa760: 0x0  nop
    ctx->pc = 0x1aa760u;
    // NOP
    // 0x1aa764: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1aa764u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1aa768: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x1aa768u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1aa76c: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x1AA76Cu;
    SET_GPR_U32(ctx, 31, 0x1AA774u);
    ctx->pc = 0x1AA770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA76Cu;
    // 0x1aa770: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x1AA76Cu, 0x1AA774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA774u;
label_1aa774:
    // 0x1aa774: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x1aa774u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1aa778: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1aa778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1aa77c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1aa77cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa780: 0x0  nop
    ctx->pc = 0x1aa780u;
    // NOP
    // 0x1aa784: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1aa784u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aa788: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1AA788u;
    {
        const bool branch_taken_0x1aa788 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aa788) {
            ctx->pc = 0x1AA7A0u;
            goto label_1aa7a0;
        }
    }
    ctx->pc = 0x1AA790u;
    // 0x1aa790: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1aa790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1aa794: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1aa794u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa798: 0x0  nop
    ctx->pc = 0x1aa798u;
    // NOP
    // 0x1aa79c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x1aa79cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_1aa7a0:
    // 0x1aa7a0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1aa7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1aa7a4: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x1aa7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x1aa7a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1aa7a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa7ac: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x1aa7acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x1aa7b0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1aa7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1aa7b4: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1aa7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1aa7b8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1aa7b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1aa7bc: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x1aa7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x1aa7c0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1aa7c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aa7c4: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x1AA7C4u;
    SET_GPR_U32(ctx, 31, 0x1AA7CCu);
    ctx->pc = 0x1AA7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA7C4u;
    // 0x1aa7c8: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x1AA7C4u, 0x1AA7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA7CCu;
label_1aa7cc:
    // 0x1aa7cc: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1aa7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1aa7d0: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x1aa7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1aa7d4: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x1AA7D4u;
    SET_GPR_U32(ctx, 31, 0x1AA7DCu);
    ctx->pc = 0x1AA7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA7D4u;
    // 0x1aa7d8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x1AA7D4u, 0x1AA7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA7DCu;
label_1aa7dc:
    // 0x1aa7dc: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1aa7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1aa7e0: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x1aa7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1aa7e4: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x1AA7E4u;
    SET_GPR_U32(ctx, 31, 0x1AA7ECu);
    ctx->pc = 0x1AA7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA7E4u;
    // 0x1aa7e8: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x1AA7E4u, 0x1AA7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA7ECu;
label_1aa7ec:
    // 0x1aa7ec: 0x27a20170  addiu       $v0, $sp, 0x170
    ctx->pc = 0x1aa7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1aa7f0: 0x7ba90160  lq          $t1, 0x160($sp)
    ctx->pc = 0x1aa7f0u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1aa7f4: 0x78480000  lq          $t0, 0x0($v0)
    ctx->pc = 0x1aa7f4u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa7f8: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x1aa7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x1aa7fc: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1aa7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1aa800: 0x7ba60190  lq          $a2, 0x190($sp)
    ctx->pc = 0x1aa800u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1aa804: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1aa804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1aa808: 0x7ca9aaa0  sq          $t1, -0x5560($a1)
    ctx->pc = 0x1aa808u;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAA0u, _value); } while (0);
    // 0x1aa80c: 0x27a20180  addiu       $v0, $sp, 0x180
    ctx->pc = 0x1aa80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1aa810: 0x7c88aab0  sq          $t0, -0x5550($a0)
    ctx->pc = 0x1aa810u;
    do { __m128i _value = (GPR_VEC(ctx, 8)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAB0u, _value); } while (0);
    // 0x1aa814: 0x78470000  lq          $a3, 0x0($v0)
    ctx->pc = 0x1aa814u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa818: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1aa818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1aa81c: 0x7c67aac0  sq          $a3, -0x5540($v1)
    ctx->pc = 0x1aa81cu;
    do { __m128i _value = (GPR_VEC(ctx, 7)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAC0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAC0u, _value); } while (0);
    // 0x1aa820: 0x7c46aad0  sq          $a2, -0x5530($v0)
    ctx->pc = 0x1aa820u;
    do { __m128i _value = (GPR_VEC(ctx, 6)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAD0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAD0u, _value); } while (0);
    // 0x1aa824: 0x86a20006  lh          $v0, 0x6($s5)
    ctx->pc = 0x1aa824u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x1aa828: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1aa828u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1aa82c: 0x1020010c  beqz        $at, . + 4 + (0x10C << 2)
    ctx->pc = 0x1AA82Cu;
    {
        const bool branch_taken_0x1aa82c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA82Cu;
        // 0x1aa830: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa82c) {
            ctx->pc = 0x1AAC60u;
            goto label_1aac60;
        }
    }
    ctx->pc = 0x1AA834u;
    // 0x1aa834: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1aa834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1aa838: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x1aa838u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1aa83c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1aa83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1aa840: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x1aa840u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1aa844: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x1aa844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x1aa848: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1aa848u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1aa84c:
    // 0x1aa84c: 0x86a20004  lh          $v0, 0x4($s5)
    ctx->pc = 0x1aa84cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1aa850: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1aa850u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1aa854: 0x102000fd  beqz        $at, . + 4 + (0xFD << 2)
    ctx->pc = 0x1AA854u;
    {
        const bool branch_taken_0x1aa854 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA854u;
        // 0x1aa858: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa854) {
            ctx->pc = 0x1AAC4Cu;
            goto label_1aac4c;
        }
    }
    ctx->pc = 0x1AA85Cu;
label_1aa85c:
    // 0x1aa85c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1aa85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1aa860: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1aa860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1aa864: 0xc442a8f4  lwc1        $f2, -0x570C($v0)
    ctx->pc = 0x1aa864u;
    { uint32_t bits = FAST_READ32(0x37A8F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1aa868: 0x86a50000  lh          $a1, 0x0($s5)
    ctx->pc = 0x1aa868u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1aa86c: 0xc463a8f0  lwc1        $f3, -0x5710($v1)
    ctx->pc = 0x1aa86cu;
    { uint32_t bits = FAST_READ32(0x37A8F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1aa870: 0x86a40002  lh          $a0, 0x2($s5)
    ctx->pc = 0x1aa870u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1aa874: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1aa874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1aa878: 0xb42821  addu        $a1, $a1, $s4
    ctx->pc = 0x1aa878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x1aa87c: 0xc440a8fc  lwc1        $f0, -0x5704($v0)
    ctx->pc = 0x1aa87cu;
    { uint32_t bits = FAST_READ32(0x37A8FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa880: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1aa880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1aa884: 0xc461a8f8  lwc1        $f1, -0x5708($v1)
    ctx->pc = 0x1aa884u;
    { uint32_t bits = FAST_READ32(0x37A8F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aa888: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x1aa888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x1aa88c: 0xe7a300d0  swc1        $f3, 0xD0($sp)
    ctx->pc = 0x1aa88cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1aa890: 0x27a200d4  addiu       $v0, $sp, 0xD4
    ctx->pc = 0x1aa890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1aa894: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x1aa894u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1aa898: 0x101843  sra         $v1, $s0, 1
    ctx->pc = 0x1aa898u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 1));
    // 0x1aa89c: 0x27a200d8  addiu       $v0, $sp, 0xD8
    ctx->pc = 0x1aa89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1aa8a0: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x1aa8a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1aa8a4: 0x27a200dc  addiu       $v0, $sp, 0xDC
    ctx->pc = 0x1aa8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1aa8a8: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA8A8u;
    {
        const bool branch_taken_0x1aa8a8 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1AA8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA8A8u;
        // 0x1aa8ac: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa8a8) {
            ctx->pc = 0x1AA8B8u;
            goto label_1aa8b8;
        }
    }
    ctx->pc = 0x1AA8B0u;
    // 0x1aa8b0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1aa8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1aa8b4: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x1aa8b4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_1aa8b8:
    // 0x1aa8b8: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x1aa8b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1aa8bc: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA8BCu;
    {
        const bool branch_taken_0x1aa8bc = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1AA8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA8BCu;
        // 0x1aa8c0: 0x51043  sra         $v0, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa8bc) {
            ctx->pc = 0x1AA8CCu;
            goto label_1aa8cc;
        }
    }
    ctx->pc = 0x1AA8C4u;
    // 0x1aa8c4: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1aa8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1aa8c8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1aa8c8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1aa8cc:
    // 0x1aa8cc: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1aa8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aa8d0: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x1aa8d0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1aa8d4: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x1aa8d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1aa8d8: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA8D8u;
    {
        const bool branch_taken_0x1aa8d8 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1AA8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA8D8u;
        // 0x1aa8dc: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa8d8) {
            ctx->pc = 0x1AA8ECu;
            goto label_1aa8ec;
        }
    }
    ctx->pc = 0x1AA8E0u;
    // 0x1aa8e0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AA8E0u;
    {
        const bool branch_taken_0x1aa8e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa8e0) {
            ctx->pc = 0x1AA8ECu;
            goto label_1aa8ec;
        }
    }
    ctx->pc = 0x1AA8E8u;
    // 0x1aa8e8: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1aa8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_1aa8ec:
    // 0x1aa8ec: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AA8ECu;
    {
        const bool branch_taken_0x1aa8ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa8ec) {
            ctx->pc = 0x1AA8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA8ECu;
            // 0x1aa8f0: 0x80420000  lb          $v0, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA908u;
            goto label_1aa908;
        }
    }
    ctx->pc = 0x1AA8F4u;
    // 0x1aa8f4: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x1aa8f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa8f8: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1aa8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1aa8fc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1aa8fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1aa900: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AA900u;
    {
        const bool branch_taken_0x1aa900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA900u;
        // 0x1aa904: 0x2163f  dsra32      $v0, $v0, 24 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa900) {
            ctx->pc = 0x1AA918u;
            goto label_1aa918;
        }
    }
    ctx->pc = 0x1AA908u;
label_1aa908:
    // 0x1aa908: 0x304200f0  andi        $v0, $v0, 0xF0
    ctx->pc = 0x1aa908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1aa90c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x1aa90cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x1aa910: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1aa910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1aa914: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1aa914u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
label_1aa918:
    // 0x1aa918: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1aa918u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1aa91c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1aa91cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1aa920: 0x108000c5  beqz        $a0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x1AA920u;
    {
        const bool branch_taken_0x1aa920 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa920) {
            ctx->pc = 0x1AAC38u;
            goto label_1aac38;
        }
    }
    ctx->pc = 0x1AA928u;
    // 0x1aa928: 0x2881000c  slti        $at, $a0, 0xC
    ctx->pc = 0x1aa928u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1aa92c: 0x5020000d  beql        $at, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1AA92Cu;
    {
        const bool branch_taken_0x1aa92c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa92c) {
            ctx->pc = 0x1AA930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA92Cu;
            // 0x1aa930: 0x2483fff5  addiu       $v1, $a0, -0xB (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967285));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA964u;
            goto label_1aa964;
        }
    }
    ctx->pc = 0x1AA934u;
    // 0x1aa934: 0x41a00  sll         $v1, $a0, 8
    ctx->pc = 0x1aa934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x1aa938: 0x3c022e8b  lui         $v0, 0x2E8B
    ctx->pc = 0x1aa938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11915 << 16));
    // 0x1aa93c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1aa93cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1aa940: 0x3442a2e9  ori         $v0, $v0, 0xA2E9
    ctx->pc = 0x1aa940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41705);
    // 0x1aa944: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x1aa944u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1aa948: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x1aa948u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1aa94c: 0x0  nop
    ctx->pc = 0x1aa94cu;
    // NOP
    // 0x1aa950: 0x1010  mfhi        $v0
    ctx->pc = 0x1aa950u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1aa954: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1aa954u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa958: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1aa958u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1aa95c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1AA95Cu;
    {
        const bool branch_taken_0x1aa95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA95Cu;
        // 0x1aa960: 0x43f021  addu        $fp, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa95c) {
            ctx->pc = 0x1AA984u;
            goto label_1aa984;
        }
    }
    ctx->pc = 0x1AA964u;
label_1aa964:
    // 0x1aa964: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x1aa964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1aa968: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1aa968u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aa96c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA96Cu;
    {
        const bool branch_taken_0x1aa96c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1AA970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA96Cu;
        // 0x1aa970: 0x28883  sra         $s1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa96c) {
            ctx->pc = 0x1AA97Cu;
            goto label_1aa97c;
        }
    }
    ctx->pc = 0x1AA974u;
    // 0x1aa974: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1aa974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1aa978: 0x28883  sra         $s1, $v0, 2
    ctx->pc = 0x1aa978u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 2));
label_1aa97c:
    // 0x1aa97c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1aa97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1aa980: 0x51f023  subu        $fp, $v0, $s1
    ctx->pc = 0x1aa980u;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_1aa984:
    // 0x1aa984: 0x86a30004  lh          $v1, 0x4($s5)
    ctx->pc = 0x1aa984u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1aa988: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA988u;
    {
        const bool branch_taken_0x1aa988 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1AA98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA988u;
        // 0x1aa98c: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa988) {
            ctx->pc = 0x1AA998u;
            goto label_1aa998;
        }
    }
    ctx->pc = 0x1AA990u;
    // 0x1aa990: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1aa990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1aa994: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1aa994u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1aa998:
    // 0x1aa998: 0x2821023  subu        $v0, $s4, $v0
    ctx->pc = 0x1aa998u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1aa99c: 0x86a30006  lh          $v1, 0x6($s5)
    ctx->pc = 0x1aa99cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x1aa9a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1aa9a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa9a4: 0x0  nop
    ctx->pc = 0x1aa9a4u;
    // NOP
    // 0x1aa9a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aa9a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aa9ac: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1aa9acu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1aa9b0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA9B0u;
    {
        const bool branch_taken_0x1aa9b0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1AA9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA9B0u;
        // 0x1aa9b4: 0xe7a000d0  swc1        $f0, 0xD0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa9b0) {
            ctx->pc = 0x1AA9C0u;
            goto label_1aa9c0;
        }
    }
    ctx->pc = 0x1AA9B8u;
    // 0x1aa9b8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1aa9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1aa9bc: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1aa9bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1aa9c0:
    // 0x1aa9c0: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x1aa9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1aa9c4: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1aa9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1aa9c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1aa9c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa9cc: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1aa9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1aa9d0: 0x2463aaa0  addiu       $v1, $v1, -0x5560
    ctx->pc = 0x1aa9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945440));
    // 0x1aa9d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aa9d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aa9d8: 0x27a200d4  addiu       $v0, $sp, 0xD4
    ctx->pc = 0x1aa9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1aa9dc: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1aa9dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1aa9e0: 0xd8880000  lqc2        $vf8, 0x0($a0)
    ctx->pc = 0x1aa9e0u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1aa9e4: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1aa9e4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x3DAAA0u));
    // 0x1aa9e8: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x1aa9e8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x3DAAB0u));
    // 0x1aa9ec: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x1aa9ecu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(FAST_READ128(0x3DAAC0u));
    // 0x1aa9f0: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x1aa9f0u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(FAST_READ128(0x3DAAD0u));
    // 0x1aa9f4: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x1aa9f4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1aa9f8: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x1aa9f8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1aa9fc: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x1aa9fcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1aaa00: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x1aaa00u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x1aaa04: 0xf8880000  sqc2        $vf8, 0x0($a0)
    ctx->pc = 0x1aaa04u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x1aaa08: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x1AAA08u;
    SET_GPR_U32(ctx, 31, 0x1AAA10u);
    ctx->pc = 0x1AAA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAA08u;
    // 0x1aaa0c: 0xc7ac00d0  lwc1        $f12, 0xD0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x1AAA08u, 0x1AAA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAA10u;
label_1aaa10:
    // 0x1aaa10: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aaa10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1aaa14: 0x27a200d4  addiu       $v0, $sp, 0xD4
    ctx->pc = 0x1aaa14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1aaa18: 0x44170000  mfc1        $s7, $f0
    ctx->pc = 0x1aaa18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 23, bits); }
    // 0x1aaa1c: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x1AAA1Cu;
    SET_GPR_U32(ctx, 31, 0x1AAA24u);
    ctx->pc = 0x1AAA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAA1Cu;
    // 0x1aaa20: 0xc44c0000  lwc1        $f12, 0x0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x1AAA1Cu, 0x1AAA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAA24u;
label_1aaa24:
    // 0x1aaa24: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aaa24u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1aaa28: 0x87a200ce  lh          $v0, 0xCE($sp)
    ctx->pc = 0x1aaa28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 206)));
    // 0x1aaa2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aaa2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaa30: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x1aaa30u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x1aaa34: 0x44970000  mtc1        $s7, $f0
    ctx->pc = 0x1aaa34u;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aaa38: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x1aaa38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaa3c: 0x571821  addu        $v1, $v0, $s7
    ctx->pc = 0x1aaa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x1aaa40: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x1aaa40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aaa44: 0x87a200cc  lh          $v0, 0xCC($sp)
    ctx->pc = 0x1aaa44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1aaa48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aaa48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aaa4c: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x1aaa4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaa50: 0x46000a41  sub.s       $f9, $f1, $f0
    ctx->pc = 0x1aaa50u;
    ctx->f[9] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1aaa54: 0x44051000  mfc1        $a1, $f2
    ctx->pc = 0x1aaa54u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1aaa58: 0x46801020  cvt.s.w     $f0, $f2
    ctx->pc = 0x1aaa58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aaa5c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1aaa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1aaa60: 0x27a500d4  addiu       $a1, $sp, 0xD4
    ctx->pc = 0x1aaa60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1aaa64: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x1aaa64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aaa68: 0x4609b181  sub.s       $f6, $f22, $f9
    ctx->pc = 0x1aaa68u;
    ctx->f[6] = FPU_SUB_S(ctx->f[22], ctx->f[9]);
    // 0x1aaa6c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x1aaa6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1aaa70: 0x46000a01  sub.s       $f8, $f1, $f0
    ctx->pc = 0x1aaa70u;
    ctx->f[8] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1aaa74: 0x3c054f00  lui         $a1, 0x4F00
    ctx->pc = 0x1aaa74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20224 << 16));
    // 0x1aaa78: 0x449e0000  mtc1        $fp, $f0
    ctx->pc = 0x1aaa78u;
    { uint32_t bits = GPR_U32(ctx, 30); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aaa7c: 0x4608b141  sub.s       $f5, $f22, $f8
    ctx->pc = 0x1aaa7cu;
    ctx->f[5] = FPU_SUB_S(ctx->f[22], ctx->f[8]);
    // 0x1aaa80: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x1aaa80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1aaa84: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1aaa84u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aaa88: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x1aaa88u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1aaa8c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1aaa8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_1aaa90:
    // 0x1aaa90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1aaa90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aaa94:
    // 0x1aaa94: 0x86a70004  lh          $a3, 0x4($s5)
    ctx->pc = 0x1aaa94u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1aaa98: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AAA98u;
    {
        const bool branch_taken_0x1aaa98 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x1AAA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAA98u;
        // 0x1aaa9c: 0x73043  sra         $a2, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaa98) {
            ctx->pc = 0x1AAAA8u;
            goto label_1aaaa8;
        }
    }
    ctx->pc = 0x1AAAA0u;
    // 0x1aaaa0: 0x24e60001  addiu       $a2, $a3, 0x1
    ctx->pc = 0x1aaaa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1aaaa4: 0x63043  sra         $a2, $a2, 1
    ctx->pc = 0x1aaaa4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 1));
label_1aaaa8:
    // 0x1aaaa8: 0x86a70006  lh          $a3, 0x6($s5)
    ctx->pc = 0x1aaaa8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x1aaaac: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x1aaaacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1aaab0: 0xa65821  addu        $t3, $a1, $a2
    ctx->pc = 0x1aaab0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1aaab4: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AAAB4u;
    {
        const bool branch_taken_0x1aaab4 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x1AAAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAAB4u;
        // 0x1aaab8: 0x73043  sra         $a2, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaab4) {
            ctx->pc = 0x1AAAC4u;
            goto label_1aaac4;
        }
    }
    ctx->pc = 0x1AAABCu;
    // 0x1aaabc: 0x24e60001  addiu       $a2, $a3, 0x1
    ctx->pc = 0x1aaabcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1aaac0: 0x63043  sra         $a2, $a2, 1
    ctx->pc = 0x1aaac0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 1));
label_1aaac4:
    // 0x1aaac4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1aaac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1aaac8: 0x865021  addu        $t2, $a0, $a2
    ctx->pc = 0x1aaac8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1aaacc: 0x1563018  mult        $a2, $t2, $s6
    ctx->pc = 0x1aaaccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x1aaad0: 0x1663021  addu        $a2, $t3, $a2
    ctx->pc = 0x1aaad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x1aaad4: 0x63880  sll         $a3, $a2, 2
    ctx->pc = 0x1aaad4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1aaad8: 0x8fa600c4  lw          $a2, 0xC4($sp)
    ctx->pc = 0x1aaad8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1aaadc: 0x5600004  bltz        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AAADCu;
    {
        const bool branch_taken_0x1aaadc = (GPR_S64(ctx, 11) < 0);
        ctx->pc = 0x1AAAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAADCu;
        // 0x1aaae0: 0xc74821  addu        $t1, $a2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaadc) {
            ctx->pc = 0x1AAAF0u;
            goto label_1aaaf0;
        }
    }
    ctx->pc = 0x1AAAE4u;
    // 0x1aaae4: 0x176082a  slt         $at, $t3, $s6
    ctx->pc = 0x1aaae4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x1aaae8: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AAAE8u;
    {
        const bool branch_taken_0x1aaae8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aaae8) {
            ctx->pc = 0x1AAAF8u;
            goto label_1aaaf8;
        }
    }
    ctx->pc = 0x1AAAF0u;
label_1aaaf0:
    // 0x1aaaf0: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1AAAF0u;
    {
        const bool branch_taken_0x1aaaf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAAF0u;
        // 0x1aaaf4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaaf0) {
            ctx->pc = 0x1AAC18u;
            goto label_1aac18;
        }
    }
    ctx->pc = 0x1AAAF8u;
label_1aaaf8:
    // 0x1aaaf8: 0x5400047  bltz        $t2, . + 4 + (0x47 << 2)
    ctx->pc = 0x1AAAF8u;
    {
        const bool branch_taken_0x1aaaf8 = (GPR_S64(ctx, 10) < 0);
        if (branch_taken_0x1aaaf8) {
            ctx->pc = 0x1AAC18u;
            goto label_1aac18;
        }
    }
    ctx->pc = 0x1AAB00u;
    // 0x1aab00: 0x8fa600c8  lw          $a2, 0xC8($sp)
    ctx->pc = 0x1aab00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1aab04: 0x146082a  slt         $at, $t2, $a2
    ctx->pc = 0x1aab04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1aab08: 0x10200043  beqz        $at, . + 4 + (0x43 << 2)
    ctx->pc = 0x1AAB08u;
    {
        const bool branch_taken_0x1aab08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aab08) {
            ctx->pc = 0x1AAC18u;
            goto label_1aac18;
        }
    }
    ctx->pc = 0x1AAB10u;
    // 0x1aab10: 0x54a00002  bnel        $a1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AAB10u;
    {
        const bool branch_taken_0x1aab10 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aab10) {
            ctx->pc = 0x1AAB14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAB10u;
            // 0x1aab14: 0x460049c6  mov.s       $f7, $f9 (Delay Slot)
            ctx->f[7] = FPU_MOV_S(ctx->f[9]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAB1Cu;
            goto label_1aab1c;
        }
    }
    ctx->pc = 0x1AAB18u;
    // 0x1aab18: 0x460031c6  mov.s       $f7, $f6
    ctx->pc = 0x1aab18u;
    ctx->f[7] = FPU_MOV_S(ctx->f[6]);
label_1aab1c:
    // 0x1aab1c: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AAB1Cu;
    {
        const bool branch_taken_0x1aab1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aab1c) {
            ctx->pc = 0x1AAB20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAB1Cu;
            // 0x1aab20: 0x460839c2  mul.s       $f7, $f7, $f8 (Delay Slot)
            ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[8]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAB28u;
            goto label_1aab28;
        }
    }
    ctx->pc = 0x1AAB24u;
    // 0x1aab24: 0x460539c2  mul.s       $f7, $f7, $f5
    ctx->pc = 0x1aab24u;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
label_1aab28:
    // 0x1aab28: 0x91260000  lbu         $a2, 0x0($t1)
    ctx->pc = 0x1aab28u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1aab2c: 0x4c20004  bltzl       $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AAB2Cu;
    {
        const bool branch_taken_0x1aab2c = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x1aab2c) {
            ctx->pc = 0x1AAB30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAB2Cu;
            // 0x1aab30: 0x63842  srl         $a3, $a2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAB40u;
            goto label_1aab40;
        }
    }
    ctx->pc = 0x1AAB34u;
    // 0x1aab34: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1aab34u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aab38: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1AAB38u;
    {
        const bool branch_taken_0x1aab38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAB38u;
        // 0x1aab3c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aab38) {
            ctx->pc = 0x1AAB58u;
            goto label_1aab58;
        }
    }
    ctx->pc = 0x1AAB40u;
label_1aab40:
    // 0x1aab40: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x1aab40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1aab44: 0xe63825  or          $a3, $a3, $a2
    ctx->pc = 0x1aab44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x1aab48: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x1aab48u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aab4c: 0x0  nop
    ctx->pc = 0x1aab4cu;
    // NOP
    // 0x1aab50: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aab50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aab54: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1aab54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1aab58:
    // 0x1aab58: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x1aab58u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x1aab5c: 0x4604381c  madd.s      $f0, $f7, $f4
    ctx->pc = 0x1aab5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[4]));
    // 0x1aab60: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x1aab60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aab64: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1AAB64u;
    {
        const bool branch_taken_0x1aab64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aab64) {
            ctx->pc = 0x1AAB68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAB64u;
            // 0x1aab68: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAB6Cu;
            goto label_1aab6c;
        }
    }
    ctx->pc = 0x1AAB6Cu;
label_1aab6c:
    // 0x1aab6c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1aab6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aab70: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1AAB70u;
    {
        const bool branch_taken_0x1aab70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aab70) {
            ctx->pc = 0x1AAB74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAB70u;
            // 0x1aab74: 0x46020001  sub.s       $f0, $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAB88u;
            goto label_1aab88;
        }
    }
    ctx->pc = 0x1AAB78u;
    // 0x1aab78: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aab78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1aab7c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x1aab7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1aab80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1AAB80u;
    {
        const bool branch_taken_0x1aab80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAB80u;
        // 0x1aab84: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aab80) {
            ctx->pc = 0x1AAB9Cu;
            goto label_1aab9c;
        }
    }
    ctx->pc = 0x1AAB88u;
label_1aab88:
    // 0x1aab88: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aab88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1aab8c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x1aab8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1aab90: 0x0  nop
    ctx->pc = 0x1aab90u;
    // NOP
    // 0x1aab94: 0xc83025  or          $a2, $a2, $t0
    ctx->pc = 0x1aab94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    // 0x1aab98: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1aab98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1aab9c:
    // 0x1aab9c: 0xa1260000  sb          $a2, 0x0($t1)
    ctx->pc = 0x1aab9cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1aaba0: 0x91260002  lbu         $a2, 0x2($t1)
    ctx->pc = 0x1aaba0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x1aaba4: 0x4c20004  bltzl       $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AABA4u;
    {
        const bool branch_taken_0x1aaba4 = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x1aaba4) {
            ctx->pc = 0x1AABA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AABA4u;
            // 0x1aaba8: 0x63842  srl         $a3, $a2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AABB8u;
            goto label_1aabb8;
        }
    }
    ctx->pc = 0x1AABACu;
    // 0x1aabac: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1aabacu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aabb0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1AABB0u;
    {
        const bool branch_taken_0x1aabb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AABB0u;
        // 0x1aabb4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aabb0) {
            ctx->pc = 0x1AABD0u;
            goto label_1aabd0;
        }
    }
    ctx->pc = 0x1AABB8u;
label_1aabb8:
    // 0x1aabb8: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x1aabb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1aabbc: 0xe63825  or          $a3, $a3, $a2
    ctx->pc = 0x1aabbcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x1aabc0: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x1aabc0u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aabc4: 0x0  nop
    ctx->pc = 0x1aabc4u;
    // NOP
    // 0x1aabc8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aabc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aabcc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1aabccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1aabd0:
    // 0x1aabd0: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x1aabd0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x1aabd4: 0x4601381c  madd.s      $f0, $f7, $f1
    ctx->pc = 0x1aabd4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[1]));
    // 0x1aabd8: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x1aabd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aabdc: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1AABDCu;
    {
        const bool branch_taken_0x1aabdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aabdc) {
            ctx->pc = 0x1AABE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AABDCu;
            // 0x1aabe0: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AABE4u;
            goto label_1aabe4;
        }
    }
    ctx->pc = 0x1AABE4u;
label_1aabe4:
    // 0x1aabe4: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1aabe4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aabe8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1AABE8u;
    {
        const bool branch_taken_0x1aabe8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aabe8) {
            ctx->pc = 0x1AABECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AABE8u;
            // 0x1aabec: 0x46020001  sub.s       $f0, $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAC00u;
            goto label_1aac00;
        }
    }
    ctx->pc = 0x1AABF0u;
    // 0x1aabf0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aabf0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1aabf4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x1aabf4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1aabf8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1AABF8u;
    {
        const bool branch_taken_0x1aabf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AABF8u;
        // 0x1aabfc: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aabf8) {
            ctx->pc = 0x1AAC14u;
            goto label_1aac14;
        }
    }
    ctx->pc = 0x1AAC00u;
label_1aac00:
    // 0x1aac00: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aac00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1aac04: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x1aac04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1aac08: 0x0  nop
    ctx->pc = 0x1aac08u;
    // NOP
    // 0x1aac0c: 0xc83025  or          $a2, $a2, $t0
    ctx->pc = 0x1aac0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    // 0x1aac10: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1aac10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1aac14:
    // 0x1aac14: 0xa1260002  sb          $a2, 0x2($t1)
    ctx->pc = 0x1aac14u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 6));
label_1aac18:
    // 0x1aac18: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1aac18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1aac1c: 0x28a60002  slti        $a2, $a1, 0x2
    ctx->pc = 0x1aac1cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1aac20: 0x14c0ff9c  bnez        $a2, . + 4 + (-0x64 << 2)
    ctx->pc = 0x1AAC20u;
    {
        const bool branch_taken_0x1aac20 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aac20) {
            ctx->pc = 0x1AAA94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aaa94;
        }
    }
    ctx->pc = 0x1AAC28u;
    // 0x1aac28: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1aac28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1aac2c: 0x28850002  slti        $a1, $a0, 0x2
    ctx->pc = 0x1aac2cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1aac30: 0x14a0ff97  bnez        $a1, . + 4 + (-0x69 << 2)
    ctx->pc = 0x1AAC30u;
    {
        const bool branch_taken_0x1aac30 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aac30) {
            ctx->pc = 0x1AAA90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aaa90;
        }
    }
    ctx->pc = 0x1AAC38u;
label_1aac38:
    // 0x1aac38: 0x86a20004  lh          $v0, 0x4($s5)
    ctx->pc = 0x1aac38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1aac3c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1aac3cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1aac40: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1aac40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1aac44: 0x1440ff05  bnez        $v0, . + 4 + (-0xFB << 2)
    ctx->pc = 0x1AAC44u;
    {
        const bool branch_taken_0x1aac44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aac44) {
            ctx->pc = 0x1AA85Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa85c;
        }
    }
    ctx->pc = 0x1AAC4Cu;
label_1aac4c:
    // 0x1aac4c: 0x86a20006  lh          $v0, 0x6($s5)
    ctx->pc = 0x1aac4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x1aac50: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1aac50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1aac54: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1aac54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1aac58: 0x1440fefc  bnez        $v0, . + 4 + (-0x104 << 2)
    ctx->pc = 0x1AAC58u;
    {
        const bool branch_taken_0x1aac58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aac58) {
            ctx->pc = 0x1AA84Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa84c;
        }
    }
    ctx->pc = 0x1AAC60u;
label_1aac60:
    // 0x1aac60: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1aac60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aac64: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1aac64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1aac68: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1aac68u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1aac6c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1aac6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1aac70: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1aac70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1aac74: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1aac74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1aac78: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1aac78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1aac7c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1aac7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1aac80: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1aac80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1aac84: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1aac84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1aac88: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1aac88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1aac8c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1aac8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1aac90: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1aac90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1aac94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1aac94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aac98: 0x3e00008  jr          $ra
    ctx->pc = 0x1AAC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AAC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC98u;
        // 0x1aac9c: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AAC98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AACA0u;
}
