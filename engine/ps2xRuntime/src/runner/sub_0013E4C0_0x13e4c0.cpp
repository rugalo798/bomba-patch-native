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

// Function: sub_0013E4C0
// Address: 0x13e4c0 - 0x13e5c0
void sub_0013E4C0_0x13e4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E4C0_0x13e4c0");
#endif

    switch (ctx->pc) {
        case 0x13e4e0u: goto label_13e4e0;
        case 0x13e4f8u: goto label_13e4f8;
        case 0x13e504u: goto label_13e504;
        case 0x13e50cu: goto label_13e50c;
        case 0x13e51cu: goto label_13e51c;
        case 0x13e524u: goto label_13e524;
        case 0x13e534u: goto label_13e534;
        case 0x13e550u: goto label_13e550;
        case 0x13e594u: goto label_13e594;
        default: break;
    }

    ctx->pc = 0x13e4c0u;

    // 0x13e4c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x13e4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x13e4c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13e4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13e4c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e4cc: 0x8c820060  lw          $v0, 0x60($a0)
    ctx->pc = 0x13e4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x13e4d0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13E4D0u;
    {
        const bool branch_taken_0x13e4d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13E4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E4D0u;
        // 0x13e4d4: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e4d0) {
            ctx->pc = 0x13E4E0u;
            goto label_13e4e0;
        }
    }
    ctx->pc = 0x13E4D8u;
    // 0x13e4d8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x13E4D8u;
    {
        const bool branch_taken_0x13e4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E4D8u;
        // 0x13e4dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e4d8) {
            ctx->pc = 0x13E5A4u;
            goto label_13e5a4;
        }
    }
    ctx->pc = 0x13E4E0u;
label_13e4e0:
    // 0x13e4e0: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x13e4e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x13e4e4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x13e4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x13e4e8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x13E4E8u;
    {
        const bool branch_taken_0x13e4e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e4e8) {
            ctx->pc = 0x13E4ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E4E8u;
            // 0x13e4ec: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E4F8u;
            goto label_13e4f8;
        }
    }
    ctx->pc = 0x13E4F0u;
    // 0x13e4f0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x13E4F0u;
    {
        const bool branch_taken_0x13e4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E4F0u;
        // 0x13e4f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e4f0) {
            ctx->pc = 0x13E5A4u;
            goto label_13e5a4;
        }
    }
    ctx->pc = 0x13E4F8u;
label_13e4f8:
    // 0x13e4f8: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x13e4f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x13e4fc: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x13E4FCu;
    SET_GPR_U32(ctx, 31, 0x13E504u);
    ctx->pc = 0x13E500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E4FCu;
    // 0x13e500: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x13E4FCu, 0x13E504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E504u;
label_13e504:
    // 0x13e504: 0xc049448  jal         func_125120
    ctx->pc = 0x13E504u;
    SET_GPR_U32(ctx, 31, 0x13E50Cu);
    ctx->pc = 0x125120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125120u, 0x13E504u, 0x13E50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E50Cu;
label_13e50c:
    // 0x13e50c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x13e50cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13e510: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13e510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e514: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x13E514u;
    SET_GPR_U32(ctx, 31, 0x13E51Cu);
    ctx->pc = 0x13E518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E514u;
    // 0x13e518: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x13E514u, 0x13E51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E51Cu;
label_13e51c:
    // 0x13e51c: 0xc049408  jal         func_125020
    ctx->pc = 0x13E51Cu;
    SET_GPR_U32(ctx, 31, 0x13E524u);
    ctx->pc = 0x125020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125020u, 0x13E51Cu, 0x13E524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E524u;
label_13e524:
    // 0x13e524: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x13e524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13e528: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13e528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e52c: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x13E52Cu;
    SET_GPR_U32(ctx, 31, 0x13E534u);
    ctx->pc = 0x13E530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E52Cu;
    // 0x13e530: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x13E52Cu, 0x13E534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E534u;
label_13e534:
    // 0x13e534: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x13e534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13e538: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x13e538u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13e53c: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x13e53cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x13e540: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x13e540u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x13e544: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x13e544u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x13e548: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x13e548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x13e54c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x13e54cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13e550:
    // 0x13e550: 0xda080000  lqc2        $vf8, 0x0($s0)
    ctx->pc = 0x13e550u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x13e554: 0x4be039bf  vmulaw.xyzw $ACC, $vf7, $vf0w
    ctx->pc = 0x13e554u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x13e558: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x13e558u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x13e55c: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x13e55cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x13e560: 0x4be82208  vmaddx.xyzw $vf8, $vf4, $vf8x
    ctx->pc = 0x13e560u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x13e564: 0x4bc841ff  .word       0x4BC841FF                   # vclipw.xyz  $vf8, $vf8w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x13e564u;
    { __m128 fs = ctx->vu0_vf[8]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x13e568: 0x4a0002ff  vnop
    ctx->pc = 0x13e568u;
    // NOP operation, no action needed for VU0
    // 0x13e56c: 0x4a0002ff  vnop
    ctx->pc = 0x13e56cu;
    // NOP operation, no action needed for VU0
    // 0x13e570: 0x4a0002ff  vnop
    ctx->pc = 0x13e570u;
    // NOP operation, no action needed for VU0
    // 0x13e574: 0x4a0002ff  vnop
    ctx->pc = 0x13e574u;
    // NOP operation, no action needed for VU0
    // 0x13e578: 0x4a0002ff  vnop
    ctx->pc = 0x13e578u;
    // NOP operation, no action needed for VU0
    // 0x13e57c: 0x48429000  cfc2.ni     $v0, $vi18
    ctx->pc = 0x13e57cu;
    SET_GPR_U32(ctx, 2, ctx->vu0_clip_flags & 0x00FFFFFFu);
    // 0x13e580: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x13e580u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x13e584: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x13E584u;
    {
        const bool branch_taken_0x13e584 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e584) {
            ctx->pc = 0x13E588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E584u;
            // 0x13e588: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E594u;
            goto label_13e594;
        }
    }
    ctx->pc = 0x13E58Cu;
    // 0x13e58c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13E58Cu;
    {
        const bool branch_taken_0x13e58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E58Cu;
        // 0x13e590: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e58c) {
            ctx->pc = 0x13E5A4u;
            goto label_13e5a4;
        }
    }
    ctx->pc = 0x13E594u;
label_13e594:
    // 0x13e594: 0x28620008  slti        $v0, $v1, 0x8
    ctx->pc = 0x13e594u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x13e598: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x13E598u;
    {
        const bool branch_taken_0x13e598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E598u;
        // 0x13e59c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e598) {
            ctx->pc = 0x13E550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e550;
        }
    }
    ctx->pc = 0x13E5A0u;
    // 0x13e5a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13e5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13e5a4:
    // 0x13e5a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13e5a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13e5a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e5a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e5ac: 0x3e00008  jr          $ra
    ctx->pc = 0x13E5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E5ACu;
        // 0x13e5b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E5ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E5B4u;
    // 0x13e5b4: 0x0  nop
    ctx->pc = 0x13e5b4u;
    // NOP
    // 0x13e5b8: 0x0  nop
    ctx->pc = 0x13e5b8u;
    // NOP
    // 0x13e5bc: 0x0  nop
    ctx->pc = 0x13e5bcu;
    // NOP
    ctx->pc = 0x13e5c0u;
}
