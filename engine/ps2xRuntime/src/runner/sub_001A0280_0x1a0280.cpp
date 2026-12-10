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

// Function: sub_001A0280
// Address: 0x1a0280 - 0x1a0380
void sub_001A0280_0x1a0280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0280_0x1a0280");
#endif

    ctx->pc = 0x1a0280u;

    // 0x1a0280: 0x8f829b9c  lw          $v0, -0x6464($gp)
    ctx->pc = 0x1a0280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x1a0284: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a0284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a0288: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1A0288u;
    {
        const bool branch_taken_0x1a0288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0288) {
            ctx->pc = 0x1A036Cu;
            goto label_1a036c;
        }
    }
    ctx->pc = 0x1A0290u;
    // 0x1a0290: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0294: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a0294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a0298: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a0298u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a029c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1a029cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1a02a0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1a02a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1a02a4: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x1a02a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x1a02a8: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1a02a8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x500020u));
    // 0x1a02ac: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x1a02acu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x500010u));
    // 0x1a02b0: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1a02b0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1a02b4: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x1a02b4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1a02b8: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1a02b8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a02bc: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x1a02bcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a02c0: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x1a02c0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1a02c4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x1a02c4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1a02c8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x1a02c8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1a02cc: 0x48222800  qmfc2.ni    $v0, $vf5
    ctx->pc = 0x1a02ccu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1a02d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a02d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a02d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a02d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a02d8: 0x0  nop
    ctx->pc = 0x1a02d8u;
    // NOP
    // 0x1a02dc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1a02dcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a02e0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1A02E0u;
    {
        const bool branch_taken_0x1a02e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a02e0) {
            ctx->pc = 0x1A0308u;
            goto label_1a0308;
        }
    }
    ctx->pc = 0x1A02E8u;
    // 0x1a02e8: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x1a02e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x1a02ec: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a02ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a02f0: 0x34644000  ori         $a0, $v1, 0x4000
    ctx->pc = 0x1a02f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x1a02f4: 0xac440030  sw          $a0, 0x30($v0)
    ctx->pc = 0x1a02f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x500030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500030u, _value); } while (0);
    // 0x1a02f8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1a02f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1a02fc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a02fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a0300: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A0300u;
    {
        const bool branch_taken_0x1a0300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0300u;
        // 0x1a0304: 0xac430048  sw          $v1, 0x48($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0300) {
            ctx->pc = 0x1A0358u;
            goto label_1a0358;
        }
    }
    ctx->pc = 0x1A0308u;
label_1a0308:
    // 0x1a0308: 0x0  nop
    ctx->pc = 0x1a0308u;
    // NOP
    // 0x1a030c: 0x0  nop
    ctx->pc = 0x1a030cu;
    // NOP
    // 0x1a0310: 0x460100c4  c1          0x100C4
    ctx->pc = 0x1a0310u;
    ctx->f[3] = FPU_SQRT_S(ctx->f[1]);
    // 0x1a0314: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x1a0314u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x1a0318: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1a0318u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1a031c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a031cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0320: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x1a0320u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x1a0324: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1a0324u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1a0328: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a0328u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a032c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a032cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a0330: 0xc4e20040  lwc1        $f2, 0x40($a3)
    ctx->pc = 0x1a0330u;
    { uint32_t bits = FAST_READ32(0x500040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a0334: 0xc4a10044  lwc1        $f1, 0x44($a1)
    ctx->pc = 0x1a0334u;
    { uint32_t bits = FAST_READ32(0x500044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a0338: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x1a0338u;
    { uint32_t bits = FAST_READ32(0x500048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a033c: 0xe5030030  swc1        $f3, 0x30($t0)
    ctx->pc = 0x1a033cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500030u, _value); } while (0); }
    // 0x1a0340: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x1a0340u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x1a0344: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x1a0344u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x1a0348: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1a0348u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1a034c: 0xe4c20040  swc1        $f2, 0x40($a2)
    ctx->pc = 0x1a034cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500040u, _value); } while (0); }
    // 0x1a0350: 0xe4810044  swc1        $f1, 0x44($a0)
    ctx->pc = 0x1a0350u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500044u, _value); } while (0); }
    // 0x1a0354: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x1a0354u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500048u, _value); } while (0); }
label_1a0358:
    // 0x1a0358: 0x8f839b9c  lw          $v1, -0x6464($gp)
    ctx->pc = 0x1a0358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x1a035c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a035cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a0360: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x1a0360u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50004Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50004Cu, _value); } while (0);
    // 0x1a0364: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x1a0364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1a0368: 0xaf829b9c  sw          $v0, -0x6464($gp)
    ctx->pc = 0x1a0368u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 2));
label_1a036c:
    // 0x1a036c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a036cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a0370: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0370u;
        // 0x1a0374: 0xc4400048  lwc1        $f0, 0x48($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0378u;
    // 0x1a0378: 0x0  nop
    ctx->pc = 0x1a0378u;
    // NOP
    // 0x1a037c: 0x0  nop
    ctx->pc = 0x1a037cu;
    // NOP
    ctx->pc = 0x1a0380u;
}
