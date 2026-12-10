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

// Function: sub_001CD350
// Address: 0x1cd350 - 0x1cd6f0
void sub_001CD350_0x1cd350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD350_0x1cd350");
#endif

    switch (ctx->pc) {
        case 0x1cd390u: goto label_1cd390;
        case 0x1cd398u: goto label_1cd398;
        case 0x1cd3acu: goto label_1cd3ac;
        case 0x1cd3b4u: goto label_1cd3b4;
        case 0x1cd3c8u: goto label_1cd3c8;
        case 0x1cd3d0u: goto label_1cd3d0;
        case 0x1cd464u: goto label_1cd464;
        case 0x1cd4a0u: goto label_1cd4a0;
        case 0x1cd4a8u: goto label_1cd4a8;
        case 0x1cd540u: goto label_1cd540;
        case 0x1cd5fcu: goto label_1cd5fc;
        case 0x1cd614u: goto label_1cd614;
        case 0x1cd640u: goto label_1cd640;
        case 0x1cd654u: goto label_1cd654;
        case 0x1cd664u: goto label_1cd664;
        case 0x1cd678u: goto label_1cd678;
        case 0x1cd68cu: goto label_1cd68c;
        case 0x1cd6a8u: goto label_1cd6a8;
        default: break;
    }

    ctx->pc = 0x1cd350u;

    // 0x1cd350: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1cd350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1cd354: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1cd354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1cd358: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1cd358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1cd35c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1cd35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1cd360: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1cd360u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd364: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cd364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1cd368: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1cd368u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd36c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cd36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cd370: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1cd370u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd374: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cd374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cd378: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD378u;
    {
        const bool branch_taken_0x1cd378 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD378u;
        // 0x1cd37c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd378) {
            ctx->pc = 0x1CD388u;
            goto label_1cd388;
        }
    }
    ctx->pc = 0x1CD380u;
    // 0x1cd380: 0x56600003  bnel        $s3, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD380u;
    {
        const bool branch_taken_0x1cd380 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd380) {
            ctx->pc = 0x1CD384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD380u;
            // 0x1cd384: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD390u;
            goto label_1cd390;
        }
    }
    ctx->pc = 0x1CD388u;
label_1cd388:
    // 0x1cd388: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x1CD388u;
    {
        const bool branch_taken_0x1cd388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD388u;
        // 0x1cd38c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd388) {
            ctx->pc = 0x1CD6C4u;
            goto label_1cd6c4;
        }
    }
    ctx->pc = 0x1CD390u;
label_1cd390:
    // 0x1cd390: 0xc073180  jal         func_1CC600
    ctx->pc = 0x1CD390u;
    SET_GPR_U32(ctx, 31, 0x1CD398u);
    ctx->pc = 0x1CC600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC600u, 0x1CD390u, 0x1CD398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD398u;
label_1cd398:
    // 0x1cd398: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cd398u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd39c: 0x56200003  bnel        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD39Cu;
    {
        const bool branch_taken_0x1cd39c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd39c) {
            ctx->pc = 0x1CD3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD39Cu;
            // 0x1cd3a0: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD3ACu;
            goto label_1cd3ac;
        }
    }
    ctx->pc = 0x1CD3A4u;
    // 0x1cd3a4: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x1CD3A4u;
    {
        const bool branch_taken_0x1cd3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD3A4u;
        // 0x1cd3a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd3a4) {
            ctx->pc = 0x1CD6C4u;
            goto label_1cd6c4;
        }
    }
    ctx->pc = 0x1CD3ACu;
label_1cd3ac:
    // 0x1cd3ac: 0xc0799a8  jal         func_1E66A0
    ctx->pc = 0x1CD3ACu;
    SET_GPR_U32(ctx, 31, 0x1CD3B4u);
    ctx->pc = 0x1CD3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD3ACu;
    // 0x1cd3b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E66A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E66A0u, 0x1CD3ACu, 0x1CD3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD3B4u;
label_1cd3b4:
    // 0x1cd3b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd3b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd3b8: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD3B8u;
    {
        const bool branch_taken_0x1cd3b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd3b8) {
            ctx->pc = 0x1CD3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD3B8u;
            // 0x1cd3bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD3C8u;
            goto label_1cd3c8;
        }
    }
    ctx->pc = 0x1CD3C0u;
    // 0x1cd3c0: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x1CD3C0u;
    {
        const bool branch_taken_0x1cd3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD3C0u;
        // 0x1cd3c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd3c0) {
            ctx->pc = 0x1CD6C4u;
            goto label_1cd6c4;
        }
    }
    ctx->pc = 0x1CD3C8u;
label_1cd3c8:
    // 0x1cd3c8: 0xc073228  jal         func_1CC8A0
    ctx->pc = 0x1CD3C8u;
    SET_GPR_U32(ctx, 31, 0x1CD3D0u);
    ctx->pc = 0x1CC8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC8A0u, 0x1CD3C8u, 0x1CD3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD3D0u;
label_1cd3d0:
    // 0x1cd3d0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1cd3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1cd3d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1cd3d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd3d8: 0xac550004  sw          $s5, 0x4($v0)
    ctx->pc = 0x1cd3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 21));
    // 0x1cd3dc: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x1cd3dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1cd3e0: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x1cd3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x1cd3e4: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1cd3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1cd3e8: 0x86280004  lh          $t0, 0x4($s1)
    ctx->pc = 0x1cd3e8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1cd3ec: 0x27a20098  addiu       $v0, $sp, 0x98
    ctx->pc = 0x1cd3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1cd3f0: 0x86260006  lh          $a2, 0x6($s1)
    ctx->pc = 0x1cd3f0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1cd3f4: 0x8624000a  lh          $a0, 0xA($s1)
    ctx->pc = 0x1cd3f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1cd3f8: 0x8623000c  lh          $v1, 0xC($s1)
    ctx->pc = 0x1cd3f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1cd3fc: 0xa7a80098  sh          $t0, 0x98($sp)
    ctx->pc = 0x1cd3fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 152), (uint16_t)GPR_U32(ctx, 8));
    // 0x1cd400: 0xa7a6009a  sh          $a2, 0x9A($sp)
    ctx->pc = 0x1cd400u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 154), (uint16_t)GPR_U32(ctx, 6));
    // 0x1cd404: 0xa7a4009c  sh          $a0, 0x9C($sp)
    ctx->pc = 0x1cd404u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 156), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cd408: 0xa7a3009e  sh          $v1, 0x9E($sp)
    ctx->pc = 0x1cd408u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 158), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cd40c: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x1cd40cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cd410: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x1cd410u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1cd414: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x1cd414u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1cd418: 0xafa60070  sw          $a2, 0x70($sp)
    ctx->pc = 0x1cd418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 6));
    // 0x1cd41c: 0xafa40074  sw          $a0, 0x74($sp)
    ctx->pc = 0x1cd41cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 4));
    // 0x1cd420: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x1cd420u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1cd424: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x1cd424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
    // 0x1cd428: 0xace2000c  sw          $v0, 0xC($a3)
    ctx->pc = 0x1cd428u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 2));
    // 0x1cd42c: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x1cd42cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1cd430: 0x4be5213d  vitof4.xyzw $vf5, $vf4
    ctx->pc = 0x1cd430u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1cd434: 0xf8a50000  sqc2        $vf5, 0x0($a1)
    ctx->pc = 0x1cd434u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1cd438: 0x9222000e  lbu         $v0, 0xE($s1)
    ctx->pc = 0x1cd438u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x1cd43c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1CD43Cu;
    {
        const bool branch_taken_0x1cd43c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd43c) {
            ctx->pc = 0x1CD4A8u;
            goto label_1cd4a8;
        }
    }
    ctx->pc = 0x1CD444u;
    // 0x1cd444: 0x8e82002c  lw          $v0, 0x2C($s4)
    ctx->pc = 0x1cd444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x1cd448: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x1cd448u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1cd44c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1cd44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1cd450: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cd450u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cd454: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cd454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd458: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1cd458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cd45c: 0xc0757ac  jal         func_1D5EB0
    ctx->pc = 0x1CD45Cu;
    SET_GPR_U32(ctx, 31, 0x1CD464u);
    ctx->pc = 0x1CD460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD45Cu;
    // 0x1cd460: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5EB0u, 0x1CD45Cu, 0x1CD464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD464u;
label_1cd464:
    // 0x1cd464: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x1cd464u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x1cd468: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1cd468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1cd46c: 0x8c45a5e4  lw          $a1, -0x5A1C($v0)
    ctx->pc = 0x1cd46cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A5E4u));
    // 0x1cd470: 0x10a00063  beqz        $a1, . + 4 + (0x63 << 2)
    ctx->pc = 0x1CD470u;
    {
        const bool branch_taken_0x1cd470 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd470) {
            ctx->pc = 0x1CD600u;
            goto label_1cd600;
        }
    }
    ctx->pc = 0x1CD478u;
    // 0x1cd478: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1cd478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1cd47c: 0x9223000f  lbu         $v1, 0xF($s1)
    ctx->pc = 0x1cd47cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
    // 0x1cd480: 0x8c42a5e0  lw          $v0, -0x5A20($v0)
    ctx->pc = 0x1cd480u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A5E0u));
    // 0x1cd484: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1cd484u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1cd488: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x1CD488u;
    {
        const bool branch_taken_0x1cd488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd488) {
            ctx->pc = 0x1CD600u;
            goto label_1cd600;
        }
    }
    ctx->pc = 0x1CD490u;
    // 0x1cd490: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x1cd490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1cd494: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1cd494u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cd498: 0xc075654  jal         func_1D5950
    ctx->pc = 0x1CD498u;
    SET_GPR_U32(ctx, 31, 0x1CD4A0u);
    ctx->pc = 0x1CD49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD498u;
    // 0x1cd49c: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5950u, 0x1CD498u, 0x1CD4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD4A0u;
label_1cd4a0:
    // 0x1cd4a0: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x1CD4A0u;
    {
        const bool branch_taken_0x1cd4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD4A0u;
        // 0x1cd4a4: 0x96020002  lhu         $v0, 0x2($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd4a0) {
            ctx->pc = 0x1CD604u;
            goto label_1cd604;
        }
    }
    ctx->pc = 0x1CD4A8u;
label_1cd4a8:
    // 0x1cd4a8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1cd4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1cd4ac: 0x27a80094  addiu       $t0, $sp, 0x94
    ctx->pc = 0x1cd4acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1cd4b0: 0x904cba74  lbu         $t4, -0x458C($v0)
    ctx->pc = 0x1cd4b0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)FAST_READ8(0x37BA74u));
    // 0x1cd4b4: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x1cd4b4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x1cd4b8: 0x8d2ba5e4  lw          $t3, -0x5A1C($t1)
    ctx->pc = 0x1cd4b8u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x50A5E4u));
    // 0x1cd4bc: 0x25070001  addiu       $a3, $t0, 0x1
    ctx->pc = 0x1cd4bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1cd4c0: 0x25050002  addiu       $a1, $t0, 0x2
    ctx->pc = 0x1cd4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x1cd4c4: 0x25030003  addiu       $v1, $t0, 0x3
    ctx->pc = 0x1cd4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 3));
    // 0x1cd4c8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1cd4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1cd4cc: 0xa10c0000  sb          $t4, 0x0($t0)
    ctx->pc = 0x1cd4ccu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x1cd4d0: 0x9046ba75  lbu         $a2, -0x458B($v0)
    ctx->pc = 0x1cd4d0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x37BA75u));
    // 0x1cd4d4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1cd4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1cd4d8: 0xa1060001  sb          $a2, 0x1($t0)
    ctx->pc = 0x1cd4d8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x1cd4dc: 0x9044ba76  lbu         $a0, -0x458A($v0)
    ctx->pc = 0x1cd4dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x37BA76u));
    // 0x1cd4e0: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1cd4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1cd4e4: 0xa1040002  sb          $a0, 0x2($t0)
    ctx->pc = 0x1cd4e4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cd4e8: 0x9042ba77  lbu         $v0, -0x4589($v0)
    ctx->pc = 0x1cd4e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x37BA77u));
    // 0x1cd4ec: 0x11600007  beqz        $t3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CD4ECu;
    {
        const bool branch_taken_0x1cd4ec = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD4ECu;
        // 0x1cd4f0: 0xa1020003  sb          $v0, 0x3($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd4ec) {
            ctx->pc = 0x1CD50Cu;
            goto label_1cd50c;
        }
    }
    ctx->pc = 0x1CD4F4u;
    // 0x1cd4f4: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x1cd4f4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x1cd4f8: 0x922a000f  lbu         $t2, 0xF($s1)
    ctx->pc = 0x1cd4f8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
    // 0x1cd4fc: 0x8d29a5e0  lw          $t1, -0x5A20($t1)
    ctx->pc = 0x1cd4fcu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x50A5E0u));
    // 0x1cd500: 0x12a082a  slt         $at, $t1, $t2
    ctx->pc = 0x1cd500u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x1cd504: 0x5020000e  beql        $at, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1CD504u;
    {
        const bool branch_taken_0x1cd504 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd504) {
            ctx->pc = 0x1CD508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD504u;
            // 0x1cd508: 0xa5080  sll         $t2, $t2, 2 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD540u;
            goto label_1cd540;
        }
    }
    ctx->pc = 0x1CD50Cu;
label_1cd50c:
    // 0x1cd50c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1cd50cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1cd510: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1cd510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1cd514: 0x9065ba70  lbu         $a1, -0x4590($v1)
    ctx->pc = 0x1cd514u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x37BA70u));
    // 0x1cd518: 0x9044ba71  lbu         $a0, -0x458F($v0)
    ctx->pc = 0x1cd518u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x37BA71u));
    // 0x1cd51c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1cd51cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1cd520: 0xa3a50090  sb          $a1, 0x90($sp)
    ctx->pc = 0x1cd520u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 144), (uint8_t)GPR_U32(ctx, 5));
    // 0x1cd524: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1cd524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1cd528: 0x9063ba72  lbu         $v1, -0x458E($v1)
    ctx->pc = 0x1cd528u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x37BA72u));
    // 0x1cd52c: 0x9042ba73  lbu         $v0, -0x458D($v0)
    ctx->pc = 0x1cd52cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x37BA73u));
    // 0x1cd530: 0xa3a40091  sb          $a0, 0x91($sp)
    ctx->pc = 0x1cd530u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 145), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cd534: 0xa3a30092  sb          $v1, 0x92($sp)
    ctx->pc = 0x1cd534u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 146), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cd538: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1CD538u;
    {
        const bool branch_taken_0x1cd538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD538u;
        // 0x1cd53c: 0xa3a20093  sb          $v0, 0x93($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 147), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd538) {
            ctx->pc = 0x1CD5D0u;
            goto label_1cd5d0;
        }
    }
    ctx->pc = 0x1CD540u;
label_1cd540:
    // 0x1cd540: 0x318900ff  andi        $t1, $t4, 0xFF
    ctx->pc = 0x1cd540u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x1cd544: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x1cd544u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1cd548: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x1cd548u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1cd54c: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x1cd54cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x1cd550: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x1cd550u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x1cd554: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x1cd554u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x1cd558: 0xa3ad0090  sb          $t5, 0x90($sp)
    ctx->pc = 0x1cd558u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 144), (uint8_t)GPR_U32(ctx, 13));
    // 0x1cd55c: 0xa3aa0093  sb          $t2, 0x93($sp)
    ctx->pc = 0x1cd55cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 147), (uint8_t)GPR_U32(ctx, 10));
    // 0x1cd560: 0x93aa0090  lbu         $t2, 0x90($sp)
    ctx->pc = 0x1cd560u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1cd564: 0xa3ac0091  sb          $t4, 0x91($sp)
    ctx->pc = 0x1cd564u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 145), (uint8_t)GPR_U32(ctx, 12));
    // 0x1cd568: 0x15490019  bne         $t2, $t1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1CD568u;
    {
        const bool branch_taken_0x1cd568 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 9));
        ctx->pc = 0x1CD56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD568u;
        // 0x1cd56c: 0xa3ab0092  sb          $t3, 0x92($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 146), (uint8_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd568) {
            ctx->pc = 0x1CD5D0u;
            goto label_1cd5d0;
        }
    }
    ctx->pc = 0x1CD570u;
    // 0x1cd570: 0x93a90091  lbu         $t1, 0x91($sp)
    ctx->pc = 0x1cd570u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 145)));
    // 0x1cd574: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1cd574u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1cd578: 0x15260015  bne         $t1, $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x1CD578u;
    {
        const bool branch_taken_0x1cd578 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 6));
        if (branch_taken_0x1cd578) {
            ctx->pc = 0x1CD5D0u;
            goto label_1cd5d0;
        }
    }
    ctx->pc = 0x1CD580u;
    // 0x1cd580: 0x93a60092  lbu         $a2, 0x92($sp)
    ctx->pc = 0x1cd580u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 146)));
    // 0x1cd584: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1cd584u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1cd588: 0x14c40011  bne         $a2, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CD588u;
    {
        const bool branch_taken_0x1cd588 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x1cd588) {
            ctx->pc = 0x1CD5D0u;
            goto label_1cd5d0;
        }
    }
    ctx->pc = 0x1CD590u;
    // 0x1cd590: 0x93a40093  lbu         $a0, 0x93($sp)
    ctx->pc = 0x1cd590u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 147)));
    // 0x1cd594: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cd594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cd598: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1CD598u;
    {
        const bool branch_taken_0x1cd598 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cd598) {
            ctx->pc = 0x1CD5D0u;
            goto label_1cd5d0;
        }
    }
    ctx->pc = 0x1CD5A0u;
    // 0x1cd5a0: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1cd5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1cd5a4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1cd5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1cd5a8: 0x9089ba70  lbu         $t1, -0x4590($a0)
    ctx->pc = 0x1cd5a8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)FAST_READ8(0x37BA70u));
    // 0x1cd5ac: 0x9046ba71  lbu         $a2, -0x458F($v0)
    ctx->pc = 0x1cd5acu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x37BA71u));
    // 0x1cd5b0: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1cd5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1cd5b4: 0xa1090000  sb          $t1, 0x0($t0)
    ctx->pc = 0x1cd5b4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x1cd5b8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1cd5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1cd5bc: 0x9084ba72  lbu         $a0, -0x458E($a0)
    ctx->pc = 0x1cd5bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x37BA72u));
    // 0x1cd5c0: 0x9042ba73  lbu         $v0, -0x458D($v0)
    ctx->pc = 0x1cd5c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x37BA73u));
    // 0x1cd5c4: 0xa0e60000  sb          $a2, 0x0($a3)
    ctx->pc = 0x1cd5c4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1cd5c8: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x1cd5c8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cd5cc: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1cd5ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_1cd5d0:
    // 0x1cd5d0: 0x8e82002c  lw          $v0, 0x2C($s4)
    ctx->pc = 0x1cd5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x1cd5d4: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1cd5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1cd5d8: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x1cd5d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1cd5dc: 0x9227000e  lbu         $a3, 0xE($s1)
    ctx->pc = 0x1cd5dcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x1cd5e0: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x1cd5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1cd5e4: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1cd5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1cd5e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cd5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cd5ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cd5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd5f0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1cd5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cd5f4: 0xc075770  jal         func_1D5DC0
    ctx->pc = 0x1CD5F4u;
    SET_GPR_U32(ctx, 31, 0x1CD5FCu);
    ctx->pc = 0x1CD5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD5F4u;
    // 0x1cd5f8: 0x27a80090  addiu       $t0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5DC0u, 0x1CD5F4u, 0x1CD5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD5FCu;
label_1cd5fc:
    // 0x1cd5fc: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x1cd5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_1cd600:
    // 0x1cd600: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x1cd600u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_1cd604:
    // 0x1cd604: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CD604u;
    {
        const bool branch_taken_0x1cd604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd604) {
            ctx->pc = 0x1CD654u;
            goto label_1cd654;
        }
    }
    ctx->pc = 0x1CD60Cu;
    // 0x1cd60c: 0xc076cc4  jal         func_1DB310
    ctx->pc = 0x1CD60Cu;
    SET_GPR_U32(ctx, 31, 0x1CD614u);
    ctx->pc = 0x1CD610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD60Cu;
    // 0x1cd610: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB310u, 0x1CD60Cu, 0x1CD614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD614u;
label_1cd614:
    // 0x1cd614: 0xc7a10088  lwc1        $f1, 0x88($sp)
    ctx->pc = 0x1cd614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cd618: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cd618u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cd61c: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x1CD61Cu;
    {
        const bool branch_taken_0x1cd61c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cd61c) {
            ctx->pc = 0x1CD654u;
            goto label_1cd654;
        }
    }
    ctx->pc = 0x1CD624u;
    // 0x1cd624: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x1cd624u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1cd628: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1cd628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1cd62c: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x1cd62cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1cd630: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1cd630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd634: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1cd634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1cd638: 0xc0799a8  jal         func_1E66A0
    ctx->pc = 0x1CD638u;
    SET_GPR_U32(ctx, 31, 0x1CD640u);
    ctx->pc = 0x1CD63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD638u;
    // 0x1cd63c: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E66A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E66A0u, 0x1CD638u, 0x1CD640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD640u;
label_1cd640:
    // 0x1cd640: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CD640u;
    {
        const bool branch_taken_0x1cd640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd640) {
            ctx->pc = 0x1CD654u;
            goto label_1cd654;
        }
    }
    ctx->pc = 0x1CD648u;
    // 0x1cd648: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x1cd648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1cd64c: 0xc075744  jal         func_1D5D10
    ctx->pc = 0x1CD64Cu;
    SET_GPR_U32(ctx, 31, 0x1CD654u);
    ctx->pc = 0x1CD650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD64Cu;
    // 0x1cd650: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5D10u, 0x1CD64Cu, 0x1CD654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD654u;
label_1cd654:
    // 0x1cd654: 0xc7ac0088  lwc1        $f12, 0x88($sp)
    ctx->pc = 0x1cd654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1cd658: 0xc7ad008c  lwc1        $f13, 0x8C($sp)
    ctx->pc = 0x1cd658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1cd65c: 0xc075680  jal         func_1D5A00
    ctx->pc = 0x1CD65Cu;
    SET_GPR_U32(ctx, 31, 0x1CD664u);
    ctx->pc = 0x1CD660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD65Cu;
    // 0x1cd660: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5A00u, 0x1CD65Cu, 0x1CD664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD664u;
label_1cd664:
    // 0x1cd664: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x1cd664u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1cd668: 0x26300002  addiu       $s0, $s1, 0x2
    ctx->pc = 0x1cd668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1cd66c: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x1cd66cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1cd670: 0xc075618  jal         func_1D5860
    ctx->pc = 0x1CD670u;
    SET_GPR_U32(ctx, 31, 0x1CD678u);
    ctx->pc = 0x1CD674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD670u;
    // 0x1cd674: 0x30450007  andi        $a1, $v0, 0x7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5860u, 0x1CD670u, 0x1CD678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD678u;
label_1cd678:
    // 0x1cd678: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1cd678u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1cd67c: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x1cd67cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1cd680: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x1cd680u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x1cd684: 0xc075608  jal         func_1D5820
    ctx->pc = 0x1CD684u;
    SET_GPR_U32(ctx, 31, 0x1CD68Cu);
    ctx->pc = 0x1CD688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD684u;
    // 0x1cd688: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5820u, 0x1CD684u, 0x1CD68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD68Cu;
label_1cd68c:
    // 0x1cd68c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1cd68cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1cd690: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1cd690u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1cd694: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1cd694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1cd698: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD698u;
    {
        const bool branch_taken_0x1cd698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd698) {
            ctx->pc = 0x1CD6A8u;
            goto label_1cd6a8;
        }
    }
    ctx->pc = 0x1CD6A0u;
    // 0x1cd6a0: 0xc0755f8  jal         func_1D57E0
    ctx->pc = 0x1CD6A0u;
    SET_GPR_U32(ctx, 31, 0x1CD6A8u);
    ctx->pc = 0x1CD6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD6A0u;
    // 0x1cd6a4: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D57E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D57E0u, 0x1CD6A0u, 0x1CD6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD6A8u;
label_1cd6a8:
    // 0x1cd6a8: 0x3c02001d  lui         $v0, 0x1D
    ctx->pc = 0x1cd6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29 << 16));
    // 0x1cd6ac: 0x3c03001d  lui         $v1, 0x1D
    ctx->pc = 0x1cd6acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29 << 16));
    // 0x1cd6b0: 0x2442cf70  addiu       $v0, $v0, -0x3090
    ctx->pc = 0x1cd6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954864));
    // 0x1cd6b4: 0x2463d2a0  addiu       $v1, $v1, -0x2D60
    ctx->pc = 0x1cd6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955680));
    // 0x1cd6b8: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x1cd6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x1cd6bc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1cd6bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd6c0: 0xae430018  sw          $v1, 0x18($s2)
    ctx->pc = 0x1cd6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3));
label_1cd6c4:
    // 0x1cd6c4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1cd6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cd6c8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1cd6c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cd6cc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1cd6ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cd6d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cd6d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cd6d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cd6d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cd6d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cd6d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd6dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cd6dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd6e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD6E0u;
        // 0x1cd6e4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD6E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD6E8u;
    // 0x1cd6e8: 0x0  nop
    ctx->pc = 0x1cd6e8u;
    // NOP
    // 0x1cd6ec: 0x0  nop
    ctx->pc = 0x1cd6ecu;
    // NOP
    ctx->pc = 0x1cd6f0u;
}
