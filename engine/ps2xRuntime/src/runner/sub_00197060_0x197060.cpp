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

// Function: sub_00197060
// Address: 0x197060 - 0x197340
void sub_00197060_0x197060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197060_0x197060");
#endif

    switch (ctx->pc) {
        case 0x197098u: goto label_197098;
        case 0x1970bcu: goto label_1970bc;
        case 0x197108u: goto label_197108;
        case 0x197148u: goto label_197148;
        case 0x197178u: goto label_197178;
        case 0x1971c4u: goto label_1971c4;
        case 0x197200u: goto label_197200;
        case 0x1972acu: goto label_1972ac;
        default: break;
    }

    ctx->pc = 0x197060u;

    // 0x197060: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x197060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x197064: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x197064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x197068: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x197068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x19706c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x19706cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x197070: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x197070u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197074: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x197074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x197078: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x197078u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19707c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19707cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x197080: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x197080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x197084: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x197084u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x197088: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x197088u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x19708c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x19708cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x197090: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x197090u;
    SET_GPR_U32(ctx, 31, 0x197098u);
    ctx->pc = 0x197094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197090u;
    // 0x197094: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x197090u, 0x197098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197098u;
label_197098:
    // 0x197098: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x197098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19709c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x19709cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1970a0: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x1970a0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1970a4: 0x1010  mfhi        $v0
    ctx->pc = 0x1970a4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1970a8: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1970A8u;
    {
        const bool branch_taken_0x1970a8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1970a8) {
            ctx->pc = 0x1970ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1970A8u;
            // 0x1970ac: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1970BCu;
            goto label_1970bc;
        }
    }
    ctx->pc = 0x1970B0u;
    // 0x1970b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1970b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1970b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1970B4u;
    {
        const bool branch_taken_0x1970b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1970B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1970B4u;
        // 0x1970b8: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1970b4) {
            ctx->pc = 0x1970D4u;
            goto label_1970d4;
        }
    }
    ctx->pc = 0x1970BCu;
label_1970bc:
    // 0x1970bc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1970bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1970c0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1970c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1970c4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1970c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1970c8: 0x0  nop
    ctx->pc = 0x1970c8u;
    // NOP
    // 0x1970cc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1970ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1970d0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1970d0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1970d4:
    // 0x1970d4: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1970d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1970d8: 0x3c02cccc  lui         $v0, 0xCCCC
    ctx->pc = 0x1970d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52428 << 16));
    // 0x1970dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1970dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1970e0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1970e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1970e4: 0x46000dc3  div.s       $f23, $f1, $f0
    ctx->pc = 0x1970e4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[23] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1970e8: 0x440019  multu       $v0, $a0
    ctx->pc = 0x1970e8u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1970ec: 0x1010  mfhi        $v0
    ctx->pc = 0x1970ecu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1970f0: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x1970f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x1970f4: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1970F4u;
    {
        const bool branch_taken_0x1970f4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1970f4) {
            ctx->pc = 0x1970F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1970F4u;
            // 0x1970f8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197108u;
            goto label_197108;
        }
    }
    ctx->pc = 0x1970FCu;
    // 0x1970fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1970fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x197100: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x197100u;
    {
        const bool branch_taken_0x197100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197100u;
        // 0x197104: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x197100) {
            ctx->pc = 0x197120u;
            goto label_197120;
        }
    }
    ctx->pc = 0x197108u;
label_197108:
    // 0x197108: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x197108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x19710c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x19710cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x197110: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x197110u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x197114: 0x0  nop
    ctx->pc = 0x197114u;
    // NOP
    // 0x197118: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x197118u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x19711c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x19711cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_197120:
    // 0x197120: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x197120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x197124: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x197124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x197128: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x197128u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19712c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x19712cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x197130: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x197130u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x197134: 0x46000d83  div.s       $f22, $f1, $f0
    ctx->pc = 0x197134u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x197138: 0x0  nop
    ctx->pc = 0x197138u;
    // NOP
    // 0x19713c: 0x0  nop
    ctx->pc = 0x19713cu;
    // NOP
    // 0x197140: 0xc05345c  jal         func_14D170
    ctx->pc = 0x197140u;
    SET_GPR_U32(ctx, 31, 0x197148u);
    ctx->pc = 0x197144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197140u;
    // 0x197144: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x197140u, 0x197148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197148u;
label_197148:
    // 0x197148: 0x4600b800  add.s       $f0, $f23, $f0
    ctx->pc = 0x197148u;
    ctx->f[0] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
    // 0x19714c: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x19714cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x197150: 0xda640020  lqc2        $vf4, 0x20($s3)
    ctx->pc = 0x197150u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x197154: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x197154u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x197158: 0x0  nop
    ctx->pc = 0x197158u;
    // NOP
    // 0x19715c: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x19715cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x197160: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x197160u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x197164: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x197164u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x197168: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x197168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19716c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x19716cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x197170: 0xc05345c  jal         func_14D170
    ctx->pc = 0x197170u;
    SET_GPR_U32(ctx, 31, 0x197178u);
    ctx->pc = 0x197174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197170u;
    // 0x197174: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x197170u, 0x197178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197178u;
label_197178:
    // 0x197178: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x197178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19717c: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x19717cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x197180: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x197180u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x197184: 0x0  nop
    ctx->pc = 0x197184u;
    // NOP
    // 0x197188: 0x46170841  sub.s       $f1, $f1, $f23
    ctx->pc = 0x197188u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[23]);
    // 0x19718c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x19718cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x197190: 0xda640030  lqc2        $vf4, 0x30($s3)
    ctx->pc = 0x197190u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x197194: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x197194u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x197198: 0x0  nop
    ctx->pc = 0x197198u;
    // NOP
    // 0x19719c: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x19719cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1971a0: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1971a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1971a4: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x1971a4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1971a8: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x1971a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1971ac: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x1971acu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1971b0: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x1971b0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1971b4: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1971b4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1971b8: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x1971b8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1971bc: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1971BCu;
    SET_GPR_U32(ctx, 31, 0x1971C4u);
    ctx->pc = 0x1971C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1971BCu;
    // 0x1971c0: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1971BCu, 0x1971C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1971C4u;
label_1971c4:
    // 0x1971c4: 0x4600b000  add.s       $f0, $f22, $f0
    ctx->pc = 0x1971c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x1971c8: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x1971c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1971cc: 0xda640040  lqc2        $vf4, 0x40($s3)
    ctx->pc = 0x1971ccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1971d0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1971d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1971d4: 0x0  nop
    ctx->pc = 0x1971d4u;
    // NOP
    // 0x1971d8: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x1971d8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1971dc: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1971dcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1971e0: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x1971e0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1971e4: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x1971e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1971e8: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x1971e8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1971ec: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x1971ecu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1971f0: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1971f0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1971f4: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x1971f4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1971f8: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1971F8u;
    SET_GPR_U32(ctx, 31, 0x197200u);
    ctx->pc = 0x1971FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1971F8u;
    // 0x1971fc: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1971F8u, 0x197200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197200u;
label_197200:
    // 0x197200: 0x4616a041  sub.s       $f1, $f20, $f22
    ctx->pc = 0x197200u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
    // 0x197204: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x197204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x197208: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x197208u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x19720c: 0xda640050  lqc2        $vf4, 0x50($s3)
    ctx->pc = 0x19720cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x197210: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x197210u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x197214: 0x0  nop
    ctx->pc = 0x197214u;
    // NOP
    // 0x197218: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x197218u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x19721c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x19721cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x197220: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x197220u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x197224: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x197224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x197228: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x197228u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19722c: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x19722cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x197230: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x197230u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x197234: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x197234u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x197238: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x197238u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19723c: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x19723cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x197240: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x197240u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x197244: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x197244u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x197248: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x197248u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x19724c: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x19724cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x197250: 0x4a0003bf  vwaitq
    ctx->pc = 0x197250u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x197254: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x197254u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x197258: 0xf8440000  sqc2        $vf4, 0x0($v0)
    ctx->pc = 0x197258u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x19725c: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x19725cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x197260: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x197260u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x197264: 0x0  nop
    ctx->pc = 0x197264u;
    // NOP
    // 0x197268: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x197268u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x19726c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x19726cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x197270: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x197270u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x197274: 0x27b10064  addiu       $s1, $sp, 0x64
    ctx->pc = 0x197274u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x197278: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x197278u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x19727c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19727cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x197280: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x197280u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x197284: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x197284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x197288: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x197288u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19728c: 0xc7a20060  lwc1        $f2, 0x60($sp)
    ctx->pc = 0x19728cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x197290: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x197290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x197294: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x197294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x197298: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x197298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19729c: 0xe4420510  swc1        $f2, 0x510($v0)
    ctx->pc = 0x19729cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 1296), bits); }
    // 0x1972a0: 0xe4410514  swc1        $f1, 0x514($v0)
    ctx->pc = 0x1972a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 1300), bits); }
    // 0x1972a4: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1972A4u;
    SET_GPR_U32(ctx, 31, 0x1972ACu);
    ctx->pc = 0x1972A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1972A4u;
    // 0x1972a8: 0xe4400518  swc1        $f0, 0x518($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 1304), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1972A4u, 0x1972ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1972ACu;
label_1972ac:
    // 0x1972ac: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x1972acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1972b0: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1972b0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1972b4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1972b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1972b8: 0x0  nop
    ctx->pc = 0x1972b8u;
    // NOP
    // 0x1972bc: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x1972bcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1972c0: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1972c0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1972c4: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x1972c4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1972c8: 0xc6630014  lwc1        $f3, 0x14($s3)
    ctx->pc = 0x1972c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1972cc: 0xc7a20060  lwc1        $f2, 0x60($sp)
    ctx->pc = 0x1972ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1972d0: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x1972d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x1972d4: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x1972d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1972d8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1972d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1972dc: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x1972dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1972e0: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x1972e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x1972e4: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x1972e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1972e8: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x1972e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1972ec: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1972ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1972f0: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1972f0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1972f4: 0xe4820060  swc1        $f2, 0x60($a0)
    ctx->pc = 0x1972f4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 96), bits); }
    // 0x1972f8: 0xc6620018  lwc1        $f2, 0x18($s3)
    ctx->pc = 0x1972f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1972fc: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1972fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x197300: 0xe4810064  swc1        $f1, 0x64($a0)
    ctx->pc = 0x197300u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 100), bits); }
    // 0x197304: 0xc661001c  lwc1        $f1, 0x1C($s3)
    ctx->pc = 0x197304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x197308: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x197308u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x19730c: 0xe4800068  swc1        $f0, 0x68($a0)
    ctx->pc = 0x19730cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 104), bits); }
    // 0x197310: 0xe47409c0  swc1        $f20, 0x9C0($v1)
    ctx->pc = 0x197310u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 2496), bits); }
    // 0x197314: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x197314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x197318: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x197318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x19731c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x19731cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x197320: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x197320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x197324: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x197324u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x197328: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x197328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19732c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19732cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197330: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x197330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x197334: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x197334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197338: 0x3e00008  jr          $ra
    ctx->pc = 0x197338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197338u;
        // 0x19733c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197340u;
}
