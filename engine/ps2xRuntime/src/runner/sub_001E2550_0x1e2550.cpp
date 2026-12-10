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

// Function: sub_001E2550
// Address: 0x1e2550 - 0x1e26f0
void sub_001E2550_0x1e2550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2550_0x1e2550");
#endif

    switch (ctx->pc) {
        case 0x1e256cu: goto label_1e256c;
        case 0x1e2600u: goto label_1e2600;
        case 0x1e264cu: goto label_1e264c;
        case 0x1e2668u: goto label_1e2668;
        default: break;
    }

    ctx->pc = 0x1e2550u;

    // 0x1e2550: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e2550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1e2554: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1e2554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e2558: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e2558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e255c: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x1e255cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e2560: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e2560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e2564: 0x11000008  beqz        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E2564u;
    {
        const bool branch_taken_0x1e2564 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2564u;
        // 0x1e2568: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2564) {
            ctx->pc = 0x1E2588u;
            goto label_1e2588;
        }
    }
    ctx->pc = 0x1E256Cu;
label_1e256c:
    // 0x1e256c: 0xa1000000  sb          $zero, 0x0($t0)
    ctx->pc = 0x1e256cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e2570: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1e2570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1e2574: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1e2574u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1e2578: 0x0  nop
    ctx->pc = 0x1e2578u;
    // NOP
    // 0x1e257c: 0x0  nop
    ctx->pc = 0x1e257cu;
    // NOP
    // 0x1e2580: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E2580u;
    {
        const bool branch_taken_0x1e2580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2580) {
            ctx->pc = 0x1E256Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e256c;
        }
    }
    ctx->pc = 0x1E2588u;
label_1e2588:
    // 0x1e2588: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2588u;
    {
        const bool branch_taken_0x1e2588 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2588) {
            ctx->pc = 0x1E2594u;
            goto label_1e2594;
        }
    }
    ctx->pc = 0x1E2590u;
    // 0x1e2590: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1e2590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1e2594:
    // 0x1e2594: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e2594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e2598: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x1e2598u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x1e259c: 0xc461ab84  lwc1        $f1, -0x547C($v1)
    ctx->pc = 0x1e259cu;
    { uint32_t bits = FAST_READ32(0x50AB84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e25a0: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x1e25a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1e25a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e25a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e25a8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e25a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e25ac: 0xc460ab80  lwc1        $f0, -0x5480($v1)
    ctx->pc = 0x1e25acu;
    { uint32_t bits = FAST_READ32(0x50AB80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e25b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e25b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e25b4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e25b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e25b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e25b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e25bc: 0xe501abe0  swc1        $f1, -0x5420($t0)
    ctx->pc = 0x1e25bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4294945760), bits); }
    // 0x1e25c0: 0x10200043  beqz        $at, . + 4 + (0x43 << 2)
    ctx->pc = 0x1E25C0u;
    {
        const bool branch_taken_0x1e25c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E25C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E25C0u;
        // 0x1e25c4: 0xe460abe4  swc1        $f0, -0x541C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294945764), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e25c0) {
            ctx->pc = 0x1E26D0u;
            goto label_1e26d0;
        }
    }
    ctx->pc = 0x1E25C8u;
    // 0x1e25c8: 0x3c034500  lui         $v1, 0x4500
    ctx->pc = 0x1e25c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17664 << 16));
    // 0x1e25cc: 0x27b10044  addiu       $s1, $sp, 0x44
    ctx->pc = 0x1e25ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1e25d0: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x1e25d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1e25d4: 0x27b00048  addiu       $s0, $sp, 0x48
    ctx->pc = 0x1e25d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1e25d8: 0x27b9004c  addiu       $t9, $sp, 0x4C
    ctx->pc = 0x1e25d8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1e25dc: 0x3c0d0051  lui         $t5, 0x51
    ctx->pc = 0x1e25dcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)81 << 16));
    // 0x1e25e0: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x1e25e0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x1e25e4: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x1e25e4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x1e25e8: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x1e25e8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x1e25ec: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x1e25ecu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x1e25f0: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x1e25f0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x1e25f4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e25f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e25f8: 0x27b80040  addiu       $t8, $sp, 0x40
    ctx->pc = 0x1e25f8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1e25fc: 0x3c0e0051  lui         $t6, 0x51
    ctx->pc = 0x1e25fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)81 << 16));
label_1e2600:
    // 0x1e2600: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x1e2600u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e2604: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x1e2604u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e2608: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1e2608u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1e260c: 0xfb060000  sqc2        $vf6, 0x0($t8)
    ctx->pc = 0x1e260cu;
    WRITE128(ADD32(GPR_U32(ctx, 24), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1e2610: 0xc5c0ab84  lwc1        $f0, -0x547C($t6)
    ctx->pc = 0x1e2610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294945668)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2614: 0xc78380c0  lwc1        $f3, -0x7F40($gp)
    ctx->pc = 0x1e2614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e2618: 0xc6240000  lwc1        $f4, 0x0($s1)
    ctx->pc = 0x1e2618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e261c: 0xc7a20040  lwc1        $f2, 0x40($sp)
    ctx->pc = 0x1e261cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e2620: 0x468001a0  cvt.s.w     $f6, $f0
    ctx->pc = 0x1e2620u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1e2624: 0x46051000  add.s       $f0, $f2, $f5
    ctx->pc = 0x1e2624u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x1e2628: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1e2628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e262c: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x1e262cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x1e2630: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1e2630u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1e2634: 0x46051800  add.s       $f0, $f3, $f5
    ctx->pc = 0x1e2634u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x1e2638: 0x46060836  c.le.s      $f1, $f6
    ctx->pc = 0x1e2638u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e263c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E263Cu;
    {
        const bool branch_taken_0x1e263c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E2640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E263Cu;
        // 0x1e2640: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e263c) {
            ctx->pc = 0x1E264Cu;
            goto label_1e264c;
        }
    }
    ctx->pc = 0x1E2644u;
    // 0x1e2644: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E2644u;
    {
        const bool branch_taken_0x1e2644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2644u;
        // 0x1e2648: 0xc580abe0  lwc1        $f0, -0x5420($t4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 4294945760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2644) {
            ctx->pc = 0x1E266Cu;
            goto label_1e266c;
        }
    }
    ctx->pc = 0x1E264Cu;
label_1e264c:
    // 0x1e264c: 0xc5a0ab80  lwc1        $f0, -0x5480($t5)
    ctx->pc = 0x1e264cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 4294945664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2650: 0x468001a0  cvt.s.w     $f6, $f0
    ctx->pc = 0x1e2650u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1e2654: 0x46060834  c.lt.s      $f1, $f6
    ctx->pc = 0x1e2654u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e2658: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2658u;
    {
        const bool branch_taken_0x1e2658 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e2658) {
            ctx->pc = 0x1E265Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2658u;
            // 0x1e265c: 0x46000986  mov.s       $f6, $f1 (Delay Slot)
            ctx->f[6] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2668u;
            goto label_1e2668;
        }
    }
    ctx->pc = 0x1E2660u;
    // 0x1e2660: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1E2660u;
    {
        const bool branch_taken_0x1e2660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2660) {
            ctx->pc = 0x1E2668u;
            goto label_1e2668;
        }
    }
    ctx->pc = 0x1E2668u;
label_1e2668:
    // 0x1e2668: 0xc580abe0  lwc1        $f0, -0x5420($t4)
    ctx->pc = 0x1e2668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 4294945760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e266c:
    // 0x1e266c: 0xe6060000  swc1        $f6, 0x0($s0)
    ctx->pc = 0x1e266cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1e2670: 0x46003034  c.lt.s      $f6, $f0
    ctx->pc = 0x1e2670u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e2674: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2674u;
    {
        const bool branch_taken_0x1e2674 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E2678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2674u;
        // 0x1e2678: 0xe7260000  swc1        $f6, 0x0($t9) (Delay Slot)
        { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 25), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2674) {
            ctx->pc = 0x1E2680u;
            goto label_1e2680;
        }
    }
    ctx->pc = 0x1E267Cu;
    // 0x1e267c: 0xe566abe0  swc1        $f6, -0x5420($t3)
    ctx->pc = 0x1e267cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 4294945760), bits); }
label_1e2680:
    // 0x1e2680: 0xc540abe4  lwc1        $f0, -0x541C($t2)
    ctx->pc = 0x1e2680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 4294945764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2684: 0x46003036  c.le.s      $f6, $f0
    ctx->pc = 0x1e2684u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e2688: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2688u;
    {
        const bool branch_taken_0x1e2688 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e2688) {
            ctx->pc = 0x1E2694u;
            goto label_1e2694;
        }
    }
    ctx->pc = 0x1E2690u;
    // 0x1e2690: 0xe526abe4  swc1        $f6, -0x541C($t1)
    ctx->pc = 0x1e2690u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 4294945764), bits); }
label_1e2694:
    // 0x1e2694: 0xc502ab8c  lwc1        $f2, -0x5474($t0)
    ctx->pc = 0x1e2694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4294945676)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e2698: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1e2698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e269c: 0xc460ab88  lwc1        $f0, -0x5478($v1)
    ctx->pc = 0x1e269cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294945672)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e26a0: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1e26a0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1e26a4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e26a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e26a8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1e26a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1e26ac: 0xdb040000  lqc2        $vf4, 0x0($t8)
    ctx->pc = 0x1e26acu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x1e26b0: 0x4b85217d  vftoi4.xy   $vf5, $vf4
    ctx->pc = 0x1e26b0u;
    { __m128 src = ctx->vu0_vf[4]; src = _mm_mul_ps(src, _mm_set1_ps(16.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1e26b4: 0x4a65217c  vftoi0.zw   $vf5, $vf4
    ctx->pc = 0x1e26b4u;
    { __m128 src = ctx->vu0_vf[4]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1e26b8: 0xf8850000  sqc2        $vf5, 0x0($a0)
    ctx->pc = 0x1e26b8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1e26bc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1e26bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1e26c0: 0x247782a  slt         $t7, $s2, $a3
    ctx->pc = 0x1e26c0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1e26c4: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1e26c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1e26c8: 0x15e0ffcd  bnez        $t7, . + 4 + (-0x33 << 2)
    ctx->pc = 0x1E26C8u;
    {
        const bool branch_taken_0x1e26c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E26CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E26C8u;
        // 0x1e26cc: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e26c8) {
            ctx->pc = 0x1E2600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2600;
        }
    }
    ctx->pc = 0x1E26D0u;
label_1e26d0:
    // 0x1e26d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e26d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e26d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e26d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e26d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e26d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e26dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E26DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E26E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E26DCu;
        // 0x1e26e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E26DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E26E4u;
    // 0x1e26e4: 0x0  nop
    ctx->pc = 0x1e26e4u;
    // NOP
    // 0x1e26e8: 0x0  nop
    ctx->pc = 0x1e26e8u;
    // NOP
    // 0x1e26ec: 0x0  nop
    ctx->pc = 0x1e26ecu;
    // NOP
    ctx->pc = 0x1e26f0u;
}
