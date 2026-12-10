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

// Function: sub_0026D660
// Address: 0x26d660 - 0x26d8a0
void sub_0026D660_0x26d660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D660_0x26d660");
#endif

    switch (ctx->pc) {
        case 0x26d68cu: goto label_26d68c;
        case 0x26d6d4u: goto label_26d6d4;
        case 0x26d6f4u: goto label_26d6f4;
        case 0x26d71cu: goto label_26d71c;
        case 0x26d78cu: goto label_26d78c;
        case 0x26d828u: goto label_26d828;
        case 0x26d830u: goto label_26d830;
        default: break;
    }

    ctx->pc = 0x26d660u;

    // 0x26d660: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x26d660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x26d664: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x26d664u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d668: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26d668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26d66c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26d66cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d670: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26d670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x26d674: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x26d674u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x26d678: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x26d678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26d67c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x26d67cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26d680: 0x24070017  addiu       $a3, $zero, 0x17
    ctx->pc = 0x26d680u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x26d684: 0x24a5dfb0  addiu       $a1, $a1, -0x2050
    ctx->pc = 0x26d684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
    // 0x26d688: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x26d688u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_26d68c:
    // 0x26d68c: 0x51280003  beql        $t1, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26D68Cu;
    {
        const bool branch_taken_0x26d68c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 8));
        if (branch_taken_0x26d68c) {
            ctx->pc = 0x26D690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26D68Cu;
            // 0x26d690: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26D69Cu;
            goto label_26d69c;
        }
    }
    ctx->pc = 0x26D694u;
    // 0x26d694: 0x127001b  divu        $zero, $t1, $a3
    ctx->pc = 0x26d694u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x26d698: 0x2010  mfhi        $a0
    ctx->pc = 0x26d698u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_26d69c:
    // 0x26d69c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x26d69cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x26d6a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26d6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26d6a4: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x26d6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x26d6a8: 0xa38021  addu        $s0, $a1, $v1
    ctx->pc = 0x26d6a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x26d6ac: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x26d6acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x26d6b0: 0x9083002c  lbu         $v1, 0x2C($a0)
    ctx->pc = 0x26d6b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x26d6b4: 0x14660007  bne         $v1, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x26D6B4u;
    {
        const bool branch_taken_0x26d6b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x26d6b4) {
            ctx->pc = 0x26D6D4u;
            goto label_26d6d4;
        }
    }
    ctx->pc = 0x26D6BCu;
    // 0x26d6bc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x26d6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26d6c0: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x26d6c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x26d6c4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26D6C4u;
    {
        const bool branch_taken_0x26d6c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26d6c4) {
            ctx->pc = 0x26D6D4u;
            goto label_26d6d4;
        }
    }
    ctx->pc = 0x26D6CCu;
    // 0x26d6cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x26D6CCu;
    {
        const bool branch_taken_0x26d6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D6CCu;
        // 0x26d6d0: 0xc0502d  daddu       $t2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d6cc) {
            ctx->pc = 0x26D6E4u;
            goto label_26d6e4;
        }
    }
    ctx->pc = 0x26D6D4u;
label_26d6d4:
    // 0x26d6d4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x26d6d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x26d6d8: 0x2d230017  sltiu       $v1, $t1, 0x17
    ctx->pc = 0x26d6d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x26d6dc: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x26D6DCu;
    {
        const bool branch_taken_0x26d6dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26d6dc) {
            ctx->pc = 0x26D68Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26d68c;
        }
    }
    ctx->pc = 0x26D6E4u;
label_26d6e4:
    // 0x26d6e4: 0x11400062  beqz        $t2, . + 4 + (0x62 << 2)
    ctx->pc = 0x26D6E4u;
    {
        const bool branch_taken_0x26d6e4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x26d6e4) {
            ctx->pc = 0x26D870u;
            goto label_26d870;
        }
    }
    ctx->pc = 0x26D6ECu;
    // 0x26d6ec: 0xc067b24  jal         func_19EC90
    ctx->pc = 0x26D6ECu;
    SET_GPR_U32(ctx, 31, 0x26D6F4u);
    ctx->pc = 0x26D6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D6ECu;
    // 0x26d6f0: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC90u, 0x26D6ECu, 0x26D6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D6F4u;
label_26d6f4:
    // 0x26d6f4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x26d6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x26d6f8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x26d6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x26d6fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x26d6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26d700: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x26d700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x26d704: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x26d704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x26d708: 0x24650050  addiu       $a1, $v1, 0x50
    ctx->pc = 0x26d708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x26d70c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x26d70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x26d710: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x26d710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26d714: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x26D714u;
    SET_GPR_U32(ctx, 31, 0x26D71Cu);
    ctx->pc = 0x26D718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D714u;
    // 0x26d718: 0x24461100  addiu       $a2, $v0, 0x1100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x26D714u, 0x26D71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D71Cu;
label_26d71c:
    // 0x26d71c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x26d71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x26d720: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x26d720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x26d724: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x26d724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x26d728: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x26d728u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26d72c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x26d72cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26d730: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x26d730u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x26d734: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x26d734u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x26d738: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x26d738u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x26d73c: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x26d73cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x26d740: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x26d740u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x26d744: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x26d744u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x26d748: 0xf8a80000  sqc2        $vf8, 0x0($a1)
    ctx->pc = 0x26d748u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x26d74c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x26d74cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26d750: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x26d750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x26d754: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x26d754u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26d758: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x26d758u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26d75c: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x26d75cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x26d760: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x26d760u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x26d764: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x26d764u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x26d768: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x26d768u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x26d76c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x26d76cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26d770: 0x0  nop
    ctx->pc = 0x26d770u;
    // NOP
    // 0x26d774: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x26d774u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26d778: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x26D778u;
    {
        const bool branch_taken_0x26d778 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26d778) {
            ctx->pc = 0x26D78Cu;
            goto label_26d78c;
        }
    }
    ctx->pc = 0x26D780u;
    // 0x26d780: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x26d780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x26d784: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x26D784u;
    {
        const bool branch_taken_0x26d784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D784u;
        // 0x26d788: 0xe4600020  swc1        $f0, 0x20($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d784) {
            ctx->pc = 0x26D870u;
            goto label_26d870;
        }
    }
    ctx->pc = 0x26D78Cu;
label_26d78c:
    // 0x26d78c: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x26d78cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26d790: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x26d790u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x26d794: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x26d794u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x26d798: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x26d798u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x26d79c: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x26d79cu;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x26d7a0: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x26d7a0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x26d7a4: 0x4a0003bf  vwaitq
    ctx->pc = 0x26d7a4u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x26d7a8: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x26d7a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x26d7ac: 0xf8a40000  sqc2        $vf4, 0x0($a1)
    ctx->pc = 0x26d7acu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x26d7b0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26d7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26d7b4: 0x2463e270  addiu       $v1, $v1, -0x1D90
    ctx->pc = 0x26d7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959728));
    // 0x26d7b8: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x26d7b8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x38E270u));
    // 0x26d7bc: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x26d7bcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26d7c0: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x26d7c0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x26d7c4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x26d7c4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x26d7c8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x26d7c8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x26d7cc: 0x48252800  qmfc2.ni    $a1, $vf5
    ctx->pc = 0x26d7ccu;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x26d7d0: 0x3c033bcd  lui         $v1, 0x3BCD
    ctx->pc = 0x26d7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15309 << 16));
    // 0x26d7d4: 0x3464d100  ori         $a0, $v1, 0xD100
    ctx->pc = 0x26d7d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53504);
    // 0x26d7d8: 0x3c033f7f  lui         $v1, 0x3F7F
    ctx->pc = 0x26d7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16255 << 16));
    // 0x26d7dc: 0x3463f972  ori         $v1, $v1, 0xF972
    ctx->pc = 0x26d7dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)63858);
    // 0x26d7e0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x26d7e0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26d7e4: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x26d7e4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x26d7e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26d7e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26d7ec: 0x0  nop
    ctx->pc = 0x26d7ecu;
    // NOP
    // 0x26d7f0: 0x46011300  add.s       $f12, $f2, $f1
    ctx->pc = 0x26d7f0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x26d7f4: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x26d7f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26d7f8: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x26D7F8u;
    {
        const bool branch_taken_0x26d7f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26d7f8) {
            ctx->pc = 0x26D81Cu;
            goto label_26d81c;
        }
    }
    ctx->pc = 0x26D800u;
    // 0x26d800: 0x3c03bf7f  lui         $v1, 0xBF7F
    ctx->pc = 0x26d800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49023 << 16));
    // 0x26d804: 0x3463f972  ori         $v1, $v1, 0xF972
    ctx->pc = 0x26d804u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)63858);
    // 0x26d808: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26d808u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26d80c: 0x0  nop
    ctx->pc = 0x26d80cu;
    // NOP
    // 0x26d810: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x26d810u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26d814: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x26D814u;
    {
        const bool branch_taken_0x26d814 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26d814) {
            ctx->pc = 0x26D818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26D814u;
            // 0x26d818: 0xc7948158  lwc1        $f20, -0x7EA8($gp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x26D828u;
            goto label_26d828;
        }
    }
    ctx->pc = 0x26D81Cu;
label_26d81c:
    // 0x26d81c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x26d81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x26d820: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x26D820u;
    {
        const bool branch_taken_0x26d820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D820u;
        // 0x26d824: 0xac600020  sw          $zero, 0x20($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d820) {
            ctx->pc = 0x26D870u;
            goto label_26d870;
        }
    }
    ctx->pc = 0x26D828u;
label_26d828:
    // 0x26d828: 0xc0474c4  jal         func_11D310
    ctx->pc = 0x26D828u;
    SET_GPR_U32(ctx, 31, 0x26D830u);
    ctx->pc = 0x11D310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D310u, 0x26D828u, 0x26D830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D830u;
label_26d830:
    // 0x26d830: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x26d830u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26d834: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x26D834u;
    {
        const bool branch_taken_0x26d834 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26d834) {
            ctx->pc = 0x26D840u;
            goto label_26d840;
        }
    }
    ctx->pc = 0x26D83Cu;
    // 0x26d83c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x26d83cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_26d840:
    // 0x26d840: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x26d840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26d844: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x26d844u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26d848: 0x0  nop
    ctx->pc = 0x26d848u;
    // NOP
    // 0x26d84c: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x26d84cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26d850: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x26D850u;
    {
        const bool branch_taken_0x26d850 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26d850) {
            ctx->pc = 0x26D85Cu;
            goto label_26d85c;
        }
    }
    ctx->pc = 0x26D858u;
    // 0x26d858: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x26d858u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_26d85c:
    // 0x26d85c: 0x0  nop
    ctx->pc = 0x26d85cu;
    // NOP
    // 0x26d860: 0x0  nop
    ctx->pc = 0x26d860u;
    // NOP
    // 0x26d864: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x26d864u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x26d868: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x26d868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x26d86c: 0xe4600020  swc1        $f0, 0x20($v1)
    ctx->pc = 0x26d86cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
label_26d870:
    // 0x26d870: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26d870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26d874: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x26d874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26d878: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26d878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26d87c: 0x3e00008  jr          $ra
    ctx->pc = 0x26D87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D87Cu;
        // 0x26d880: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D884u;
    // 0x26d884: 0x0  nop
    ctx->pc = 0x26d884u;
    // NOP
    // 0x26d888: 0x0  nop
    ctx->pc = 0x26d888u;
    // NOP
    // 0x26d88c: 0x0  nop
    ctx->pc = 0x26d88cu;
    // NOP
    // 0x26d890: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26d890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26d894: 0x3e00008  jr          $ra
    ctx->pc = 0x26D894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D894u;
        // 0x26d898: 0xac64f5e0  sw          $a0, -0xA20($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294964704), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D89Cu;
    // 0x26d89c: 0x0  nop
    ctx->pc = 0x26d89cu;
    // NOP
    ctx->pc = 0x26d8a0u;
}
