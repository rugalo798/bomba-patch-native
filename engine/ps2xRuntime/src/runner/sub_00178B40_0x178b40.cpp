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

// Function: sub_00178B40
// Address: 0x178b40 - 0x178f40
void sub_00178B40_0x178b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178B40_0x178b40");
#endif

    switch (ctx->pc) {
        case 0x178b90u: goto label_178b90;
        case 0x178bb0u: goto label_178bb0;
        case 0x178bf4u: goto label_178bf4;
        case 0x178c74u: goto label_178c74;
        case 0x178c9cu: goto label_178c9c;
        case 0x178ce0u: goto label_178ce0;
        case 0x178d5cu: goto label_178d5c;
        case 0x178d84u: goto label_178d84;
        case 0x178dc8u: goto label_178dc8;
        case 0x178e44u: goto label_178e44;
        case 0x178e74u: goto label_178e74;
        case 0x178eb8u: goto label_178eb8;
        default: break;
    }

    ctx->pc = 0x178b40u;

    // 0x178b40: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x178b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x178b44: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x178b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x178b48: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x178b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x178b4c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x178b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x178b50: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x178b50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178b54: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x178b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x178b58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x178b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x178b5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x178b5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178b60: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x178b60u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x178b64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x178b64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178b68: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x178b68u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x178b6c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x178b6cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x178b70: 0x80830004  lb          $v1, 0x4($a0)
    ctx->pc = 0x178b70u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x178b74: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x178b74u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x178b78: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x178b78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178b7c: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x178B7Cu;
    {
        const bool branch_taken_0x178b7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x178B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178B7Cu;
        // 0x178b80: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x178b7c) {
            ctx->pc = 0x178C58u;
            goto label_178c58;
        }
    }
    ctx->pc = 0x178B84u;
    // 0x178b84: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x178b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x178b88: 0x27b20094  addiu       $s2, $sp, 0x94
    ctx->pc = 0x178b88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x178b8c: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x178b8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_178b90:
    // 0x178b90: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x178b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x178b94: 0x1328c0  sll         $a1, $s3, 3
    ctx->pc = 0x178b94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x178b98: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x178b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x178b9c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x178b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x178ba0: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x178ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x178ba4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x178ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x178ba8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x178BA8u;
    {
        const bool branch_taken_0x178ba8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x178BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178BA8u;
        // 0x178bac: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178ba8) {
            ctx->pc = 0x178BCCu;
            goto label_178bcc;
        }
    }
    ctx->pc = 0x178BB0u;
label_178bb0:
    // 0x178bb0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x178bb0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x178bb4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x178bb8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x178bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x178bbc: 0x0  nop
    ctx->pc = 0x178bbcu;
    // NOP
    // 0x178bc0: 0x0  nop
    ctx->pc = 0x178bc0u;
    // NOP
    // 0x178bc4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x178BC4u;
    {
        const bool branch_taken_0x178bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x178bc4) {
            ctx->pc = 0x178BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178bb0;
        }
    }
    ctx->pc = 0x178BCCu;
label_178bcc:
    // 0x178bcc: 0x0  nop
    ctx->pc = 0x178bccu;
    // NOP
    // 0x178bd0: 0x0  nop
    ctx->pc = 0x178bd0u;
    // NOP
    // 0x178bd4: 0x4615b003  div.s       $f0, $f22, $f21
    ctx->pc = 0x178bd4u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[22], ctx->f[21]); }
    // 0x178bd8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x178bd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178bdc: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x178bdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x178be0: 0x4614b003  div.s       $f0, $f22, $f20
    ctx->pc = 0x178be0u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[22], ctx->f[20]); }
    // 0x178be4: 0x0  nop
    ctx->pc = 0x178be4u;
    // NOP
    // 0x178be8: 0x0  nop
    ctx->pc = 0x178be8u;
    // NOP
    // 0x178bec: 0xc04f9cc  jal         func_13E730
    ctx->pc = 0x178BECu;
    SET_GPR_U32(ctx, 31, 0x178BF4u);
    ctx->pc = 0x178BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178BECu;
    // 0x178bf0: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E730u, 0x178BECu, 0x178BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178BF4u;
label_178bf4:
    // 0x178bf4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x178BF4u;
    {
        const bool branch_taken_0x178bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x178bf4) {
            ctx->pc = 0x178C40u;
            goto label_178c40;
        }
    }
    ctx->pc = 0x178BFCu;
    // 0x178bfc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x178bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x178c00: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x178c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x178c04: 0x24848250  addiu       $a0, $a0, -0x7DB0
    ctx->pc = 0x178c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935120));
    // 0x178c08: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x178c08u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x178c0c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x178c0cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x358250u));
    // 0x178c10: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x178c10u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x358260u));
    // 0x178c14: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x178c14u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(FAST_READ128(0x358270u));
    // 0x178c18: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x178c18u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(FAST_READ128(0x358280u));
    // 0x178c1c: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x178c1cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x178c20: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x178c20u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x178c24: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x178c24u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x178c28: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x178c28u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x178c2c: 0xf8440000  sqc2        $vf4, 0x0($v0)
    ctx->pc = 0x178c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x178c30: 0xf8450010  sqc2        $vf5, 0x10($v0)
    ctx->pc = 0x178c30u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x178c34: 0xf8460020  sqc2        $vf6, 0x20($v0)
    ctx->pc = 0x178c34u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x178c38: 0xf8470030  sqc2        $vf7, 0x30($v0)
    ctx->pc = 0x178c38u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x178c3c: 0x0  nop
    ctx->pc = 0x178c3cu;
    // NOP
label_178c40:
    // 0x178c40: 0x82230004  lb          $v1, 0x4($s1)
    ctx->pc = 0x178c40u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x178c44: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x178c44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x178c48: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x178c48u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178c4c: 0x1460ffd0  bnez        $v1, . + 4 + (-0x30 << 2)
    ctx->pc = 0x178C4Cu;
    {
        const bool branch_taken_0x178c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x178c4c) {
            ctx->pc = 0x178B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178b90;
        }
    }
    ctx->pc = 0x178C54u;
    // 0x178c54: 0x0  nop
    ctx->pc = 0x178c54u;
    // NOP
label_178c58:
    // 0x178c58: 0x82230005  lb          $v1, 0x5($s1)
    ctx->pc = 0x178c58u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x178c5c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x178c5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178c60: 0x10200037  beqz        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x178C60u;
    {
        const bool branch_taken_0x178c60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x178C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178C60u;
        // 0x178c64: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178c60) {
            ctx->pc = 0x178D40u;
            goto label_178d40;
        }
    }
    ctx->pc = 0x178C68u;
    // 0x178c68: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x178c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x178c6c: 0x27b20084  addiu       $s2, $sp, 0x84
    ctx->pc = 0x178c6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x178c70: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x178c70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_178c74:
    // 0x178c74: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x178c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x178c78: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x178c78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x178c7c: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x178c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x178c80: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x178c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x178c84: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x178c84u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x178c88: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x178c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x178c8c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x178c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x178c90: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x178c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x178c94: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x178C94u;
    {
        const bool branch_taken_0x178c94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x178C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178C94u;
        // 0x178c98: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178c94) {
            ctx->pc = 0x178CB8u;
            goto label_178cb8;
        }
    }
    ctx->pc = 0x178C9Cu;
label_178c9c:
    // 0x178c9c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x178c9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x178ca0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x178ca4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x178ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x178ca8: 0x0  nop
    ctx->pc = 0x178ca8u;
    // NOP
    // 0x178cac: 0x0  nop
    ctx->pc = 0x178cacu;
    // NOP
    // 0x178cb0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x178CB0u;
    {
        const bool branch_taken_0x178cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x178cb0) {
            ctx->pc = 0x178C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178c9c;
        }
    }
    ctx->pc = 0x178CB8u;
label_178cb8:
    // 0x178cb8: 0x0  nop
    ctx->pc = 0x178cb8u;
    // NOP
    // 0x178cbc: 0x0  nop
    ctx->pc = 0x178cbcu;
    // NOP
    // 0x178cc0: 0x4615b003  div.s       $f0, $f22, $f21
    ctx->pc = 0x178cc0u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[22], ctx->f[21]); }
    // 0x178cc4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x178cc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178cc8: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x178cc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x178ccc: 0x4614b003  div.s       $f0, $f22, $f20
    ctx->pc = 0x178cccu;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[22], ctx->f[20]); }
    // 0x178cd0: 0x0  nop
    ctx->pc = 0x178cd0u;
    // NOP
    // 0x178cd4: 0x0  nop
    ctx->pc = 0x178cd4u;
    // NOP
    // 0x178cd8: 0xc04f9cc  jal         func_13E730
    ctx->pc = 0x178CD8u;
    SET_GPR_U32(ctx, 31, 0x178CE0u);
    ctx->pc = 0x178CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178CD8u;
    // 0x178cdc: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E730u, 0x178CD8u, 0x178CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178CE0u;
label_178ce0:
    // 0x178ce0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x178CE0u;
    {
        const bool branch_taken_0x178ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x178ce0) {
            ctx->pc = 0x178D28u;
            goto label_178d28;
        }
    }
    ctx->pc = 0x178CE8u;
    // 0x178ce8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x178ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x178cec: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x178cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x178cf0: 0x24848250  addiu       $a0, $a0, -0x7DB0
    ctx->pc = 0x178cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935120));
    // 0x178cf4: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x178cf4u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x178cf8: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x178cf8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x358250u));
    // 0x178cfc: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x178cfcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x358260u));
    // 0x178d00: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x178d00u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(FAST_READ128(0x358270u));
    // 0x178d04: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x178d04u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(FAST_READ128(0x358280u));
    // 0x178d08: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x178d08u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x178d0c: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x178d0cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x178d10: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x178d10u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x178d14: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x178d14u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x178d18: 0xf8440000  sqc2        $vf4, 0x0($v0)
    ctx->pc = 0x178d18u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x178d1c: 0xf8450010  sqc2        $vf5, 0x10($v0)
    ctx->pc = 0x178d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x178d20: 0xf8460020  sqc2        $vf6, 0x20($v0)
    ctx->pc = 0x178d20u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x178d24: 0xf8470030  sqc2        $vf7, 0x30($v0)
    ctx->pc = 0x178d24u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), _mm_castps_si128(ctx->vu0_vf[7]));
label_178d28:
    // 0x178d28: 0x82230005  lb          $v1, 0x5($s1)
    ctx->pc = 0x178d28u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x178d2c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x178d2cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x178d30: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x178d30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178d34: 0x1460ffcf  bnez        $v1, . + 4 + (-0x31 << 2)
    ctx->pc = 0x178D34u;
    {
        const bool branch_taken_0x178d34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x178d34) {
            ctx->pc = 0x178C74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178c74;
        }
    }
    ctx->pc = 0x178D3Cu;
    // 0x178d3c: 0x0  nop
    ctx->pc = 0x178d3cu;
    // NOP
label_178d40:
    // 0x178d40: 0x82230006  lb          $v1, 0x6($s1)
    ctx->pc = 0x178d40u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x178d44: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x178d44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178d48: 0x10200037  beqz        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x178D48u;
    {
        const bool branch_taken_0x178d48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x178D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178D48u;
        // 0x178d4c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178d48) {
            ctx->pc = 0x178E28u;
            goto label_178e28;
        }
    }
    ctx->pc = 0x178D50u;
    // 0x178d50: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x178d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x178d54: 0x27b20074  addiu       $s2, $sp, 0x74
    ctx->pc = 0x178d54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x178d58: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x178d58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_178d5c:
    // 0x178d5c: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x178d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x178d60: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x178d60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x178d64: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x178d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x178d68: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x178d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x178d6c: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x178d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x178d70: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x178d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x178d74: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x178d74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x178d78: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x178d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x178d7c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x178D7Cu;
    {
        const bool branch_taken_0x178d7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x178D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178D7Cu;
        // 0x178d80: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178d7c) {
            ctx->pc = 0x178DA0u;
            goto label_178da0;
        }
    }
    ctx->pc = 0x178D84u;
label_178d84:
    // 0x178d84: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x178d84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x178d88: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x178d8c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x178d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x178d90: 0x0  nop
    ctx->pc = 0x178d90u;
    // NOP
    // 0x178d94: 0x0  nop
    ctx->pc = 0x178d94u;
    // NOP
    // 0x178d98: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x178D98u;
    {
        const bool branch_taken_0x178d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x178d98) {
            ctx->pc = 0x178D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178d84;
        }
    }
    ctx->pc = 0x178DA0u;
label_178da0:
    // 0x178da0: 0x0  nop
    ctx->pc = 0x178da0u;
    // NOP
    // 0x178da4: 0x0  nop
    ctx->pc = 0x178da4u;
    // NOP
    // 0x178da8: 0x4615b003  div.s       $f0, $f22, $f21
    ctx->pc = 0x178da8u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[22], ctx->f[21]); }
    // 0x178dac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x178dacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178db0: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x178db0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x178db4: 0x4614b003  div.s       $f0, $f22, $f20
    ctx->pc = 0x178db4u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[22], ctx->f[20]); }
    // 0x178db8: 0x0  nop
    ctx->pc = 0x178db8u;
    // NOP
    // 0x178dbc: 0x0  nop
    ctx->pc = 0x178dbcu;
    // NOP
    // 0x178dc0: 0xc04f9cc  jal         func_13E730
    ctx->pc = 0x178DC0u;
    SET_GPR_U32(ctx, 31, 0x178DC8u);
    ctx->pc = 0x178DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178DC0u;
    // 0x178dc4: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E730u, 0x178DC0u, 0x178DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178DC8u;
label_178dc8:
    // 0x178dc8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x178DC8u;
    {
        const bool branch_taken_0x178dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x178dc8) {
            ctx->pc = 0x178E10u;
            goto label_178e10;
        }
    }
    ctx->pc = 0x178DD0u;
    // 0x178dd0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x178dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x178dd4: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x178dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x178dd8: 0x24848250  addiu       $a0, $a0, -0x7DB0
    ctx->pc = 0x178dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935120));
    // 0x178ddc: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x178ddcu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x178de0: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x178de0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x358250u));
    // 0x178de4: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x178de4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x358260u));
    // 0x178de8: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x178de8u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(FAST_READ128(0x358270u));
    // 0x178dec: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x178decu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(FAST_READ128(0x358280u));
    // 0x178df0: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x178df0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x178df4: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x178df4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x178df8: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x178df8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x178dfc: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x178dfcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x178e00: 0xf8440000  sqc2        $vf4, 0x0($v0)
    ctx->pc = 0x178e00u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x178e04: 0xf8450010  sqc2        $vf5, 0x10($v0)
    ctx->pc = 0x178e04u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x178e08: 0xf8460020  sqc2        $vf6, 0x20($v0)
    ctx->pc = 0x178e08u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x178e0c: 0xf8470030  sqc2        $vf7, 0x30($v0)
    ctx->pc = 0x178e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), _mm_castps_si128(ctx->vu0_vf[7]));
label_178e10:
    // 0x178e10: 0x82230006  lb          $v1, 0x6($s1)
    ctx->pc = 0x178e10u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x178e14: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x178e14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x178e18: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x178e18u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178e1c: 0x1460ffcf  bnez        $v1, . + 4 + (-0x31 << 2)
    ctx->pc = 0x178E1Cu;
    {
        const bool branch_taken_0x178e1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x178e1c) {
            ctx->pc = 0x178D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178d5c;
        }
    }
    ctx->pc = 0x178E24u;
    // 0x178e24: 0x0  nop
    ctx->pc = 0x178e24u;
    // NOP
label_178e28:
    // 0x178e28: 0x82230007  lb          $v1, 0x7($s1)
    ctx->pc = 0x178e28u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x178e2c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x178e2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178e30: 0x10200039  beqz        $at, . + 4 + (0x39 << 2)
    ctx->pc = 0x178E30u;
    {
        const bool branch_taken_0x178e30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x178E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178E30u;
        // 0x178e34: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178e30) {
            ctx->pc = 0x178F18u;
            goto label_178f18;
        }
    }
    ctx->pc = 0x178E38u;
    // 0x178e38: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x178e38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x178e3c: 0x27b20064  addiu       $s2, $sp, 0x64
    ctx->pc = 0x178e3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x178e40: 0x4483b000  mtc1        $v1, $f22
    ctx->pc = 0x178e40u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_178e44:
    // 0x178e44: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x178e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x178e48: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x178e48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x178e4c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x178e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x178e50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x178e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x178e54: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x178e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x178e58: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x178e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x178e5c: 0x10800028  beqz        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x178E5Cu;
    {
        const bool branch_taken_0x178e5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x178e5c) {
            ctx->pc = 0x178F00u;
            goto label_178f00;
        }
    }
    ctx->pc = 0x178E64u;
    // 0x178e64: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x178e64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x178e68: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x178e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x178e6c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x178E6Cu;
    {
        const bool branch_taken_0x178e6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x178E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178E6Cu;
        // 0x178e70: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178e6c) {
            ctx->pc = 0x178E90u;
            goto label_178e90;
        }
    }
    ctx->pc = 0x178E74u;
label_178e74:
    // 0x178e74: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x178e74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x178e78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x178e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x178e7c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x178e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x178e80: 0x0  nop
    ctx->pc = 0x178e80u;
    // NOP
    // 0x178e84: 0x0  nop
    ctx->pc = 0x178e84u;
    // NOP
    // 0x178e88: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x178E88u;
    {
        const bool branch_taken_0x178e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x178e88) {
            ctx->pc = 0x178E74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178e74;
        }
    }
    ctx->pc = 0x178E90u;
label_178e90:
    // 0x178e90: 0x0  nop
    ctx->pc = 0x178e90u;
    // NOP
    // 0x178e94: 0x0  nop
    ctx->pc = 0x178e94u;
    // NOP
    // 0x178e98: 0x4615b003  div.s       $f0, $f22, $f21
    ctx->pc = 0x178e98u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[22], ctx->f[21]); }
    // 0x178e9c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x178e9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178ea0: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x178ea0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x178ea4: 0x4614b003  div.s       $f0, $f22, $f20
    ctx->pc = 0x178ea4u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[22], ctx->f[20]); }
    // 0x178ea8: 0x0  nop
    ctx->pc = 0x178ea8u;
    // NOP
    // 0x178eac: 0x0  nop
    ctx->pc = 0x178eacu;
    // NOP
    // 0x178eb0: 0xc04f9cc  jal         func_13E730
    ctx->pc = 0x178EB0u;
    SET_GPR_U32(ctx, 31, 0x178EB8u);
    ctx->pc = 0x178EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178EB0u;
    // 0x178eb4: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E730u, 0x178EB0u, 0x178EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178EB8u;
label_178eb8:
    // 0x178eb8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x178EB8u;
    {
        const bool branch_taken_0x178eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x178eb8) {
            ctx->pc = 0x178F00u;
            goto label_178f00;
        }
    }
    ctx->pc = 0x178EC0u;
    // 0x178ec0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x178ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x178ec4: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x178ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x178ec8: 0x24848250  addiu       $a0, $a0, -0x7DB0
    ctx->pc = 0x178ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935120));
    // 0x178ecc: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x178eccu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x178ed0: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x178ed0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x358250u));
    // 0x178ed4: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x178ed4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x358260u));
    // 0x178ed8: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x178ed8u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(FAST_READ128(0x358270u));
    // 0x178edc: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x178edcu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(FAST_READ128(0x358280u));
    // 0x178ee0: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x178ee0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x178ee4: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x178ee4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x178ee8: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x178ee8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x178eec: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x178eecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x178ef0: 0xf8440000  sqc2        $vf4, 0x0($v0)
    ctx->pc = 0x178ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x178ef4: 0xf8450010  sqc2        $vf5, 0x10($v0)
    ctx->pc = 0x178ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x178ef8: 0xf8460020  sqc2        $vf6, 0x20($v0)
    ctx->pc = 0x178ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x178efc: 0xf8470030  sqc2        $vf7, 0x30($v0)
    ctx->pc = 0x178efcu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), _mm_castps_si128(ctx->vu0_vf[7]));
label_178f00:
    // 0x178f00: 0x82230007  lb          $v1, 0x7($s1)
    ctx->pc = 0x178f00u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x178f04: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x178f04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x178f08: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x178f08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178f0c: 0x1460ffcd  bnez        $v1, . + 4 + (-0x33 << 2)
    ctx->pc = 0x178F0Cu;
    {
        const bool branch_taken_0x178f0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x178f0c) {
            ctx->pc = 0x178E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178e44;
        }
    }
    ctx->pc = 0x178F14u;
    // 0x178f14: 0x0  nop
    ctx->pc = 0x178f14u;
    // NOP
label_178f18:
    // 0x178f18: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x178f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x178f1c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x178f1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x178f20: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x178f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x178f24: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x178f24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x178f28: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x178f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x178f2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x178f2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x178f30: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x178f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x178f34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x178f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178f38: 0x3e00008  jr          $ra
    ctx->pc = 0x178F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178F38u;
        // 0x178f3c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178F40u;
}
