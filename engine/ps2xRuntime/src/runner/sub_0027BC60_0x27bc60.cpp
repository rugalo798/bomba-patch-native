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

// Function: sub_0027BC60
// Address: 0x27bc60 - 0x27be50
void sub_0027BC60_0x27bc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027BC60_0x27bc60");
#endif

    switch (ctx->pc) {
        case 0x27bc74u: goto label_27bc74;
        case 0x27bca0u: goto label_27bca0;
        case 0x27bca8u: goto label_27bca8;
        case 0x27bcb0u: goto label_27bcb0;
        case 0x27bcb8u: goto label_27bcb8;
        case 0x27bd68u: goto label_27bd68;
        case 0x27bd78u: goto label_27bd78;
        case 0x27bdc0u: goto label_27bdc0;
        case 0x27bde0u: goto label_27bde0;
        case 0x27be10u: goto label_27be10;
        case 0x27be38u: goto label_27be38;
        default: break;
    }

    ctx->pc = 0x27bc60u;

    // 0x27bc60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27bc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27bc64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27bc64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27bc68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x27bc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x27bc6c: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x27BC6Cu;
    SET_GPR_U32(ctx, 31, 0x27BC74u);
    ctx->pc = 0x27BC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BC6Cu;
    // 0x27bc70: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x27BC6Cu, 0x27BC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BC74u;
label_27bc74:
    // 0x27bc74: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x27BC74u;
    {
        const bool branch_taken_0x27bc74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27bc74) {
            ctx->pc = 0x27BC78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27BC74u;
            // 0x27bc78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27BCA8u;
            goto label_27bca8;
        }
    }
    ctx->pc = 0x27BC7Cu;
    // 0x27bc7c: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x27bc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bc80: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x27bc80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27bc84: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x27bc84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x27bc88: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x27bc88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bc8c: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x27bc8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27bc90: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x27bc90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x27bc94: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x27bc94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27bc98: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x27bc98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27bc9c: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x27bc9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_27bca0:
    // 0x27bca0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x27BCA0u;
    {
        const bool branch_taken_0x27bca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BCA0u;
        // 0x27bca4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bca0) {
            ctx->pc = 0x27BCB8u;
            goto label_27bcb8;
        }
    }
    ctx->pc = 0x27BCA8u;
label_27bca8:
    // 0x27bca8: 0xc2620b0  jal         func_9882C0
    ctx->pc = 0x27BCA8u;
    SET_GPR_U32(ctx, 31, 0x27BCB0u);
    ctx->pc = 0x9882C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9882C0u, 0x27BCA8u, 0x27BCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BCB0u;
label_27bcb0:
    // 0x27bcb0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x27BCB0u;
    {
        const bool branch_taken_0x27bcb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27bcb0) {
            ctx->pc = 0x27BCA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27bca0;
        }
    }
    ctx->pc = 0x27BCB8u;
label_27bcb8:
    // 0x27bcb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x27bcb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27bcbc: 0x3e00008  jr          $ra
    ctx->pc = 0x27BCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BCBCu;
        // 0x27bcc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27BCBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27BCC4u;
    // 0x27bcc4: 0x0  nop
    ctx->pc = 0x27bcc4u;
    // NOP
    // 0x27bcc8: 0x0  nop
    ctx->pc = 0x27bcc8u;
    // NOP
    // 0x27bccc: 0x0  nop
    ctx->pc = 0x27bcccu;
    // NOP
    // 0x27bcd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x27bcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x27bcd4: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x27bcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x27bcd8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x27bcd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x27bcdc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x27bcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x27bce0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27bce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27bce4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x27bce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x27bce8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x27bce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x27bcec: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x27bcecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x27bcf0: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x27bcf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x27bcf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x27bcf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bcf8: 0x2442e290  addiu       $v0, $v0, -0x1D70
    ctx->pc = 0x27bcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959760));
    // 0x27bcfc: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x27bcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x27bd00: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x27bd00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x27bd04: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x27bd04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x27bd08: 0x8ca50028  lw          $a1, 0x28($a1)
    ctx->pc = 0x27bd08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x27bd0c: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x27bd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x27bd10: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x27bd10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x27bd14: 0xd8480000  lqc2        $vf8, 0x0($v0)
    ctx->pc = 0x27bd14u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27bd18: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x27bd18u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27bd1c: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x27bd1cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x27bd20: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x27bd20u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x27bd24: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x27bd24u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x27bd28: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x27bd28u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27bd2c: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x27bd2cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27bd30: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x27bd30u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27bd34: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x27bd34u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x27bd38: 0xf8880000  sqc2        $vf8, 0x0($a0)
    ctx->pc = 0x27bd38u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x27bd3c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x27bd3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27bd40: 0xc7a20038  lwc1        $f2, 0x38($sp)
    ctx->pc = 0x27bd40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x27bd44: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x27bd44u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27bd48: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x27BD48u;
    {
        const bool branch_taken_0x27bd48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x27bd48) {
            ctx->pc = 0x27BD68u;
            goto label_27bd68;
        }
    }
    ctx->pc = 0x27BD50u;
    // 0x27bd50: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x27bd50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27bd54: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x27bd54u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27bd58: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x27BD58u;
    {
        const bool branch_taken_0x27bd58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x27bd58) {
            ctx->pc = 0x27BD68u;
            goto label_27bd68;
        }
    }
    ctx->pc = 0x27BD60u;
    // 0x27bd60: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x27BD60u;
    {
        const bool branch_taken_0x27bd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BD60u;
        // 0x27bd64: 0x96020026  lhu         $v0, 0x26($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bd60) {
            ctx->pc = 0x27BDFCu;
            goto label_27bdfc;
        }
    }
    ctx->pc = 0x27BD68u;
label_27bd68:
    // 0x27bd68: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x27bd68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27bd6c: 0x46001307  neg.s       $f12, $f2
    ctx->pc = 0x27bd6cu;
    ctx->f[12] = FPU_NEG_S(ctx->f[2]);
    // 0x27bd70: 0xc049338  jal         func_124CE0
    ctx->pc = 0x27BD70u;
    SET_GPR_U32(ctx, 31, 0x27BD78u);
    ctx->pc = 0x27BD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BD70u;
    // 0x27bd74: 0x46000347  neg.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_NEG_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x124CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124CE0u, 0x27BD70u, 0x27BD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BD78u;
label_27bd78:
    // 0x27bd78: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x27bd78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x27bd7c: 0x3c034700  lui         $v1, 0x4700
    ctx->pc = 0x27bd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18176 << 16));
    // 0x27bd80: 0x34440fdb  ori         $a0, $v0, 0xFDB
    ctx->pc = 0x27bd80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x27bd84: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x27bd84u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x27bd88: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x27bd88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x27bd8c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x27bd8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27bd90: 0x0  nop
    ctx->pc = 0x27bd90u;
    // NOP
    // 0x27bd94: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x27bd94u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x27bd98: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x27bd98u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x27bd9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27bd9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27bda0: 0x0  nop
    ctx->pc = 0x27bda0u;
    // NOP
    // 0x27bda4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x27bda4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27bda8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x27BDA8u;
    {
        const bool branch_taken_0x27bda8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x27bda8) {
            ctx->pc = 0x27BDACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27BDA8u;
            // 0x27bdac: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x27BDC0u;
            goto label_27bdc0;
        }
    }
    ctx->pc = 0x27BDB0u;
    // 0x27bdb0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27bdb0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27bdb4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x27bdb4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x27bdb8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x27BDB8u;
    {
        const bool branch_taken_0x27bdb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BDB8u;
        // 0x27bdbc: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bdb8) {
            ctx->pc = 0x27BDD8u;
            goto label_27bdd8;
        }
    }
    ctx->pc = 0x27BDC0u;
label_27bdc0:
    // 0x27bdc0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x27bdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x27bdc4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27bdc4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27bdc8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x27bdc8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x27bdcc: 0x0  nop
    ctx->pc = 0x27bdccu;
    // NOP
    // 0x27bdd0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x27bdd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x27bdd4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x27bdd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_27bdd8:
    // 0x27bdd8: 0xc0996dc  jal         func_265B70
    ctx->pc = 0x27BDD8u;
    SET_GPR_U32(ctx, 31, 0x27BDE0u);
    ctx->pc = 0x27BDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BDD8u;
    // 0x27bddc: 0x3071ffff  andi        $s1, $v1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x265B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B70u, 0x27BDD8u, 0x27BDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BDE0u;
label_27bde0:
    // 0x27bde0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x27bde0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x27bde4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27BDE4u;
    {
        const bool branch_taken_0x27bde4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27bde4) {
            ctx->pc = 0x27BDF8u;
            goto label_27bdf8;
        }
    }
    ctx->pc = 0x27BDECu;
    // 0x27bdec: 0x96020026  lhu         $v0, 0x26($s0)
    ctx->pc = 0x27bdecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x27bdf0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x27bdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x27bdf4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x27bdf4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_27bdf8:
    // 0x27bdf8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x27bdf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_27bdfc:
    // 0x27bdfc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x27bdfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27be00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x27be00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27be04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x27be04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27be08: 0x3e00008  jr          $ra
    ctx->pc = 0x27BE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27BE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BE08u;
        // 0x27be0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27BE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27BE10u;
label_27be10:
    // 0x27be10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27be10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27be14: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x27be14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x27be18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27be18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27be1c: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x27be1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x27be20: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x27be20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x27be24: 0x90a60001  lbu         $a2, 0x1($a1)
    ctx->pc = 0x27be24u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x27be28: 0x14c30003  bne         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27BE28u;
    {
        const bool branch_taken_0x27be28 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x27be28) {
            ctx->pc = 0x27BE38u;
            goto label_27be38;
        }
    }
    ctx->pc = 0x27BE30u;
    // 0x27be30: 0xc0804f0  jal         func_2013C0
    ctx->pc = 0x27BE30u;
    SET_GPR_U32(ctx, 31, 0x27BE38u);
    ctx->pc = 0x2013C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2013C0u, 0x27BE30u, 0x27BE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BE38u;
label_27be38:
    // 0x27be38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27be38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27be3c: 0x3e00008  jr          $ra
    ctx->pc = 0x27BE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BE3Cu;
        // 0x27be40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27BE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27BE44u;
    // 0x27be44: 0x0  nop
    ctx->pc = 0x27be44u;
    // NOP
    // 0x27be48: 0x0  nop
    ctx->pc = 0x27be48u;
    // NOP
    // 0x27be4c: 0x0  nop
    ctx->pc = 0x27be4cu;
    // NOP
    ctx->pc = 0x27be50u;
}
