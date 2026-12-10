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

// Function: sub_001A0580
// Address: 0x1a0580 - 0x1a06a0
void sub_001A0580_0x1a0580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0580_0x1a0580");
#endif

    ctx->pc = 0x1a0580u;

    // 0x1a0580: 0x8f839b9c  lw          $v1, -0x6464($gp)
    ctx->pc = 0x1a0580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x1a0584: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1a0584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1a0588: 0x14600038  bnez        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x1A0588u;
    {
        const bool branch_taken_0x1a0588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0588) {
            ctx->pc = 0x1A066Cu;
            goto label_1a066c;
        }
    }
    ctx->pc = 0x1A0590u;
    // 0x1a0590: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1a0590u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1a0594: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0598: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1a0598u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1a059c: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x1a059cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x1a05a0: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1a05a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1a05a4: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x1a05a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x1a05a8: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x1a05a8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x500020u));
    // 0x1a05ac: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x1a05acu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x500010u));
    // 0x1a05b0: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1a05b0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1a05b4: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    ctx->pc = 0x1a05b4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1a05b8: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x1a05b8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a05bc: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x1a05bcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a05c0: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x1a05c0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1a05c4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x1a05c4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1a05c8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x1a05c8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1a05cc: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x1a05ccu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1a05d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a05d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a05d4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1a05d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a05d8: 0x0  nop
    ctx->pc = 0x1a05d8u;
    // NOP
    // 0x1a05dc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1a05dcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a05e0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1A05E0u;
    {
        const bool branch_taken_0x1a05e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a05e0) {
            ctx->pc = 0x1A0608u;
            goto label_1a0608;
        }
    }
    ctx->pc = 0x1A05E8u;
    // 0x1a05e8: 0x3c05461c  lui         $a1, 0x461C
    ctx->pc = 0x1a05e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17948 << 16));
    // 0x1a05ec: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a05ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a05f0: 0x34a64000  ori         $a2, $a1, 0x4000
    ctx->pc = 0x1a05f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16384);
    // 0x1a05f4: 0xac660030  sw          $a2, 0x30($v1)
    ctx->pc = 0x1a05f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x500030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500030u, _value); } while (0);
    // 0x1a05f8: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x1a05f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x1a05fc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a05fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0600: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A0600u;
    {
        const bool branch_taken_0x1a0600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0600u;
        // 0x1a0604: 0xac650048  sw          $a1, 0x48($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0600) {
            ctx->pc = 0x1A0658u;
            goto label_1a0658;
        }
    }
    ctx->pc = 0x1A0608u;
label_1a0608:
    // 0x1a0608: 0x0  nop
    ctx->pc = 0x1a0608u;
    // NOP
    // 0x1a060c: 0x0  nop
    ctx->pc = 0x1a060cu;
    // NOP
    // 0x1a0610: 0x460100c4  c1          0x100C4
    ctx->pc = 0x1a0610u;
    ctx->f[3] = FPU_SQRT_S(ctx->f[1]);
    // 0x1a0614: 0x3c090050  lui         $t1, 0x50
    ctx->pc = 0x1a0614u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)80 << 16));
    // 0x1a0618: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x1a0618u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x1a061c: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1a061cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1a0620: 0x3c0a0050  lui         $t2, 0x50
    ctx->pc = 0x1a0620u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)80 << 16));
    // 0x1a0624: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x1a0624u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x1a0628: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1a0628u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1a062c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a062cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0630: 0xc5220040  lwc1        $f2, 0x40($t1)
    ctx->pc = 0x1a0630u;
    { uint32_t bits = FAST_READ32(0x500040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a0634: 0xc4e10044  lwc1        $f1, 0x44($a3)
    ctx->pc = 0x1a0634u;
    { uint32_t bits = FAST_READ32(0x500044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a0638: 0xc4a00048  lwc1        $f0, 0x48($a1)
    ctx->pc = 0x1a0638u;
    { uint32_t bits = FAST_READ32(0x500048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a063c: 0xe5430030  swc1        $f3, 0x30($t2)
    ctx->pc = 0x1a063cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500030u, _value); } while (0); }
    // 0x1a0640: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x1a0640u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x1a0644: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x1a0644u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x1a0648: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1a0648u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1a064c: 0xe5020040  swc1        $f2, 0x40($t0)
    ctx->pc = 0x1a064cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500040u, _value); } while (0); }
    // 0x1a0650: 0xe4c10044  swc1        $f1, 0x44($a2)
    ctx->pc = 0x1a0650u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500044u, _value); } while (0); }
    // 0x1a0654: 0xe4600048  swc1        $f0, 0x48($v1)
    ctx->pc = 0x1a0654u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500048u, _value); } while (0); }
label_1a0658:
    // 0x1a0658: 0x8f859b9c  lw          $a1, -0x6464($gp)
    ctx->pc = 0x1a0658u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x1a065c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a065cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0660: 0xac60004c  sw          $zero, 0x4C($v1)
    ctx->pc = 0x1a0660u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50004Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50004Cu, _value); } while (0);
    // 0x1a0664: 0x34a30001  ori         $v1, $a1, 0x1
    ctx->pc = 0x1a0664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    // 0x1a0668: 0xaf839b9c  sw          $v1, -0x6464($gp)
    ctx->pc = 0x1a0668u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 3));
label_1a066c:
    // 0x1a066c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a066cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0670: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1a0670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1a0674: 0xc4600040  lwc1        $f0, 0x40($v1)
    ctx->pc = 0x1a0674u;
    { uint32_t bits = FAST_READ32(0x500040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a0678: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1a0678u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1a067c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a067cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0680: 0xc4a00044  lwc1        $f0, 0x44($a1)
    ctx->pc = 0x1a0680u;
    { uint32_t bits = FAST_READ32(0x500044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a0684: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x1a0684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1a0688: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x1a0688u;
    { uint32_t bits = FAST_READ32(0x500048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a068c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A068Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A068Cu;
        // 0x1a0690: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A068Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0694u;
    // 0x1a0694: 0x0  nop
    ctx->pc = 0x1a0694u;
    // NOP
    // 0x1a0698: 0x0  nop
    ctx->pc = 0x1a0698u;
    // NOP
    // 0x1a069c: 0x0  nop
    ctx->pc = 0x1a069cu;
    // NOP
    ctx->pc = 0x1a06a0u;
}
