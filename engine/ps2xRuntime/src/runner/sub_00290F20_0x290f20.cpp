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

// Function: sub_00290F20
// Address: 0x290f20 - 0x2913e0
void sub_00290F20_0x290f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00290F20_0x290f20");
#endif

    switch (ctx->pc) {
        case 0x290f74u: goto label_290f74;
        default: break;
    }

    ctx->pc = 0x290f20u;

    // 0x290f20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x290f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x290f24: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x290f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x290f28: 0xc443e5c0  lwc1        $f3, -0x1A40($v0)
    ctx->pc = 0x290f28u;
    { uint32_t bits = FAST_READ32(0x38E5C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x290f2c: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x290f2cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x290f30: 0x3c0a0057  lui         $t2, 0x57
    ctx->pc = 0x290f30u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
    // 0x290f34: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x290f34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x290f38: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x290f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x290f3c: 0x27a3002c  addiu       $v1, $sp, 0x2C
    ctx->pc = 0x290f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x290f40: 0x180402d  daddu       $t0, $t4, $zero
    ctx->pc = 0x290f40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290f44: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x290f44u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290f48: 0x254adfb0  addiu       $t2, $t2, -0x2050
    ctx->pc = 0x290f48u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294959024));
    // 0x290f4c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x290f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x290f50: 0xc442e5c4  lwc1        $f2, -0x1A3C($v0)
    ctx->pc = 0x290f50u;
    { uint32_t bits = FAST_READ32(0x38E5C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x290f54: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x290f54u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x290f58: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x290f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x290f5c: 0xc441e5c8  lwc1        $f1, -0x1A38($v0)
    ctx->pc = 0x290f5cu;
    { uint32_t bits = FAST_READ32(0x38E5C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x290f60: 0xe4e20000  swc1        $f2, 0x0($a3)
    ctx->pc = 0x290f60u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x290f64: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x290f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x290f68: 0xc440e5cc  lwc1        $f0, -0x1A34($v0)
    ctx->pc = 0x290f68u;
    { uint32_t bits = FAST_READ32(0x38E5CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290f6c: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x290f6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x290f70: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x290f70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_290f74:
    // 0x290f74: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x290f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x290f78: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x290f78u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x290f7c: 0x91220003  lbu         $v0, 0x3($t1)
    ctx->pc = 0x290f7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x290f80: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x290F80u;
    {
        const bool branch_taken_0x290f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x290f80) {
            ctx->pc = 0x290FD0u;
            goto label_290fd0;
        }
    }
    ctx->pc = 0x290F88u;
    // 0x290f88: 0xc52101d4  lwc1        $f1, 0x1D4($t1)
    ctx->pc = 0x290f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x290f8c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x290f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290f90: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x290f90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290f94: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x290F94u;
    {
        const bool branch_taken_0x290f94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x290f94) {
            ctx->pc = 0x290FA8u;
            goto label_290fa8;
        }
    }
    ctx->pc = 0x290F9Cu;
    // 0x290f9c: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x290f9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x290fa0: 0x160602d  daddu       $t4, $t3, $zero
    ctx->pc = 0x290fa0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290fa4: 0x0  nop
    ctx->pc = 0x290fa4u;
    // NOP
label_290fa8:
    // 0x290fa8: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x290fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x290fac: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x290facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290fb0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x290fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x290fb4: 0xc44101d4  lwc1        $f1, 0x1D4($v0)
    ctx->pc = 0x290fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x290fb8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x290fb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290fbc: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x290FBCu;
    {
        const bool branch_taken_0x290fbc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290fbc) {
            ctx->pc = 0x290FD0u;
            goto label_290fd0;
        }
    }
    ctx->pc = 0x290FC4u;
    // 0x290fc4: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x290fc4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x290fc8: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x290fc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290fcc: 0x0  nop
    ctx->pc = 0x290fccu;
    // NOP
label_290fd0:
    // 0x290fd0: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x290fd0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x290fd4: 0x29610017  slti        $at, $t3, 0x17
    ctx->pc = 0x290fd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x290fd8: 0x1420ffe6  bnez        $at, . + 4 + (-0x1A << 2)
    ctx->pc = 0x290FD8u;
    {
        const bool branch_taken_0x290fd8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x290FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290FD8u;
        // 0x290fdc: 0x254a0240  addiu       $t2, $t2, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290fd8) {
            ctx->pc = 0x290F74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290f74;
        }
    }
    ctx->pc = 0x290FE0u;
    // 0x290fe0: 0x5800026  bltz        $t4, . + 4 + (0x26 << 2)
    ctx->pc = 0x290FE0u;
    {
        const bool branch_taken_0x290fe0 = (GPR_S64(ctx, 12) < 0);
        ctx->pc = 0x290FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290FE0u;
        // 0x290fe4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290fe0) {
            ctx->pc = 0x29107Cu;
            goto label_29107c;
        }
    }
    ctx->pc = 0x290FE8u;
    // 0x290fe8: 0xc48c0  sll         $t1, $t4, 3
    ctx->pc = 0x290fe8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x290fec: 0x3c0b0057  lui         $t3, 0x57
    ctx->pc = 0x290fecu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)87 << 16));
    // 0x290ff0: 0x12c4821  addu        $t1, $t1, $t4
    ctx->pc = 0x290ff0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 12)));
    // 0x290ff4: 0x3c0a0057  lui         $t2, 0x57
    ctx->pc = 0x290ff4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
    // 0x290ff8: 0x96980  sll         $t5, $t1, 6
    ctx->pc = 0x290ff8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 9), 6));
    // 0x290ffc: 0x256be090  addiu       $t3, $t3, -0x1F70
    ctx->pc = 0x290ffcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294959248));
    // 0x291000: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x291000u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x291004: 0x254ae094  addiu       $t2, $t2, -0x1F6C
    ctx->pc = 0x291004u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294959252));
    // 0x291008: 0x16d6021  addu        $t4, $t3, $t5
    ctx->pc = 0x291008u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x29100c: 0x2529e098  addiu       $t1, $t1, -0x1F68
    ctx->pc = 0x29100cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294959256));
    // 0x291010: 0x12d5821  addu        $t3, $t1, $t5
    ctx->pc = 0x291010u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 13)));
    // 0x291014: 0x14d5021  addu        $t2, $t2, $t5
    ctx->pc = 0x291014u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 13)));
    // 0x291018: 0xc5410000  lwc1        $f1, 0x0($t2)
    ctx->pc = 0x291018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29101c: 0x3c093f80  lui         $t1, 0x3F80
    ctx->pc = 0x29101cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16256 << 16));
    // 0x291020: 0xc5820000  lwc1        $f2, 0x0($t4)
    ctx->pc = 0x291020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x291024: 0xac690000  sw          $t1, 0x0($v1)
    ctx->pc = 0x291024u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
    // 0x291028: 0xc5600000  lwc1        $f0, 0x0($t3)
    ctx->pc = 0x291028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29102c: 0x3c09005c  lui         $t1, 0x5C
    ctx->pc = 0x29102cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)92 << 16));
    // 0x291030: 0x25291d10  addiu       $t1, $t1, 0x1D10
    ctx->pc = 0x291030u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 7440));
    // 0x291034: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x291034u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x291038: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x291038u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x29103c: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x29103cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x291040: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x291040u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x291044: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x291044u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x291048: 0xd9250000  lqc2        $vf5, 0x0($t1)
    ctx->pc = 0x291048u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1D10u));
    // 0x29104c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x29104cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x291050: 0xf9460000  sqc2        $vf6, 0x0($t2)
    ctx->pc = 0x291050u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x291054: 0x3c09005c  lui         $t1, 0x5C
    ctx->pc = 0x291054u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)92 << 16));
    // 0x291058: 0x25291c20  addiu       $t1, $t1, 0x1C20
    ctx->pc = 0x291058u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 7200));
    // 0x29105c: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x29105cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x291060: 0xd9250000  lqc2        $vf5, 0x0($t1)
    ctx->pc = 0x291060u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
    // 0x291064: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x291064u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x291068: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x291068u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29106c: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x29106cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x291070: 0x48292800  qmfc2.ni    $t1, $vf5
    ctx->pc = 0x291070u;
    SET_GPR_VEC(ctx, 9, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x291074: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x291074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x291078: 0xac890000  sw          $t1, 0x0($a0)
    ctx->pc = 0x291078u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 9));
label_29107c:
    // 0x29107c: 0x5000026  bltz        $t0, . + 4 + (0x26 << 2)
    ctx->pc = 0x29107Cu;
    {
        const bool branch_taken_0x29107c = (GPR_S64(ctx, 8) < 0);
        if (branch_taken_0x29107c) {
            ctx->pc = 0x291118u;
            goto label_291118;
        }
    }
    ctx->pc = 0x291084u;
    // 0x291084: 0x820c0  sll         $a0, $t0, 3
    ctx->pc = 0x291084u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x291088: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x291088u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x29108c: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x29108cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x291090: 0x2529e090  addiu       $t1, $t1, -0x1F70
    ctx->pc = 0x291090u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294959248));
    // 0x291094: 0x45980  sll         $t3, $a0, 6
    ctx->pc = 0x291094u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x291098: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x291098u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x29109c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x29109cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2910a0: 0x2508e094  addiu       $t0, $t0, -0x1F6C
    ctx->pc = 0x2910a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959252));
    // 0x2910a4: 0x12b5021  addu        $t2, $t1, $t3
    ctx->pc = 0x2910a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x2910a8: 0x2484e098  addiu       $a0, $a0, -0x1F68
    ctx->pc = 0x2910a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959256));
    // 0x2910ac: 0x8b4821  addu        $t1, $a0, $t3
    ctx->pc = 0x2910acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x2910b0: 0x10b4021  addu        $t0, $t0, $t3
    ctx->pc = 0x2910b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x2910b4: 0xc5010000  lwc1        $f1, 0x0($t0)
    ctx->pc = 0x2910b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2910b8: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x2910b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x2910bc: 0xc5420000  lwc1        $f2, 0x0($t2)
    ctx->pc = 0x2910bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2910c0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x2910c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x2910c4: 0xc5200000  lwc1        $f0, 0x0($t1)
    ctx->pc = 0x2910c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2910c8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2910c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2910cc: 0x24841d10  addiu       $a0, $a0, 0x1D10
    ctx->pc = 0x2910ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7440));
    // 0x2910d0: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x2910d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2910d4: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x2910d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x2910d8: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x2910d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x2910dc: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x2910dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x2910e0: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x2910e0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2910e4: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x2910e4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1D10u));
    // 0x2910e8: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x2910e8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2910ec: 0xf9060000  sqc2        $vf6, 0x0($t0)
    ctx->pc = 0x2910ecu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2910f0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2910f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2910f4: 0x24841c20  addiu       $a0, $a0, 0x1C20
    ctx->pc = 0x2910f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
    // 0x2910f8: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x2910f8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2910fc: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x2910fcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
    // 0x291100: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x291100u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x291104: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x291104u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x291108: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x291108u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29110c: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x29110cu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x291110: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x291110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x291114: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x291114u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_291118:
    // 0x291118: 0x3c044657  lui         $a0, 0x4657
    ctx->pc = 0x291118u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18007 << 16));
    // 0x29111c: 0x3c093f80  lui         $t1, 0x3F80
    ctx->pc = 0x29111cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16256 << 16));
    // 0x291120: 0x34881200  ori         $t0, $a0, 0x1200
    ctx->pc = 0x291120u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4608);
    // 0x291124: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x291124u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x291128: 0x3c04c39c  lui         $a0, 0xC39C
    ctx->pc = 0x291128u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50076 << 16));
    // 0x29112c: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x29112cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x291130: 0x44842800  mtc1        $a0, $f5
    ctx->pc = 0x291130u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x291134: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x291134u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x291138: 0xac690000  sw          $t1, 0x0($v1)
    ctx->pc = 0x291138u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
    // 0x29113c: 0x44891000  mtc1        $t1, $f2
    ctx->pc = 0x29113cu;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x291140: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x291140u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x291144: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x291144u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x291148: 0x24841c50  addiu       $a0, $a0, 0x1C50
    ctx->pc = 0x291148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7248));
    // 0x29114c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x29114cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
    // 0x291150: 0x48a92800  qmtc2.ni    $t1, $vf5
    ctx->pc = 0x291150u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x291154: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x291154u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x291158: 0xf9060000  sqc2        $vf6, 0x0($t0)
    ctx->pc = 0x291158u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x29115c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x29115cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x291160: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x291160u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x291164: 0xd9050000  lqc2        $vf5, 0x0($t0)
    ctx->pc = 0x291164u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x291168: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x291168u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x29116c: 0xf9060000  sqc2        $vf6, 0x0($t0)
    ctx->pc = 0x29116cu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x291170: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x291170u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x291174: 0x24841c30  addiu       $a0, $a0, 0x1C30
    ctx->pc = 0x291174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7216));
    // 0x291178: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x291178u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x29117c: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x29117cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C30u));
    // 0x291180: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x291180u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x291184: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x291184u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x291188: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x291188u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29118c: 0x48292800  qmfc2.ni    $t1, $vf5
    ctx->pc = 0x29118cu;
    SET_GPR_VEC(ctx, 9, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x291190: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x291190u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x291194: 0x24841c40  addiu       $a0, $a0, 0x1C40
    ctx->pc = 0x291194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7232));
    // 0x291198: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x291198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x29119c: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x29119cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2911a0: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x2911a0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C40u));
    // 0x2911a4: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x2911a4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2911a8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2911a8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2911ac: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x2911acu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2911b0: 0x48292800  qmfc2.ni    $t1, $vf5
    ctx->pc = 0x2911b0u;
    SET_GPR_VEC(ctx, 9, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x2911b4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2911b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2911b8: 0x24841c20  addiu       $a0, $a0, 0x1C20
    ctx->pc = 0x2911b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
    // 0x2911bc: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x2911bcu;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2911c0: 0x0  nop
    ctx->pc = 0x2911c0u;
    // NOP
    // 0x2911c4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2911c4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2911c8: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x2911c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x2911cc: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x2911ccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2911d0: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x2911d0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
    // 0x2911d4: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x2911d4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2911d8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2911d8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2911dc: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x2911dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2911e0: 0x48282800  qmfc2.ni    $t0, $vf5
    ctx->pc = 0x2911e0u;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x2911e4: 0x3c044487  lui         $a0, 0x4487
    ctx->pc = 0x2911e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17543 << 16));
    // 0x2911e8: 0x34842000  ori         $a0, $a0, 0x2000
    ctx->pc = 0x2911e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8192);
    // 0x2911ec: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x2911ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2911f0: 0x44842000  mtc1        $a0, $f4
    ctx->pc = 0x2911f0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2911f4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x2911f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x2911f8: 0x44883800  mtc1        $t0, $f7
    ctx->pc = 0x2911f8u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x2911fc: 0xacc80000  sw          $t0, 0x0($a2)
    ctx->pc = 0x2911fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
    // 0x291200: 0x46000205  abs.s       $f8, $f0
    ctx->pc = 0x291200u;
    ctx->f[8] = FPU_ABS_S(ctx->f[0]);
    // 0x291204: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x291204u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x291208: 0xc4811d24  lwc1        $f1, 0x1D24($a0)
    ctx->pc = 0x291208u;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29120c: 0x3c0444ab  lui         $a0, 0x44AB
    ctx->pc = 0x29120cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17579 << 16));
    // 0x291210: 0x3488e000  ori         $t0, $a0, 0xE000
    ctx->pc = 0x291210u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57344);
    // 0x291214: 0x44881800  mtc1        $t0, $f3
    ctx->pc = 0x291214u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x291218: 0x3c044380  lui         $a0, 0x4380
    ctx->pc = 0x291218u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17280 << 16));
    // 0x29121c: 0x44843000  mtc1        $a0, $f6
    ctx->pc = 0x29121cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x291220: 0x0  nop
    ctx->pc = 0x291220u;
    // NOP
    // 0x291224: 0x46071802  mul.s       $f0, $f3, $f7
    ctx->pc = 0x291224u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[7]);
    // 0x291228: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x291228u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x29122c: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x29122cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x291230: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x291230u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x291234: 0x0  nop
    ctx->pc = 0x291234u;
    // NOP
    // 0x291238: 0x46002040  add.s       $f1, $f4, $f0
    ctx->pc = 0x291238u;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x29123c: 0x46014034  c.lt.s      $f8, $f1
    ctx->pc = 0x29123cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291240: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x291240u;
    {
        const bool branch_taken_0x291240 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x291240) {
            ctx->pc = 0x291274u;
            goto label_291274;
        }
    }
    ctx->pc = 0x291248u;
    // 0x291248: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x291248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29124c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x29124cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x291250: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x291250u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291254: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x291254u;
    {
        const bool branch_taken_0x291254 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x291254) {
            ctx->pc = 0x291274u;
            goto label_291274;
        }
    }
    ctx->pc = 0x29125Cu;
    // 0x29125c: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x29125cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x291260: 0x46003836  c.le.s      $f7, $f0
    ctx->pc = 0x291260u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291264: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x291264u;
    {
        const bool branch_taken_0x291264 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x291264) {
            ctx->pc = 0x291270u;
            goto label_291270;
        }
    }
    ctx->pc = 0x29126Cu;
    // 0x29126c: 0xe4a70000  swc1        $f7, 0x0($a1)
    ctx->pc = 0x29126cu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_291270:
    // 0x291270: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x291270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_291274:
    // 0x291274: 0x3c04c657  lui         $a0, 0xC657
    ctx->pc = 0x291274u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50775 << 16));
    // 0x291278: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x291278u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x29127c: 0x34841200  ori         $a0, $a0, 0x1200
    ctx->pc = 0x29127cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4608);
    // 0x291280: 0x27a80000  addiu       $t0, $sp, 0x0
    ctx->pc = 0x291280u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x291284: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x291284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x291288: 0xe4e50000  swc1        $f5, 0x0($a3)
    ctx->pc = 0x291288u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x29128c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29128cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x291290: 0x24841c50  addiu       $a0, $a0, 0x1C50
    ctx->pc = 0x291290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7248));
    // 0x291294: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x291294u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x291298: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x291298u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
    // 0x29129c: 0x44041000  mfc1        $a0, $f2
    ctx->pc = 0x29129cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2912a0: 0x0  nop
    ctx->pc = 0x2912a0u;
    // NOP
    // 0x2912a4: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x2912a4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x2912a8: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x2912a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2912ac: 0xf9060000  sqc2        $vf6, 0x0($t0)
    ctx->pc = 0x2912acu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2912b0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2912b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2912b4: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x2912b4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2912b8: 0xd9050000  lqc2        $vf5, 0x0($t0)
    ctx->pc = 0x2912b8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2912bc: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x2912bcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2912c0: 0xf9060000  sqc2        $vf6, 0x0($t0)
    ctx->pc = 0x2912c0u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2912c4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2912c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2912c8: 0x24841c30  addiu       $a0, $a0, 0x1C30
    ctx->pc = 0x2912c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7216));
    // 0x2912cc: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x2912ccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2912d0: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x2912d0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C30u));
    // 0x2912d4: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x2912d4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2912d8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2912d8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2912dc: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x2912dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2912e0: 0x48292800  qmfc2.ni    $t1, $vf5
    ctx->pc = 0x2912e0u;
    SET_GPR_VEC(ctx, 9, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x2912e4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2912e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2912e8: 0x24841c40  addiu       $a0, $a0, 0x1C40
    ctx->pc = 0x2912e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7232));
    // 0x2912ec: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x2912ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x2912f0: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x2912f0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2912f4: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x2912f4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C40u));
    // 0x2912f8: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x2912f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2912fc: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2912fcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x291300: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x291300u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x291304: 0x48292800  qmfc2.ni    $t1, $vf5
    ctx->pc = 0x291304u;
    SET_GPR_VEC(ctx, 9, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x291308: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x291308u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29130c: 0x24841c20  addiu       $a0, $a0, 0x1C20
    ctx->pc = 0x29130cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
    // 0x291310: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x291310u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x291314: 0x0  nop
    ctx->pc = 0x291314u;
    // NOP
    // 0x291318: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x291318u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x29131c: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x29131cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x291320: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x291320u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x291324: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x291324u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
    // 0x291328: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x291328u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29132c: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x29132cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x291330: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x291330u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x291334: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x291334u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x291338: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x291338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29133c: 0xe4640000  swc1        $f4, 0x0($v1)
    ctx->pc = 0x29133cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x291340: 0x44842800  mtc1        $a0, $f5
    ctx->pc = 0x291340u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x291344: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x291344u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x291348: 0x460001c5  abs.s       $f7, $f0
    ctx->pc = 0x291348u;
    ctx->f[7] = FPU_ABS_S(ctx->f[0]);
    // 0x29134c: 0x3c0344ab  lui         $v1, 0x44AB
    ctx->pc = 0x29134cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
    // 0x291350: 0x3464e000  ori         $a0, $v1, 0xE000
    ctx->pc = 0x291350u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
    // 0x291354: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x291354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x291358: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x291358u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29135c: 0xc4601d24  lwc1        $f0, 0x1D24($v1)
    ctx->pc = 0x29135cu;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x291360: 0x46051042  mul.s       $f1, $f2, $f5
    ctx->pc = 0x291360u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x291364: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x291364u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x291368: 0x46013002  mul.s       $f0, $f6, $f1
    ctx->pc = 0x291368u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x29136c: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x29136cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x291370: 0x0  nop
    ctx->pc = 0x291370u;
    // NOP
    // 0x291374: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x291374u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x291378: 0x46003834  c.lt.s      $f7, $f0
    ctx->pc = 0x291378u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[7], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29137c: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x29137Cu;
    {
        const bool branch_taken_0x29137c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29137c) {
            ctx->pc = 0x2913CCu;
            goto label_2913cc;
        }
    }
    ctx->pc = 0x291384u;
    // 0x291384: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x291384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x291388: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x291388u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x29138c: 0x3c034340  lui         $v1, 0x4340
    ctx->pc = 0x29138cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17216 << 16));
    // 0x291390: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x291390u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x291394: 0x0  nop
    ctx->pc = 0x291394u;
    // NOP
    // 0x291398: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x291398u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x29139c: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x29139cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x2913a0: 0x0  nop
    ctx->pc = 0x2913a0u;
    // NOP
    // 0x2913a4: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x2913a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x2913a8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x2913a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2913ac: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x2913ACu;
    {
        const bool branch_taken_0x2913ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2913ac) {
            ctx->pc = 0x2913CCu;
            goto label_2913cc;
        }
    }
    ctx->pc = 0x2913B4u;
    // 0x2913b4: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x2913b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2913b8: 0x46002836  c.le.s      $f5, $f0
    ctx->pc = 0x2913b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2913bc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2913BCu;
    {
        const bool branch_taken_0x2913bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2913bc) {
            ctx->pc = 0x2913C8u;
            goto label_2913c8;
        }
    }
    ctx->pc = 0x2913C4u;
    // 0x2913c4: 0xe4a50000  swc1        $f5, 0x0($a1)
    ctx->pc = 0x2913c4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_2913c8:
    // 0x2913c8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2913c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_2913cc:
    // 0x2913cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2913CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2913D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2913CCu;
        // 0x2913d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2913CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2913D4u;
    // 0x2913d4: 0x0  nop
    ctx->pc = 0x2913d4u;
    // NOP
    // 0x2913d8: 0x0  nop
    ctx->pc = 0x2913d8u;
    // NOP
    // 0x2913dc: 0x0  nop
    ctx->pc = 0x2913dcu;
    // NOP
    ctx->pc = 0x2913e0u;
}
