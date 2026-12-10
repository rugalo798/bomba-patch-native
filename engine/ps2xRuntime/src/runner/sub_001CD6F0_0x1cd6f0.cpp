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

// Function: sub_001CD6F0
// Address: 0x1cd6f0 - 0x1cdb10
void sub_001CD6F0_0x1cd6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD6F0_0x1cd6f0");
#endif

    switch (ctx->pc) {
        case 0x1cd720u: goto label_1cd720;
        case 0x1cd7b4u: goto label_1cd7b4;
        case 0x1cd7f0u: goto label_1cd7f0;
        case 0x1cd7f8u: goto label_1cd7f8;
        case 0x1cd890u: goto label_1cd890;
        case 0x1cd94cu: goto label_1cd94c;
        case 0x1cd960u: goto label_1cd960;
        case 0x1cd974u: goto label_1cd974;
        case 0x1cd988u: goto label_1cd988;
        case 0x1cd9a4u: goto label_1cd9a4;
        case 0x1cd9e0u: goto label_1cd9e0;
        case 0x1cda24u: goto label_1cda24;
        case 0x1cda38u: goto label_1cda38;
        case 0x1cda50u: goto label_1cda50;
        case 0x1cda64u: goto label_1cda64;
        case 0x1cda84u: goto label_1cda84;
        case 0x1cda8cu: goto label_1cda8c;
        case 0x1cdab0u: goto label_1cdab0;
        case 0x1cdae4u: goto label_1cdae4;
        default: break;
    }

    ctx->pc = 0x1cd6f0u;

    // 0x1cd6f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1cd6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1cd6f4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1cd6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1cd6f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1cd6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1cd6fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cd6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1cd700: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1cd700u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd704: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cd704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cd708: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1cd708u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd70c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cd70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cd710: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1cd710u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd714: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1cd714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd718: 0xc073228  jal         func_1CC8A0
    ctx->pc = 0x1CD718u;
    SET_GPR_U32(ctx, 31, 0x1CD720u);
    ctx->pc = 0x1CD71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD718u;
    // 0x1cd71c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC8A0u, 0x1CD718u, 0x1CD720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD720u;
label_1cd720:
    // 0x1cd720: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1cd720u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1cd724: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd728: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x1cd728u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    // 0x1cd72c: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x1cd72cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1cd730: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x1cd730u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
    // 0x1cd734: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1cd734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1cd738: 0x86480004  lh          $t0, 0x4($s2)
    ctx->pc = 0x1cd738u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1cd73c: 0x27a20088  addiu       $v0, $sp, 0x88
    ctx->pc = 0x1cd73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1cd740: 0x86460006  lh          $a2, 0x6($s2)
    ctx->pc = 0x1cd740u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x1cd744: 0x8644000a  lh          $a0, 0xA($s2)
    ctx->pc = 0x1cd744u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x1cd748: 0x8643000c  lh          $v1, 0xC($s2)
    ctx->pc = 0x1cd748u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1cd74c: 0xa7a80088  sh          $t0, 0x88($sp)
    ctx->pc = 0x1cd74cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 8));
    // 0x1cd750: 0xa7a6008a  sh          $a2, 0x8A($sp)
    ctx->pc = 0x1cd750u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 138), (uint16_t)GPR_U32(ctx, 6));
    // 0x1cd754: 0xa7a4008c  sh          $a0, 0x8C($sp)
    ctx->pc = 0x1cd754u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 140), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cd758: 0xa7a3008e  sh          $v1, 0x8E($sp)
    ctx->pc = 0x1cd758u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 142), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cd75c: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x1cd75cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cd760: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x1cd760u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1cd764: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x1cd764u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1cd768: 0xafa60060  sw          $a2, 0x60($sp)
    ctx->pc = 0x1cd768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
    // 0x1cd76c: 0xafa40064  sw          $a0, 0x64($sp)
    ctx->pc = 0x1cd76cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 4));
    // 0x1cd770: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x1cd770u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1cd774: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x1cd774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    // 0x1cd778: 0xace2000c  sw          $v0, 0xC($a3)
    ctx->pc = 0x1cd778u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 2));
    // 0x1cd77c: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x1cd77cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1cd780: 0x4be5213d  vitof4.xyzw $vf5, $vf4
    ctx->pc = 0x1cd780u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1cd784: 0xf8a50000  sqc2        $vf5, 0x0($a1)
    ctx->pc = 0x1cd784u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1cd788: 0x9242000e  lbu         $v0, 0xE($s2)
    ctx->pc = 0x1cd788u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x1cd78c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1CD78Cu;
    {
        const bool branch_taken_0x1cd78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd78c) {
            ctx->pc = 0x1CD7F8u;
            goto label_1cd7f8;
        }
    }
    ctx->pc = 0x1CD794u;
    // 0x1cd794: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x1cd794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x1cd798: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x1cd798u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1cd79c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1cd79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1cd7a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cd7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cd7a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cd7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd7a8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1cd7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cd7ac: 0xc0757ac  jal         func_1D5EB0
    ctx->pc = 0x1CD7ACu;
    SET_GPR_U32(ctx, 31, 0x1CD7B4u);
    ctx->pc = 0x1CD7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD7ACu;
    // 0x1cd7b0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5EB0u, 0x1CD7ACu, 0x1CD7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD7B4u;
label_1cd7b4:
    // 0x1cd7b4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1cd7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1cd7b8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1cd7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1cd7bc: 0x8c45a5e4  lw          $a1, -0x5A1C($v0)
    ctx->pc = 0x1cd7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A5E4u));
    // 0x1cd7c0: 0x10a00063  beqz        $a1, . + 4 + (0x63 << 2)
    ctx->pc = 0x1CD7C0u;
    {
        const bool branch_taken_0x1cd7c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd7c0) {
            ctx->pc = 0x1CD950u;
            goto label_1cd950;
        }
    }
    ctx->pc = 0x1CD7C8u;
    // 0x1cd7c8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1cd7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1cd7cc: 0x9243000f  lbu         $v1, 0xF($s2)
    ctx->pc = 0x1cd7ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 15)));
    // 0x1cd7d0: 0x8c42a5e0  lw          $v0, -0x5A20($v0)
    ctx->pc = 0x1cd7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A5E0u));
    // 0x1cd7d4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1cd7d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1cd7d8: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x1CD7D8u;
    {
        const bool branch_taken_0x1cd7d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd7d8) {
            ctx->pc = 0x1CD950u;
            goto label_1cd950;
        }
    }
    ctx->pc = 0x1CD7E0u;
    // 0x1cd7e0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1cd7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1cd7e4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1cd7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cd7e8: 0xc075654  jal         func_1D5950
    ctx->pc = 0x1CD7E8u;
    SET_GPR_U32(ctx, 31, 0x1CD7F0u);
    ctx->pc = 0x1CD7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD7E8u;
    // 0x1cd7ec: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5950u, 0x1CD7E8u, 0x1CD7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD7F0u;
label_1cd7f0:
    // 0x1cd7f0: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x1CD7F0u;
    {
        const bool branch_taken_0x1cd7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD7F0u;
        // 0x1cd7f4: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd7f0) {
            ctx->pc = 0x1CD954u;
            goto label_1cd954;
        }
    }
    ctx->pc = 0x1CD7F8u;
label_1cd7f8:
    // 0x1cd7f8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1cd7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1cd7fc: 0x27a80084  addiu       $t0, $sp, 0x84
    ctx->pc = 0x1cd7fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1cd800: 0x904cba74  lbu         $t4, -0x458C($v0)
    ctx->pc = 0x1cd800u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)FAST_READ8(0x37BA74u));
    // 0x1cd804: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x1cd804u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x1cd808: 0x8d2ba5e4  lw          $t3, -0x5A1C($t1)
    ctx->pc = 0x1cd808u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x50A5E4u));
    // 0x1cd80c: 0x25070001  addiu       $a3, $t0, 0x1
    ctx->pc = 0x1cd80cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1cd810: 0x25050002  addiu       $a1, $t0, 0x2
    ctx->pc = 0x1cd810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x1cd814: 0x25030003  addiu       $v1, $t0, 0x3
    ctx->pc = 0x1cd814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 3));
    // 0x1cd818: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1cd818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1cd81c: 0xa10c0000  sb          $t4, 0x0($t0)
    ctx->pc = 0x1cd81cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x1cd820: 0x9046ba75  lbu         $a2, -0x458B($v0)
    ctx->pc = 0x1cd820u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x37BA75u));
    // 0x1cd824: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1cd824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1cd828: 0xa1060001  sb          $a2, 0x1($t0)
    ctx->pc = 0x1cd828u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x1cd82c: 0x9044ba76  lbu         $a0, -0x458A($v0)
    ctx->pc = 0x1cd82cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x37BA76u));
    // 0x1cd830: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1cd830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1cd834: 0xa1040002  sb          $a0, 0x2($t0)
    ctx->pc = 0x1cd834u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cd838: 0x9042ba77  lbu         $v0, -0x4589($v0)
    ctx->pc = 0x1cd838u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x37BA77u));
    // 0x1cd83c: 0x11600007  beqz        $t3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CD83Cu;
    {
        const bool branch_taken_0x1cd83c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD83Cu;
        // 0x1cd840: 0xa1020003  sb          $v0, 0x3($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd83c) {
            ctx->pc = 0x1CD85Cu;
            goto label_1cd85c;
        }
    }
    ctx->pc = 0x1CD844u;
    // 0x1cd844: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x1cd844u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x1cd848: 0x924a000f  lbu         $t2, 0xF($s2)
    ctx->pc = 0x1cd848u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 15)));
    // 0x1cd84c: 0x8d29a5e0  lw          $t1, -0x5A20($t1)
    ctx->pc = 0x1cd84cu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x50A5E0u));
    // 0x1cd850: 0x12a082a  slt         $at, $t1, $t2
    ctx->pc = 0x1cd850u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x1cd854: 0x5020000e  beql        $at, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1CD854u;
    {
        const bool branch_taken_0x1cd854 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd854) {
            ctx->pc = 0x1CD858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD854u;
            // 0x1cd858: 0xa5080  sll         $t2, $t2, 2 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD890u;
            goto label_1cd890;
        }
    }
    ctx->pc = 0x1CD85Cu;
label_1cd85c:
    // 0x1cd85c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1cd85cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1cd860: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1cd860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1cd864: 0x9065ba70  lbu         $a1, -0x4590($v1)
    ctx->pc = 0x1cd864u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x37BA70u));
    // 0x1cd868: 0x9044ba71  lbu         $a0, -0x458F($v0)
    ctx->pc = 0x1cd868u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x37BA71u));
    // 0x1cd86c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1cd86cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1cd870: 0xa3a50080  sb          $a1, 0x80($sp)
    ctx->pc = 0x1cd870u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 5));
    // 0x1cd874: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1cd874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1cd878: 0x9063ba72  lbu         $v1, -0x458E($v1)
    ctx->pc = 0x1cd878u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x37BA72u));
    // 0x1cd87c: 0x9042ba73  lbu         $v0, -0x458D($v0)
    ctx->pc = 0x1cd87cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x37BA73u));
    // 0x1cd880: 0xa3a40081  sb          $a0, 0x81($sp)
    ctx->pc = 0x1cd880u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 129), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cd884: 0xa3a30082  sb          $v1, 0x82($sp)
    ctx->pc = 0x1cd884u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 130), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cd888: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1CD888u;
    {
        const bool branch_taken_0x1cd888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD888u;
        // 0x1cd88c: 0xa3a20083  sb          $v0, 0x83($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 131), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd888) {
            ctx->pc = 0x1CD920u;
            goto label_1cd920;
        }
    }
    ctx->pc = 0x1CD890u;
label_1cd890:
    // 0x1cd890: 0x318900ff  andi        $t1, $t4, 0xFF
    ctx->pc = 0x1cd890u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x1cd894: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x1cd894u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1cd898: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x1cd898u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1cd89c: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x1cd89cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x1cd8a0: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x1cd8a0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x1cd8a4: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x1cd8a4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x1cd8a8: 0xa3ad0080  sb          $t5, 0x80($sp)
    ctx->pc = 0x1cd8a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 13));
    // 0x1cd8ac: 0xa3aa0083  sb          $t2, 0x83($sp)
    ctx->pc = 0x1cd8acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 131), (uint8_t)GPR_U32(ctx, 10));
    // 0x1cd8b0: 0x93aa0080  lbu         $t2, 0x80($sp)
    ctx->pc = 0x1cd8b0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cd8b4: 0xa3ac0081  sb          $t4, 0x81($sp)
    ctx->pc = 0x1cd8b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 129), (uint8_t)GPR_U32(ctx, 12));
    // 0x1cd8b8: 0x15490019  bne         $t2, $t1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1CD8B8u;
    {
        const bool branch_taken_0x1cd8b8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 9));
        ctx->pc = 0x1CD8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD8B8u;
        // 0x1cd8bc: 0xa3ab0082  sb          $t3, 0x82($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 130), (uint8_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd8b8) {
            ctx->pc = 0x1CD920u;
            goto label_1cd920;
        }
    }
    ctx->pc = 0x1CD8C0u;
    // 0x1cd8c0: 0x93a90081  lbu         $t1, 0x81($sp)
    ctx->pc = 0x1cd8c0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 129)));
    // 0x1cd8c4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1cd8c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1cd8c8: 0x15260015  bne         $t1, $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x1CD8C8u;
    {
        const bool branch_taken_0x1cd8c8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 6));
        if (branch_taken_0x1cd8c8) {
            ctx->pc = 0x1CD920u;
            goto label_1cd920;
        }
    }
    ctx->pc = 0x1CD8D0u;
    // 0x1cd8d0: 0x93a60082  lbu         $a2, 0x82($sp)
    ctx->pc = 0x1cd8d0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 130)));
    // 0x1cd8d4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1cd8d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1cd8d8: 0x14c40011  bne         $a2, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CD8D8u;
    {
        const bool branch_taken_0x1cd8d8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x1cd8d8) {
            ctx->pc = 0x1CD920u;
            goto label_1cd920;
        }
    }
    ctx->pc = 0x1CD8E0u;
    // 0x1cd8e0: 0x93a40083  lbu         $a0, 0x83($sp)
    ctx->pc = 0x1cd8e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 131)));
    // 0x1cd8e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cd8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cd8e8: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1CD8E8u;
    {
        const bool branch_taken_0x1cd8e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cd8e8) {
            ctx->pc = 0x1CD920u;
            goto label_1cd920;
        }
    }
    ctx->pc = 0x1CD8F0u;
    // 0x1cd8f0: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1cd8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1cd8f4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1cd8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1cd8f8: 0x9089ba70  lbu         $t1, -0x4590($a0)
    ctx->pc = 0x1cd8f8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)FAST_READ8(0x37BA70u));
    // 0x1cd8fc: 0x9046ba71  lbu         $a2, -0x458F($v0)
    ctx->pc = 0x1cd8fcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x37BA71u));
    // 0x1cd900: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1cd900u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1cd904: 0xa1090000  sb          $t1, 0x0($t0)
    ctx->pc = 0x1cd904u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x1cd908: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1cd908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1cd90c: 0x9084ba72  lbu         $a0, -0x458E($a0)
    ctx->pc = 0x1cd90cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x37BA72u));
    // 0x1cd910: 0x9042ba73  lbu         $v0, -0x458D($v0)
    ctx->pc = 0x1cd910u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x37BA73u));
    // 0x1cd914: 0xa0e60000  sb          $a2, 0x0($a3)
    ctx->pc = 0x1cd914u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1cd918: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x1cd918u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cd91c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1cd91cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_1cd920:
    // 0x1cd920: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x1cd920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x1cd924: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1cd924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd928: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x1cd928u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1cd92c: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1cd92cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1cd930: 0x9247000e  lbu         $a3, 0xE($s2)
    ctx->pc = 0x1cd930u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x1cd934: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1cd934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1cd938: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cd938u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cd93c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cd93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd940: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1cd940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cd944: 0xc075770  jal         func_1D5DC0
    ctx->pc = 0x1CD944u;
    SET_GPR_U32(ctx, 31, 0x1CD94Cu);
    ctx->pc = 0x1CD948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD944u;
    // 0x1cd948: 0x27a80080  addiu       $t0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5DC0u, 0x1CD944u, 0x1CD94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD94Cu;
label_1cd94c:
    // 0x1cd94c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1cd94cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_1cd950:
    // 0x1cd950: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1cd950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1cd954:
    // 0x1cd954: 0xc7ad007c  lwc1        $f13, 0x7C($sp)
    ctx->pc = 0x1cd954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1cd958: 0xc075680  jal         func_1D5A00
    ctx->pc = 0x1CD958u;
    SET_GPR_U32(ctx, 31, 0x1CD960u);
    ctx->pc = 0x1CD95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD958u;
    // 0x1cd95c: 0xc7ac0078  lwc1        $f12, 0x78($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5A00u, 0x1CD958u, 0x1CD960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD960u;
label_1cd960:
    // 0x1cd960: 0x92420002  lbu         $v0, 0x2($s2)
    ctx->pc = 0x1cd960u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x1cd964: 0x26510002  addiu       $s1, $s2, 0x2
    ctx->pc = 0x1cd964u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x1cd968: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1cd968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1cd96c: 0xc075618  jal         func_1D5860
    ctx->pc = 0x1CD96Cu;
    SET_GPR_U32(ctx, 31, 0x1CD974u);
    ctx->pc = 0x1CD970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD96Cu;
    // 0x1cd970: 0x30450007  andi        $a1, $v0, 0x7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5860u, 0x1CD96Cu, 0x1CD974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD974u;
label_1cd974:
    // 0x1cd974: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1cd974u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1cd978: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1cd978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1cd97c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x1cd97cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x1cd980: 0xc075608  jal         func_1D5820
    ctx->pc = 0x1CD980u;
    SET_GPR_U32(ctx, 31, 0x1CD988u);
    ctx->pc = 0x1CD984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD980u;
    // 0x1cd984: 0x30450003  andi        $a1, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5820u, 0x1CD980u, 0x1CD988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD988u;
label_1cd988:
    // 0x1cd988: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1cd988u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1cd98c: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1cd98cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1cd990: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1cd990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1cd994: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD994u;
    {
        const bool branch_taken_0x1cd994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd994) {
            ctx->pc = 0x1CD9A4u;
            goto label_1cd9a4;
        }
    }
    ctx->pc = 0x1CD99Cu;
    // 0x1cd99c: 0xc0755f8  jal         func_1D57E0
    ctx->pc = 0x1CD99Cu;
    SET_GPR_U32(ctx, 31, 0x1CD9A4u);
    ctx->pc = 0x1CD9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD99Cu;
    // 0x1cd9a0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D57E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D57E0u, 0x1CD99Cu, 0x1CD9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD9A4u;
label_1cd9a4:
    // 0x1cd9a4: 0x3c02001d  lui         $v0, 0x1D
    ctx->pc = 0x1cd9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29 << 16));
    // 0x1cd9a8: 0x3c03001d  lui         $v1, 0x1D
    ctx->pc = 0x1cd9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29 << 16));
    // 0x1cd9ac: 0x2442cf70  addiu       $v0, $v0, -0x3090
    ctx->pc = 0x1cd9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954864));
    // 0x1cd9b0: 0x2463d2a0  addiu       $v1, $v1, -0x2D60
    ctx->pc = 0x1cd9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955680));
    // 0x1cd9b4: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1cd9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1cd9b8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x1cd9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x1cd9bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cd9bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd9c0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1cd9c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cd9c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1cd9c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cd9c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cd9c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cd9cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cd9ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cd9d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cd9d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd9d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cd9d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD9D8u;
        // 0x1cd9dc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD9E0u;
label_1cd9e0:
    // 0x1cd9e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cd9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cd9e4: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x1cd9e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x1cd9e8: 0xc4c3ba90  lwc1        $f3, -0x4570($a2)
    ctx->pc = 0x1cd9e8u;
    { uint32_t bits = FAST_READ32(0x37BA90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1cd9ec: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1cd9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1cd9f0: 0xc462ba94  lwc1        $f2, -0x456C($v1)
    ctx->pc = 0x1cd9f0u;
    { uint32_t bits = FAST_READ32(0x37BA94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1cd9f4: 0x27a70000  addiu       $a3, $sp, 0x0
    ctx->pc = 0x1cd9f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x1cd9f8: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x1cd9f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x1cd9fc: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1cd9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1cda00: 0xc4c1ba98  lwc1        $f1, -0x4568($a2)
    ctx->pc = 0x1cda00u;
    { uint32_t bits = FAST_READ32(0x37BA98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cda04: 0xc460ba9c  lwc1        $f0, -0x4564($v1)
    ctx->pc = 0x1cda04u;
    { uint32_t bits = FAST_READ32(0x37BA9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cda08: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x1cda08u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1cda0c: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x1cda0cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1cda10: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x1cda10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1cda14: 0x1080001d  beqz        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1CDA14u;
    {
        const bool branch_taken_0x1cda14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDA14u;
        // 0x1cda18: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cda14) {
            ctx->pc = 0x1CDA8Cu;
            goto label_1cda8c;
        }
    }
    ctx->pc = 0x1CDA1Cu;
    // 0x1cda1c: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1CDA1Cu;
    {
        const bool branch_taken_0x1cda1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cda1c) {
            ctx->pc = 0x1CDA84u;
            goto label_1cda84;
        }
    }
    ctx->pc = 0x1CDA24u;
label_1cda24:
    // 0x1cda24: 0x3c037f7f  lui         $v1, 0x7F7F
    ctx->pc = 0x1cda24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32639 << 16));
    // 0x1cda28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1cda28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cda2c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1cda2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1cda30: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cda30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cda34: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1cda34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1cda38:
    // 0x1cda38: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x1cda38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1cda3c: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x1cda3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cda40: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1CDA40u;
    {
        const bool branch_taken_0x1cda40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cda40) {
            ctx->pc = 0x1CDA50u;
            goto label_1cda50;
        }
    }
    ctx->pc = 0x1CDA48u;
    // 0x1cda48: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CDA48u;
    {
        const bool branch_taken_0x1cda48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDA48u;
        // 0x1cda4c: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cda48) {
            ctx->pc = 0x1CDA64u;
            goto label_1cda64;
        }
    }
    ctx->pc = 0x1CDA50u;
label_1cda50:
    // 0x1cda50: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1cda50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cda54: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1CDA54u;
    {
        const bool branch_taken_0x1cda54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cda54) {
            ctx->pc = 0x1CDA64u;
            goto label_1cda64;
        }
    }
    ctx->pc = 0x1CDA5Cu;
    // 0x1cda5c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1CDA5Cu;
    {
        const bool branch_taken_0x1cda5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDA5Cu;
        // 0x1cda60: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cda5c) {
            ctx->pc = 0x1CDA64u;
            goto label_1cda64;
        }
    }
    ctx->pc = 0x1CDA64u;
label_1cda64:
    // 0x1cda64: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1cda64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1cda68: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1cda68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1cda6c: 0xe482005c  swc1        $f2, 0x5C($a0)
    ctx->pc = 0x1cda6cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 92), bits); }
    // 0x1cda70: 0x28c30004  slti        $v1, $a2, 0x4
    ctx->pc = 0x1cda70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1cda74: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1CDA74u;
    {
        const bool branch_taken_0x1cda74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDA74u;
        // 0x1cda78: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cda74) {
            ctx->pc = 0x1CDA38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cda38;
        }
    }
    ctx->pc = 0x1CDA7Cu;
    // 0x1cda7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CDA7Cu;
    {
        const bool branch_taken_0x1cda7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDA7Cu;
        // 0x1cda80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cda7c) {
            ctx->pc = 0x1CDA90u;
            goto label_1cda90;
        }
    }
    ctx->pc = 0x1CDA84u;
label_1cda84:
    // 0x1cda84: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1CDA84u;
    {
        const bool branch_taken_0x1cda84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDA84u;
        // 0x1cda88: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cda84) {
            ctx->pc = 0x1CDA24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cda24;
        }
    }
    ctx->pc = 0x1CDA8Cu;
label_1cda8c:
    // 0x1cda8c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cda8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1cda90:
    // 0x1cda90: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDA98u;
    // 0x1cda98: 0x0  nop
    ctx->pc = 0x1cda98u;
    // NOP
    // 0x1cda9c: 0x0  nop
    ctx->pc = 0x1cda9cu;
    // NOP
    // 0x1cdaa0: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CDAA0u;
    {
        const bool branch_taken_0x1cdaa0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdaa0) {
            ctx->pc = 0x1CDAA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDAA0u;
            // 0x1cdaa4: 0xc4810068  lwc1        $f1, 0x68($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDAB0u;
            goto label_1cdab0;
        }
    }
    ctx->pc = 0x1CDAA8u;
    // 0x1cdaa8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1CDAA8u;
    {
        const bool branch_taken_0x1cdaa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDAA8u;
        // 0x1cdaac: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdaa8) {
            ctx->pc = 0x1CDAFCu;
            goto label_1cdafc;
        }
    }
    ctx->pc = 0x1CDAB0u;
label_1cdab0:
    // 0x1cdab0: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x1cdab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x1cdab4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1cdab4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1cdab8: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1cdab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1cdabc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cdabcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cdac0: 0x0  nop
    ctx->pc = 0x1cdac0u;
    // NOP
    // 0x1cdac4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1cdac4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1cdac8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1cdac8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cdacc: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1CDACCu;
    {
        const bool branch_taken_0x1cdacc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cdacc) {
            ctx->pc = 0x1CDAD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDACCu;
            // 0x1cdad0: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDAE4u;
            goto label_1cdae4;
        }
    }
    ctx->pc = 0x1CDAD4u;
    // 0x1cdad4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cdad4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1cdad8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1cdad8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1cdadc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CDADCu;
    {
        const bool branch_taken_0x1cdadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDADCu;
        // 0x1cdae0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdadc) {
            ctx->pc = 0x1CDAFCu;
            goto label_1cdafc;
        }
    }
    ctx->pc = 0x1CDAE4u;
label_1cdae4:
    // 0x1cdae4: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1cdae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1cdae8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cdae8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1cdaec: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1cdaecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1cdaf0: 0x0  nop
    ctx->pc = 0x1cdaf0u;
    // NOP
    // 0x1cdaf4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1cdaf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1cdaf8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cdaf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1cdafc:
    // 0x1cdafc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDAFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDAFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDB04u;
    // 0x1cdb04: 0x0  nop
    ctx->pc = 0x1cdb04u;
    // NOP
    // 0x1cdb08: 0x0  nop
    ctx->pc = 0x1cdb08u;
    // NOP
    // 0x1cdb0c: 0x0  nop
    ctx->pc = 0x1cdb0cu;
    // NOP
    ctx->pc = 0x1cdb10u;
}
