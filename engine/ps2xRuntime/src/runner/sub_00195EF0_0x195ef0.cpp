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

// Function: sub_00195EF0
// Address: 0x195ef0 - 0x196480
void sub_00195EF0_0x195ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195EF0_0x195ef0");
#endif

    switch (ctx->pc) {
        case 0x195f34u: goto label_195f34;
        case 0x195f44u: goto label_195f44;
        case 0x195f84u: goto label_195f84;
        case 0x195f90u: goto label_195f90;
        case 0x1960a4u: goto label_1960a4;
        case 0x1960c8u: goto label_1960c8;
        case 0x196114u: goto label_196114;
        case 0x196154u: goto label_196154;
        case 0x196184u: goto label_196184;
        case 0x1961ccu: goto label_1961cc;
        case 0x196210u: goto label_196210;
        case 0x196264u: goto label_196264;
        case 0x196310u: goto label_196310;
        case 0x19633cu: goto label_19633c;
        case 0x196348u: goto label_196348;
        case 0x196354u: goto label_196354;
        case 0x196364u: goto label_196364;
        case 0x196380u: goto label_196380;
        case 0x1963b8u: goto label_1963b8;
        case 0x1963ccu: goto label_1963cc;
        case 0x1963dcu: goto label_1963dc;
        default: break;
    }

    ctx->pc = 0x195ef0u;

    // 0x195ef0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x195ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x195ef4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x195ef4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x195ef8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x195ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x195efc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x195efcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x195f00: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x195f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x195f04: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x195f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x195f08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x195f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x195f0c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x195f0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195f10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x195f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x195f14: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x195f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x195f18: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x195f18u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x195f1c: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x195f1cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x195f20: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x195f20u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x195f24: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x195f24u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x195f28: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x195f28u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x195f2c: 0xc05fa54  jal         func_17E950
    ctx->pc = 0x195F2Cu;
    SET_GPR_U32(ctx, 31, 0x195F34u);
    ctx->pc = 0x195F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195F2Cu;
    // 0x195f30: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E950u, 0x195F2Cu, 0x195F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195F34u;
label_195f34:
    // 0x195f34: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x195F34u;
    {
        const bool branch_taken_0x195f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x195f34) {
            ctx->pc = 0x195F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195F34u;
            // 0x195f38: 0x27b10138  addiu       $s1, $sp, 0x138 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195F44u;
            goto label_195f44;
        }
    }
    ctx->pc = 0x195F3Cu;
    // 0x195f3c: 0x10000144  b           . + 4 + (0x144 << 2)
    ctx->pc = 0x195F3Cu;
    {
        const bool branch_taken_0x195f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195F3Cu;
        // 0x195f40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195f3c) {
            ctx->pc = 0x196450u;
            goto label_196450;
        }
    }
    ctx->pc = 0x195F44u;
label_195f44:
    // 0x195f44: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x195f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x195f48: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x195f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x195f4c: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x195f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
    // 0x195f50: 0xc7a10130  lwc1        $f1, 0x130($sp)
    ctx->pc = 0x195f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x195f54: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x195f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x195f58: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x195f58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x195f5c: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x195f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x195f60: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x195f60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x195f64: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x195f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    // 0x195f68: 0xafa00124  sw          $zero, 0x124($sp)
    ctx->pc = 0x195f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    // 0x195f6c: 0xafa0012c  sw          $zero, 0x12C($sp)
    ctx->pc = 0x195f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 0));
    // 0x195f70: 0xe7a00118  swc1        $f0, 0x118($sp)
    ctx->pc = 0x195f70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x195f74: 0xafa00114  sw          $zero, 0x114($sp)
    ctx->pc = 0x195f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 0));
    // 0x195f78: 0xe7a10110  swc1        $f1, 0x110($sp)
    ctx->pc = 0x195f78u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x195f7c: 0xc049b90  jal         func_126E40
    ctx->pc = 0x195F7Cu;
    SET_GPR_U32(ctx, 31, 0x195F84u);
    ctx->pc = 0x195F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195F7Cu;
    // 0x195f80: 0xafa0011c  sw          $zero, 0x11C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126E40u, 0x195F7Cu, 0x195F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195F84u;
label_195f84:
    // 0x195f84: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x195f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x195f88: 0xc049cd0  jal         func_127340
    ctx->pc = 0x195F88u;
    SET_GPR_U32(ctx, 31, 0x195F90u);
    ctx->pc = 0x195F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195F88u;
    // 0x195f8c: 0x27a50100  addiu       $a1, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127340u, 0x195F88u, 0x195F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195F90u;
label_195f90:
    // 0x195f90: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x195f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x195f94: 0x3c054416  lui         $a1, 0x4416
    ctx->pc = 0x195f94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17430 << 16));
    // 0x195f98: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x195f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
    // 0x195f9c: 0x27a300c0  addiu       $v1, $sp, 0xC0
    ctx->pc = 0x195f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x195fa0: 0xafa500b0  sw          $a1, 0xB0($sp)
    ctx->pc = 0x195fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 5));
    // 0x195fa4: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x195fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x195fa8: 0xafa500b4  sw          $a1, 0xB4($sp)
    ctx->pc = 0x195fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 5));
    // 0x195fac: 0x4485b000  mtc1        $a1, $f22
    ctx->pc = 0x195facu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x195fb0: 0xafa500b8  sw          $a1, 0xB8($sp)
    ctx->pc = 0x195fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 5));
    // 0x195fb4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x195fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x195fb8: 0xd8480000  lqc2        $vf8, 0x0($v0)
    ctx->pc = 0x195fb8u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x195fbc: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x195fbcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x195fc0: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x195fc0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x195fc4: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x195fc4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x195fc8: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x195fc8u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x195fcc: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x195fccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x195fd0: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x195fd0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x195fd4: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x195fd4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x195fd8: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x195fd8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x195fdc: 0xf8840000  sqc2        $vf4, 0x0($a0)
    ctx->pc = 0x195fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x195fe0: 0xf8850010  sqc2        $vf5, 0x10($a0)
    ctx->pc = 0x195fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x195fe4: 0xf8860020  sqc2        $vf6, 0x20($a0)
    ctx->pc = 0x195fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x195fe8: 0xf8870030  sqc2        $vf7, 0x30($a0)
    ctx->pc = 0x195fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x195fec: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x195fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x195ff0: 0x8c42fd48  lw          $v0, -0x2B8($v0)
    ctx->pc = 0x195ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x195ff4: 0xd8480060  lqc2        $vf8, 0x60($v0)
    ctx->pc = 0x195ff4u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x195ff8: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x195ff8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x195ffc: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x195ffcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x196000: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x196000u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x196004: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x196004u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x196008: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x196008u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x19600c: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x19600cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x196010: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x196010u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x196014: 0xf84800a0  sqc2        $vf8, 0xA0($v0)
    ctx->pc = 0x196014u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 160), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x196018: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x196018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19601c: 0x8c42fd48  lw          $v0, -0x2B8($v0)
    ctx->pc = 0x19601cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196020: 0xd8480070  lqc2        $vf8, 0x70($v0)
    ctx->pc = 0x196020u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x196024: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x196024u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x196028: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x196028u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x19602c: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x19602cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x196030: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x196030u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x196034: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x196034u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x196038: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x196038u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x19603c: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x19603cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x196040: 0xf84800b0  sqc2        $vf8, 0xB0($v0)
    ctx->pc = 0x196040u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 176), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x196044: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x196044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x196048: 0x8c42fd48  lw          $v0, -0x2B8($v0)
    ctx->pc = 0x196048u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x19604c: 0xd8480080  lqc2        $vf8, 0x80($v0)
    ctx->pc = 0x19604cu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x196050: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x196050u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x196054: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x196054u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x196058: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x196058u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x19605c: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x19605cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x196060: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x196060u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x196064: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x196064u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x196068: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x196068u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x19606c: 0xf84800c0  sqc2        $vf8, 0xC0($v0)
    ctx->pc = 0x19606cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 192), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x196070: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x196070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x196074: 0x8c42fd48  lw          $v0, -0x2B8($v0)
    ctx->pc = 0x196074u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196078: 0xd8480090  lqc2        $vf8, 0x90($v0)
    ctx->pc = 0x196078u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x19607c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x19607cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x196080: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x196080u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x196084: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x196084u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x196088: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x196088u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x19608c: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x19608cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x196090: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x196090u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x196094: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x196094u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x196098: 0xf84800d0  sqc2        $vf8, 0xD0($v0)
    ctx->pc = 0x196098u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 208), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x19609c: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x19609Cu;
    SET_GPR_U32(ctx, 31, 0x1960A4u);
    ctx->pc = 0x1960A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19609Cu;
    // 0x1960a0: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x19609Cu, 0x1960A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1960A4u;
label_1960a4:
    // 0x1960a4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1960a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1960a8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1960a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1960ac: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x1960acu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1960b0: 0x1010  mfhi        $v0
    ctx->pc = 0x1960b0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1960b4: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1960B4u;
    {
        const bool branch_taken_0x1960b4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1960b4) {
            ctx->pc = 0x1960B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1960B4u;
            // 0x1960b8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1960C8u;
            goto label_1960c8;
        }
    }
    ctx->pc = 0x1960BCu;
    // 0x1960bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1960bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1960c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1960C0u;
    {
        const bool branch_taken_0x1960c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1960C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1960C0u;
        // 0x1960c4: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1960c0) {
            ctx->pc = 0x1960E0u;
            goto label_1960e0;
        }
    }
    ctx->pc = 0x1960C8u;
label_1960c8:
    // 0x1960c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1960c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1960cc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1960ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1960d0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1960d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1960d4: 0x0  nop
    ctx->pc = 0x1960d4u;
    // NOP
    // 0x1960d8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1960d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1960dc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1960dcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1960e0:
    // 0x1960e0: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1960e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1960e4: 0x3c02cccc  lui         $v0, 0xCCCC
    ctx->pc = 0x1960e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52428 << 16));
    // 0x1960e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1960e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1960ec: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1960ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1960f0: 0x46000e03  div.s       $f24, $f1, $f0
    ctx->pc = 0x1960f0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[24] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1960f4: 0x440019  multu       $v0, $a0
    ctx->pc = 0x1960f4u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1960f8: 0x1010  mfhi        $v0
    ctx->pc = 0x1960f8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1960fc: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x1960fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x196100: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x196100u;
    {
        const bool branch_taken_0x196100 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x196100) {
            ctx->pc = 0x196104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x196100u;
            // 0x196104: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196114u;
            goto label_196114;
        }
    }
    ctx->pc = 0x196108u;
    // 0x196108: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x196108u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19610c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19610Cu;
    {
        const bool branch_taken_0x19610c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19610Cu;
        // 0x196110: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19610c) {
            ctx->pc = 0x19612Cu;
            goto label_19612c;
        }
    }
    ctx->pc = 0x196114u;
label_196114:
    // 0x196114: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x196114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x196118: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x196118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x19611c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19611cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x196120: 0x0  nop
    ctx->pc = 0x196120u;
    // NOP
    // 0x196124: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x196124u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x196128: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x196128u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_19612c:
    // 0x19612c: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x19612cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x196130: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x196130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x196134: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x196134u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x196138: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x196138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x19613c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x19613cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x196140: 0x46000dc3  div.s       $f23, $f1, $f0
    ctx->pc = 0x196140u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[23] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x196144: 0x0  nop
    ctx->pc = 0x196144u;
    // NOP
    // 0x196148: 0x0  nop
    ctx->pc = 0x196148u;
    // NOP
    // 0x19614c: 0xc05345c  jal         func_14D170
    ctx->pc = 0x19614Cu;
    SET_GPR_U32(ctx, 31, 0x196154u);
    ctx->pc = 0x196150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19614Cu;
    // 0x196150: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x19614Cu, 0x196154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196154u;
label_196154:
    // 0x196154: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x196154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x196158: 0x8c43fd48  lw          $v1, -0x2B8($v0)
    ctx->pc = 0x196158u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x19615c: 0x4600c000  add.s       $f0, $f24, $f0
    ctx->pc = 0x19615cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[24], ctx->f[0]);
    // 0x196160: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x196160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x196164: 0xd86400a0  lqc2        $vf4, 0xA0($v1)
    ctx->pc = 0x196164u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 160)));
    // 0x196168: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x196168u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x19616c: 0x0  nop
    ctx->pc = 0x19616cu;
    // NOP
    // 0x196170: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x196170u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x196174: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x196174u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x196178: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x196178u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x19617c: 0xc05345c  jal         func_14D170
    ctx->pc = 0x19617Cu;
    SET_GPR_U32(ctx, 31, 0x196184u);
    ctx->pc = 0x196180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19617Cu;
    // 0x196180: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x19617Cu, 0x196184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196184u;
label_196184:
    // 0x196184: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x196184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x196188: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x196188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x19618c: 0x8c42fd48  lw          $v0, -0x2B8($v0)
    ctx->pc = 0x19618cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196190: 0x4618a841  sub.s       $f1, $f21, $f24
    ctx->pc = 0x196190u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[24]);
    // 0x196194: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x196194u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x196198: 0xd84400b0  lqc2        $vf4, 0xB0($v0)
    ctx->pc = 0x196198u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 176)));
    // 0x19619c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x19619cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1961a0: 0x0  nop
    ctx->pc = 0x1961a0u;
    // NOP
    // 0x1961a4: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x1961a4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1961a8: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1961a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1961ac: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x1961acu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1961b0: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x1961b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1961b4: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x1961b4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1961b8: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x1961b8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1961bc: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1961bcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1961c0: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x1961c0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1961c4: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1961C4u;
    SET_GPR_U32(ctx, 31, 0x1961CCu);
    ctx->pc = 0x1961C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1961C4u;
    // 0x1961c8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1961C4u, 0x1961CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1961CCu;
label_1961cc:
    // 0x1961cc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1961ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1961d0: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x1961d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1961d4: 0x8c42fd48  lw          $v0, -0x2B8($v0)
    ctx->pc = 0x1961d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x1961d8: 0x4600b800  add.s       $f0, $f23, $f0
    ctx->pc = 0x1961d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
    // 0x1961dc: 0xd84400c0  lqc2        $vf4, 0xC0($v0)
    ctx->pc = 0x1961dcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x1961e0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1961e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1961e4: 0x0  nop
    ctx->pc = 0x1961e4u;
    // NOP
    // 0x1961e8: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x1961e8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1961ec: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1961ecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1961f0: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x1961f0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1961f4: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x1961f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1961f8: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x1961f8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1961fc: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x1961fcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x196200: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x196200u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x196204: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x196204u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x196208: 0xc05345c  jal         func_14D170
    ctx->pc = 0x196208u;
    SET_GPR_U32(ctx, 31, 0x196210u);
    ctx->pc = 0x19620Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196208u;
    // 0x19620c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x196208u, 0x196210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196210u;
label_196210:
    // 0x196210: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x196210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x196214: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x196214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x196218: 0x8c42fd48  lw          $v0, -0x2B8($v0)
    ctx->pc = 0x196218u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x19621c: 0x4617a841  sub.s       $f1, $f21, $f23
    ctx->pc = 0x19621cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[23]);
    // 0x196220: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x196220u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x196224: 0xd84400d0  lqc2        $vf4, 0xD0($v0)
    ctx->pc = 0x196224u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 208)));
    // 0x196228: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x196228u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x19622c: 0x0  nop
    ctx->pc = 0x19622cu;
    // NOP
    // 0x196230: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x196230u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x196234: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x196234u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x196238: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x196238u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x19623c: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x19623cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x196240: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x196240u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x196244: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x196244u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x196248: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x196248u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x19624c: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x19624cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x196250: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x196250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x196254: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x196254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x196258: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x196258u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19625c: 0xc05345c  jal         func_14D170
    ctx->pc = 0x19625Cu;
    SET_GPR_U32(ctx, 31, 0x196264u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x19625Cu, 0x196264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196264u;
label_196264:
    // 0x196264: 0x3c033f33  lui         $v1, 0x3F33
    ctx->pc = 0x196264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16179 << 16));
    // 0x196268: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x196268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x19626c: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x19626cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x196270: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x196270u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x196274: 0x0  nop
    ctx->pc = 0x196274u;
    // NOP
    // 0x196278: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x196278u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x19627c: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x19627cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x196280: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x196280u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x196284: 0x0  nop
    ctx->pc = 0x196284u;
    // NOP
    // 0x196288: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x196288u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x19628c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x19628cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x196290: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x196290u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x196294: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x196294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x196298: 0xc7a40140  lwc1        $f4, 0x140($sp)
    ctx->pc = 0x196298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x19629c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x19629cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1962a0: 0xc7a50130  lwc1        $f5, 0x130($sp)
    ctx->pc = 0x1962a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1962a4: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x1962a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1962a8: 0xc7a200a0  lwc1        $f2, 0xA0($sp)
    ctx->pc = 0x1962a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1962ac: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x1962acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x1962b0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1962b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1962b4: 0x8c63fd48  lw          $v1, -0x2B8($v1)
    ctx->pc = 0x1962b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966600)));
    // 0x1962b8: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x1962b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1962bc: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x1962bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1962c0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1962c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1962c4: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1962c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1962c8: 0x46022080  add.s       $f2, $f4, $f2
    ctx->pc = 0x1962c8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x1962cc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1962ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1962d0: 0x46021818  adda.s      $f3, $f2
    ctx->pc = 0x1962d0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[2]));
    // 0x1962d4: 0x4605b09d  msub.s      $f2, $f22, $f5
    ctx->pc = 0x1962d4u;
    ctx->f[2] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[22], ctx->f[5]));
    // 0x1962d8: 0xe46200e0  swc1        $f2, 0xE0($v1)
    ctx->pc = 0x1962d8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 224), bits); }
    // 0x1962dc: 0xc7a20144  lwc1        $f2, 0x144($sp)
    ctx->pc = 0x1962dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1962e0: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1962e0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1962e4: 0xe46100e4  swc1        $f1, 0xE4($v1)
    ctx->pc = 0x1962e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 228), bits); }
    // 0x1962e8: 0xc7a10148  lwc1        $f1, 0x148($sp)
    ctx->pc = 0x1962e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1962ec: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x1962ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1962f0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1962f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1962f4: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x1962f4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x1962f8: 0x4602b01d  msub.s      $f0, $f22, $f2
    ctx->pc = 0x1962f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[22], ctx->f[2]));
    // 0x1962fc: 0xe46000e8  swc1        $f0, 0xE8($v1)
    ctx->pc = 0x1962fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 232), bits); }
    // 0x196300: 0x8c42fd48  lw          $v0, -0x2B8($v0)
    ctx->pc = 0x196300u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196304: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x196304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x196308: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x196308u;
    SET_GPR_U32(ctx, 31, 0x196310u);
    ctx->pc = 0x19630Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196308u;
    // 0x19630c: 0x24500590  addiu       $s0, $v0, 0x590 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x196308u, 0x196310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196310u;
label_196310:
    // 0x196310: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x196310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x196314: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x196314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x196318: 0x5062000e  beql        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x196318u;
    {
        const bool branch_taken_0x196318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x196318) {
            ctx->pc = 0x19631Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x196318u;
            // 0x19631c: 0x4600adc6  mov.s       $f23, $f21 (Delay Slot)
            ctx->f[23] = FPU_MOV_S(ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x196354u;
            goto label_196354;
        }
    }
    ctx->pc = 0x196320u;
    // 0x196320: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x196320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196324: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x196324u;
    {
        const bool branch_taken_0x196324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x196324) {
            ctx->pc = 0x196328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x196324u;
            // 0x196328: 0x3c02bf80  lui         $v0, 0xBF80 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196348u;
            goto label_196348;
        }
    }
    ctx->pc = 0x19632Cu;
    // 0x19632c: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x19632Cu;
    {
        const bool branch_taken_0x19632c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19632c) {
            ctx->pc = 0x196330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19632Cu;
            // 0x196330: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19633Cu;
            goto label_19633c;
        }
    }
    ctx->pc = 0x196334u;
    // 0x196334: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x196334u;
    {
        const bool branch_taken_0x196334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196334u;
        // 0x196338: 0x3c02bf80  lui         $v0, 0xBF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196334) {
            ctx->pc = 0x196364u;
            goto label_196364;
        }
    }
    ctx->pc = 0x19633Cu;
label_19633c:
    // 0x19633c: 0x4482b800  mtc1        $v0, $f23
    ctx->pc = 0x19633cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x196340: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x196340u;
    {
        const bool branch_taken_0x196340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196340u;
        // 0x196344: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x196340) {
            ctx->pc = 0x196370u;
            goto label_196370;
        }
    }
    ctx->pc = 0x196348u;
label_196348:
    // 0x196348: 0x4482b800  mtc1        $v0, $f23
    ctx->pc = 0x196348u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x19634c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19634Cu;
    {
        const bool branch_taken_0x19634c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19634Cu;
        // 0x196350: 0x3c024040  lui         $v0, 0x4040 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19634c) {
            ctx->pc = 0x196374u;
            goto label_196374;
        }
    }
    ctx->pc = 0x196354u;
label_196354:
    // 0x196354: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x196354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x196358: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x196358u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x19635c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19635Cu;
    {
        const bool branch_taken_0x19635c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19635c) {
            ctx->pc = 0x196370u;
            goto label_196370;
        }
    }
    ctx->pc = 0x196364u;
label_196364:
    // 0x196364: 0x4482b800  mtc1        $v0, $f23
    ctx->pc = 0x196364u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x196368: 0x0  nop
    ctx->pc = 0x196368u;
    // NOP
    // 0x19636c: 0x4600bd46  mov.s       $f21, $f23
    ctx->pc = 0x19636cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[23]);
label_196370:
    // 0x196370: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x196370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
label_196374:
    // 0x196374: 0x4482c800  mtc1        $v0, $f25
    ctx->pc = 0x196374u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x196378: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x196378u;
    SET_GPR_U32(ctx, 31, 0x196380u);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x196378u, 0x196380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196380u;
label_196380:
    // 0x196380: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x196380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196384: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x196384u;
    {
        const bool branch_taken_0x196384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x196384) {
            ctx->pc = 0x1963A0u;
            goto label_1963a0;
        }
    }
    ctx->pc = 0x19638Cu;
    // 0x19638c: 0x3c023f99  lui         $v0, 0x3F99
    ctx->pc = 0x19638cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16281 << 16));
    // 0x196390: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x196390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x196394: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x196394u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x196398: 0x0  nop
    ctx->pc = 0x196398u;
    // NOP
    // 0x19639c: 0x4600ce42  mul.s       $f25, $f25, $f0
    ctx->pc = 0x19639cu;
    ctx->f[25] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
label_1963a0:
    // 0x1963a0: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1963a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1963a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1963a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1963a8: 0xc7b60130  lwc1        $f22, 0x130($sp)
    ctx->pc = 0x1963a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1963ac: 0x46190602  mul.s       $f24, $f0, $f25
    ctx->pc = 0x1963acu;
    ctx->f[24] = FPU_MUL_S(ctx->f[0], ctx->f[25]);
    // 0x1963b0: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1963B0u;
    SET_GPR_U32(ctx, 31, 0x1963B8u);
    ctx->pc = 0x1963B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1963B0u;
    // 0x1963b4: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1963B0u, 0x1963B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1963B8u;
label_1963b8:
    // 0x1963b8: 0x4619a302  mul.s       $f12, $f20, $f25
    ctx->pc = 0x1963b8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[25]);
    // 0x1963bc: 0x4600b81a  mula.s      $f23, $f0
    ctx->pc = 0x1963bcu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[23], ctx->f[0]));
    // 0x1963c0: 0x4619b01c  madd.s      $f0, $f22, $f25
    ctx->pc = 0x1963c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[22], ctx->f[25]));
    // 0x1963c4: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1963C4u;
    SET_GPR_U32(ctx, 31, 0x1963CCu);
    ctx->pc = 0x1963C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1963C4u;
    // 0x1963c8: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1963C4u, 0x1963CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1963CCu;
label_1963cc:
    // 0x1963cc: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x1963ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x1963d0: 0xc6340000  lwc1        $f20, 0x0($s1)
    ctx->pc = 0x1963d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1963d4: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1963D4u;
    SET_GPR_U32(ctx, 31, 0x1963DCu);
    ctx->pc = 0x1963D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1963D4u;
    // 0x1963d8: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1963D4u, 0x1963DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1963DCu;
label_1963dc:
    // 0x1963dc: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x1963dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x1963e0: 0x3c05c040  lui         $a1, 0xC040
    ctx->pc = 0x1963e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49216 << 16));
    // 0x1963e4: 0x4600a81a  mula.s      $f21, $f0
    ctx->pc = 0x1963e4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[21], ctx->f[0]));
    // 0x1963e8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1963e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1963ec: 0x4619a01c  madd.s      $f0, $f20, $f25
    ctx->pc = 0x1963ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[25]));
    // 0x1963f0: 0x23940  sll         $a3, $v0, 5
    ctx->pc = 0x1963f0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1963f4: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x1963f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x1963f8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1963f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1963fc: 0x8c46fd48  lw          $a2, -0x2B8($v0)
    ctx->pc = 0x1963fcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196400: 0x3c044040  lui         $a0, 0x4040
    ctx->pc = 0x196400u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16448 << 16));
    // 0x196404: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x196404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x196408: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x196408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x19640c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19640cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196410: 0xacc50a40  sw          $a1, 0xA40($a2)
    ctx->pc = 0x196410u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 2624), GPR_U32(ctx, 5));
    // 0x196414: 0xacc50a44  sw          $a1, 0xA44($a2)
    ctx->pc = 0x196414u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 2628), GPR_U32(ctx, 5));
    // 0x196418: 0xacc00a48  sw          $zero, 0xA48($a2)
    ctx->pc = 0x196418u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 2632), GPR_U32(ctx, 0));
    // 0x19641c: 0xacc50a58  sw          $a1, 0xA58($a2)
    ctx->pc = 0x19641cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 2648), GPR_U32(ctx, 5));
    // 0x196420: 0xacc40a5c  sw          $a0, 0xA5C($a2)
    ctx->pc = 0x196420u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 2652), GPR_U32(ctx, 4));
    // 0x196424: 0xacc00a60  sw          $zero, 0xA60($a2)
    ctx->pc = 0x196424u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 2656), GPR_U32(ctx, 0));
    // 0x196428: 0xacc40a70  sw          $a0, 0xA70($a2)
    ctx->pc = 0x196428u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 2672), GPR_U32(ctx, 4));
    // 0x19642c: 0xacc50a74  sw          $a1, 0xA74($a2)
    ctx->pc = 0x19642cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 2676), GPR_U32(ctx, 5));
    // 0x196430: 0xacc00a78  sw          $zero, 0xA78($a2)
    ctx->pc = 0x196430u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 2680), GPR_U32(ctx, 0));
    // 0x196434: 0xa0c30a4f  sb          $v1, 0xA4F($a2)
    ctx->pc = 0x196434u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2639), (uint8_t)GPR_U32(ctx, 3));
    // 0x196438: 0x90c30a4f  lbu         $v1, 0xA4F($a2)
    ctx->pc = 0x196438u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2639)));
    // 0x19643c: 0xa0c30a67  sb          $v1, 0xA67($a2)
    ctx->pc = 0x19643cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2663), (uint8_t)GPR_U32(ctx, 3));
    // 0x196440: 0x90c30a4f  lbu         $v1, 0xA4F($a2)
    ctx->pc = 0x196440u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2639)));
    // 0x196444: 0xa0c30a7f  sb          $v1, 0xA7F($a2)
    ctx->pc = 0x196444u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2687), (uint8_t)GPR_U32(ctx, 3));
    // 0x196448: 0x90c30a4f  lbu         $v1, 0xA4F($a2)
    ctx->pc = 0x196448u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2639)));
    // 0x19644c: 0xa0c30a97  sb          $v1, 0xA97($a2)
    ctx->pc = 0x19644cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2711), (uint8_t)GPR_U32(ctx, 3));
label_196450:
    // 0x196450: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x196450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x196454: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x196454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x196458: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x196458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19645c: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x19645cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x196460: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x196460u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x196464: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x196464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x196468: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x196468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19646c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x19646cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x196470: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x196470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x196474: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x196474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x196478: 0x3e00008  jr          $ra
    ctx->pc = 0x196478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196478u;
        // 0x19647c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196480u;
}
