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

// Function: sub_00126E40
// Address: 0x126e40 - 0x127010
void sub_00126E40_0x126e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126E40_0x126e40");
#endif

    switch (ctx->pc) {
        case 0x126e74u: goto label_126e74;
        case 0x126eacu: goto label_126eac;
        case 0x126f50u: goto label_126f50;
        case 0x126f70u: goto label_126f70;
        case 0x126f7cu: goto label_126f7c;
        case 0x126f88u: goto label_126f88;
        case 0x126fb8u: goto label_126fb8;
        default: break;
    }

    ctx->pc = 0x126e40u;

    // 0x126e40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x126e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x126e44: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x126e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x126e48: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x126e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x126e4c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x126e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x126e50: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x126e50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126e54: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x126e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x126e58: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x126e58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126e5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x126e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x126e60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x126e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126e64: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x126e64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126e68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x126e68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126e6c: 0xc040f08  jal         func_103C20
    ctx->pc = 0x126E6Cu;
    SET_GPR_U32(ctx, 31, 0x126E74u);
    ctx->pc = 0x126E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126E6Cu;
    // 0x126e70: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C20u, 0x126E6Cu, 0x126E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126E74u;
label_126e74:
    // 0x126e74: 0x3c033f7f  lui         $v1, 0x3F7F
    ctx->pc = 0x126e74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16255 << 16));
    // 0x126e78: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x126e78u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x126e7c: 0x3463ff58  ori         $v1, $v1, 0xFF58
    ctx->pc = 0x126e7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65368);
    // 0x126e80: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x126e80u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126e84: 0x0  nop
    ctx->pc = 0x126e84u;
    // NOP
    // 0x126e88: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x126e88u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x126e8c: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x126E8Cu;
    {
        const bool branch_taken_0x126e8c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x126e8c) {
            ctx->pc = 0x126E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x126E8Cu;
            // 0x126e90: 0x3c02bf7f  lui         $v0, 0xBF7F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49023 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x126EACu;
            goto label_126eac;
        }
    }
    ctx->pc = 0x126E94u;
    // 0x126e94: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x126e94u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x126e98: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x126e98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x126e9c: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x126e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
    // 0x126ea0: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x126ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x126ea4: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x126EA4u;
    {
        const bool branch_taken_0x126ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126EA4u;
        // 0x126ea8: 0xae63000c  sw          $v1, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126ea4) {
            ctx->pc = 0x126FF0u;
            goto label_126ff0;
        }
    }
    ctx->pc = 0x126EACu;
label_126eac:
    // 0x126eac: 0x3442ff58  ori         $v0, $v0, 0xFF58
    ctx->pc = 0x126eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65368);
    // 0x126eb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x126eb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126eb4: 0x0  nop
    ctx->pc = 0x126eb4u;
    // NOP
    // 0x126eb8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x126eb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x126ebc: 0x4502002c  bc1fl       . + 4 + (0x2C << 2)
    ctx->pc = 0x126EBCu;
    {
        const bool branch_taken_0x126ebc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x126ebc) {
            ctx->pc = 0x126EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x126EBCu;
            // 0x126ec0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x126F70u;
            goto label_126f70;
        }
    }
    ctx->pc = 0x126EC4u;
    // 0x126ec4: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x126ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x126ec8: 0x27b10064  addiu       $s1, $sp, 0x64
    ctx->pc = 0x126ec8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x126ecc: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x126eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126ed0: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x126ed0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x126ed4: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x126ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x126ed8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x126ed8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x126edc: 0x0  nop
    ctx->pc = 0x126edcu;
    // NOP
    // 0x126ee0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x126ee0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x126ee4: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x126ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126ee8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x126ee8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x126eec: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x126eecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x126ef0: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x126ef0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x126ef4: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x126ef4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x126ef8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x126ef8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x126efc: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x126efcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x126f00: 0x4a0503bd  .word       0x4A0503BD                   # vsqrt       $Q, $vf5x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x126f00u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
    // 0x126f04: 0x4a0003bf  vwaitq
    ctx->pc = 0x126f04u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x126f08: 0x4842b000  cfc2.ni     $v0, $vi22
    ctx->pc = 0x126f08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->vu0_q, sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x126f0c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x126f0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x126f10: 0x3c023727  lui         $v0, 0x3727
    ctx->pc = 0x126f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14119 << 16));
    // 0x126f14: 0x3442c5ac  ori         $v0, $v0, 0xC5AC
    ctx->pc = 0x126f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50604);
    // 0x126f18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x126f18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126f1c: 0x0  nop
    ctx->pc = 0x126f1cu;
    // NOP
    // 0x126f20: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x126f20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x126f24: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x126F24u;
    {
        const bool branch_taken_0x126f24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x126f24) {
            ctx->pc = 0x126F44u;
            goto label_126f44;
        }
    }
    ctx->pc = 0x126F2Cu;
    // 0x126f2c: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x126f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126f30: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x126f30u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x126f34: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x126f34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x126f38: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x126f38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x126f3c: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x126f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126f40: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x126f40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_126f44:
    // 0x126f44: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x126f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x126f48: 0xc040f12  jal         func_103C48
    ctx->pc = 0x126F48u;
    SET_GPR_U32(ctx, 31, 0x126F50u);
    ctx->pc = 0x126F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126F48u;
    // 0x126f4c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C48u, 0x126F48u, 0x126F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126F50u;
label_126f50:
    // 0x126f50: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x126f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126f54: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x126f54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x126f58: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x126f58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126f5c: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x126f5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x126f60: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x126f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126f64: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x126f64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x126f68: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x126F68u;
    {
        const bool branch_taken_0x126f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126F68u;
        // 0x126f6c: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126f68) {
            ctx->pc = 0x126FF0u;
            goto label_126ff0;
        }
    }
    ctx->pc = 0x126F70u;
label_126f70:
    // 0x126f70: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x126f70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126f74: 0xc040f00  jal         func_103C00
    ctx->pc = 0x126F74u;
    SET_GPR_U32(ctx, 31, 0x126F7Cu);
    ctx->pc = 0x126F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126F74u;
    // 0x126f78: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C00u, 0x126F74u, 0x126F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126F7Cu;
label_126f7c:
    // 0x126f7c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x126f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x126f80: 0xc040f12  jal         func_103C48
    ctx->pc = 0x126F80u;
    SET_GPR_U32(ctx, 31, 0x126F88u);
    ctx->pc = 0x126F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126F80u;
    // 0x126f84: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C48u, 0x126F80u, 0x126F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126F88u;
label_126f88:
    // 0x126f88: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x126f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x126f8c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x126f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x126f90: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x126f90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x126f94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x126f94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126f98: 0x0  nop
    ctx->pc = 0x126f98u;
    // NOP
    // 0x126f9c: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x126f9cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x126fa0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x126fa0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x126fa4: 0x46000304  c1          0x304
    ctx->pc = 0x126fa4u;
    ctx->f[12] = FPU_SQRT_S(ctx->f[0]);
    // 0x126fa8: 0x0  nop
    ctx->pc = 0x126fa8u;
    // NOP
    // 0x126fac: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x126facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x126fb0: 0xc040f7c  jal         func_103DF0
    ctx->pc = 0x126FB0u;
    SET_GPR_U32(ctx, 31, 0x126FB8u);
    ctx->pc = 0x126FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126FB0u;
    // 0x126fb4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103DF0u, 0x126FB0u, 0x126FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126FB8u;
label_126fb8:
    // 0x126fb8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x126fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x126fbc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x126fbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x126fc0: 0xc7a20060  lwc1        $f2, 0x60($sp)
    ctx->pc = 0x126fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x126fc4: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x126fc4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x126fc8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x126fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x126fcc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x126fccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126fd0: 0xe6620000  swc1        $f2, 0x0($s3)
    ctx->pc = 0x126fd0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x126fd4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x126fd4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x126fd8: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x126fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126fdc: 0xe6610004  swc1        $f1, 0x4($s3)
    ctx->pc = 0x126fdcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x126fe0: 0xc7a10068  lwc1        $f1, 0x68($sp)
    ctx->pc = 0x126fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126fe4: 0xe6610008  swc1        $f1, 0x8($s3)
    ctx->pc = 0x126fe4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x126fe8: 0x46000004  c1          0x4
    ctx->pc = 0x126fe8u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x126fec: 0xe660000c  swc1        $f0, 0xC($s3)
    ctx->pc = 0x126fecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
label_126ff0:
    // 0x126ff0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x126ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x126ff4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x126ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x126ff8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x126ff8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x126ffc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x126ffcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x127000: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x127000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x127004: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x127004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x127008: 0x3e00008  jr          $ra
    ctx->pc = 0x127008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127008u;
        // 0x12700c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x127008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x127010u;
}
