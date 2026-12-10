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

// Function: sub_001776F0
// Address: 0x1776f0 - 0x1777e0
void sub_001776F0_0x1776f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001776F0_0x1776f0");
#endif

    switch (ctx->pc) {
        case 0x177718u: goto label_177718;
        case 0x177724u: goto label_177724;
        case 0x177734u: goto label_177734;
        case 0x177770u: goto label_177770;
        case 0x177778u: goto label_177778;
        default: break;
    }

    ctx->pc = 0x1776f0u;

    // 0x1776f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1776f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1776f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1776f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1776f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1776f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1776fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1776fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x177700: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x177700u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177704: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x177704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x177708: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x177708u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17770c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x17770cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177710: 0xc04f120  jal         func_13C480
    ctx->pc = 0x177710u;
    SET_GPR_U32(ctx, 31, 0x177718u);
    ctx->pc = 0x177714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177710u;
    // 0x177714: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x177710u, 0x177718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177718u;
label_177718:
    // 0x177718: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x177718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17771c: 0xc04f204  jal         func_13C810
    ctx->pc = 0x17771Cu;
    SET_GPR_U32(ctx, 31, 0x177724u);
    ctx->pc = 0x177720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17771Cu;
    // 0x177720: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C810u, 0x17771Cu, 0x177724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177724u;
label_177724:
    // 0x177724: 0x16400012  bnez        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x177724u;
    {
        const bool branch_taken_0x177724 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x177728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177724u;
        // 0x177728: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177724) {
            ctx->pc = 0x177770u;
            goto label_177770;
        }
    }
    ctx->pc = 0x17772Cu;
    // 0x17772c: 0x11000026  beqz        $t0, . + 4 + (0x26 << 2)
    ctx->pc = 0x17772Cu;
    {
        const bool branch_taken_0x17772c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x17772c) {
            ctx->pc = 0x1777C8u;
            goto label_1777c8;
        }
    }
    ctx->pc = 0x177734u;
label_177734:
    // 0x177734: 0x8e270104  lw          $a3, 0x104($s1)
    ctx->pc = 0x177734u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
    // 0x177738: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x177738u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x17773c: 0x7a260010  lq          $a2, 0x10($s1)
    ctx->pc = 0x17773cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x177740: 0x7a250020  lq          $a1, 0x20($s1)
    ctx->pc = 0x177740u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x177744: 0x7a240030  lq          $a0, 0x30($s1)
    ctx->pc = 0x177744u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x177748: 0x7a230000  lq          $v1, 0x0($s1)
    ctx->pc = 0x177748u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x17774c: 0x7e030000  sq          $v1, 0x0($s0)
    ctx->pc = 0x17774cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 3));
    // 0x177750: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x177750u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177754: 0x7e060010  sq          $a2, 0x10($s0)
    ctx->pc = 0x177754u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 6));
    // 0x177758: 0x7e050020  sq          $a1, 0x20($s0)
    ctx->pc = 0x177758u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 5));
    // 0x17775c: 0x7e040030  sq          $a0, 0x30($s0)
    ctx->pc = 0x17775cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 4));
    // 0x177760: 0x1500fff4  bnez        $t0, . + 4 + (-0xC << 2)
    ctx->pc = 0x177760u;
    {
        const bool branch_taken_0x177760 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x177764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177760u;
        // 0x177764: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177760) {
            ctx->pc = 0x177734u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177734;
        }
    }
    ctx->pc = 0x177768u;
    // 0x177768: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x177768u;
    {
        const bool branch_taken_0x177768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x177768) {
            ctx->pc = 0x1777C8u;
            goto label_1777c8;
        }
    }
    ctx->pc = 0x177770u;
label_177770:
    // 0x177770: 0x11000015  beqz        $t0, . + 4 + (0x15 << 2)
    ctx->pc = 0x177770u;
    {
        const bool branch_taken_0x177770 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x177770) {
            ctx->pc = 0x1777C8u;
            goto label_1777c8;
        }
    }
    ctx->pc = 0x177778u;
label_177778:
    // 0x177778: 0x8e230104  lw          $v1, 0x104($s1)
    ctx->pc = 0x177778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
    // 0x17777c: 0xda480000  lqc2        $vf8, 0x0($s2)
    ctx->pc = 0x17777cu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x177780: 0xda240000  lqc2        $vf4, 0x0($s1)
    ctx->pc = 0x177780u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x177784: 0xda250010  lqc2        $vf5, 0x10($s1)
    ctx->pc = 0x177784u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x177788: 0xda260020  lqc2        $vf6, 0x20($s1)
    ctx->pc = 0x177788u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x17778c: 0xda270030  lqc2        $vf7, 0x30($s1)
    ctx->pc = 0x17778cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x177790: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x177790u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x177794: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x177794u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x177798: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x177798u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x17779c: 0x4bc839db  vmulw.xyz   $vf7, $vf7, $vf8w
    ctx->pc = 0x17779cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x1777a0: 0x4a2001c0  vaddx.w     $vf7, $vf0, $vf0x
    ctx->pc = 0x1777a0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x1777a4: 0xfa040000  sqc2        $vf4, 0x0($s0)
    ctx->pc = 0x1777a4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1777a8: 0xfa050010  sqc2        $vf5, 0x10($s0)
    ctx->pc = 0x1777a8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1777ac: 0xfa060020  sqc2        $vf6, 0x20($s0)
    ctx->pc = 0x1777acu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1777b0: 0xfa070030  sqc2        $vf7, 0x30($s0)
    ctx->pc = 0x1777b0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x1777b4: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x1777b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x1777b8: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x1777b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1777bc: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x1777bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1777c0: 0x1500ffed  bnez        $t0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1777C0u;
    {
        const bool branch_taken_0x1777c0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1777C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1777C0u;
        // 0x1777c4: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1777c0) {
            ctx->pc = 0x177778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177778;
        }
    }
    ctx->pc = 0x1777C8u;
label_1777c8:
    // 0x1777c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1777c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1777cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1777ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1777d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1777d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1777d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1777d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1777d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1777D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1777DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1777D8u;
        // 0x1777dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1777D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1777E0u;
}
