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

// Function: sub_001ED710
// Address: 0x1ed710 - 0x1ed900
void sub_001ED710_0x1ed710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED710_0x1ed710");
#endif

    switch (ctx->pc) {
        case 0x1ed710u: goto label_1ed710;
        case 0x1ed714u: goto label_1ed714;
        case 0x1ed718u: goto label_1ed718;
        case 0x1ed71cu: goto label_1ed71c;
        case 0x1ed720u: goto label_1ed720;
        case 0x1ed724u: goto label_1ed724;
        case 0x1ed728u: goto label_1ed728;
        case 0x1ed72cu: goto label_1ed72c;
        case 0x1ed730u: goto label_1ed730;
        case 0x1ed734u: goto label_1ed734;
        case 0x1ed738u: goto label_1ed738;
        case 0x1ed73cu: goto label_1ed73c;
        case 0x1ed740u: goto label_1ed740;
        case 0x1ed744u: goto label_1ed744;
        case 0x1ed748u: goto label_1ed748;
        case 0x1ed74cu: goto label_1ed74c;
        case 0x1ed750u: goto label_1ed750;
        case 0x1ed754u: goto label_1ed754;
        case 0x1ed758u: goto label_1ed758;
        case 0x1ed75cu: goto label_1ed75c;
        case 0x1ed760u: goto label_1ed760;
        case 0x1ed764u: goto label_1ed764;
        case 0x1ed768u: goto label_1ed768;
        case 0x1ed76cu: goto label_1ed76c;
        case 0x1ed770u: goto label_1ed770;
        case 0x1ed774u: goto label_1ed774;
        case 0x1ed778u: goto label_1ed778;
        case 0x1ed77cu: goto label_1ed77c;
        case 0x1ed780u: goto label_1ed780;
        case 0x1ed784u: goto label_1ed784;
        case 0x1ed788u: goto label_1ed788;
        case 0x1ed78cu: goto label_1ed78c;
        case 0x1ed790u: goto label_1ed790;
        case 0x1ed794u: goto label_1ed794;
        case 0x1ed798u: goto label_1ed798;
        case 0x1ed79cu: goto label_1ed79c;
        case 0x1ed7a0u: goto label_1ed7a0;
        case 0x1ed7a4u: goto label_1ed7a4;
        case 0x1ed7a8u: goto label_1ed7a8;
        case 0x1ed7acu: goto label_1ed7ac;
        case 0x1ed7b0u: goto label_1ed7b0;
        case 0x1ed7b4u: goto label_1ed7b4;
        case 0x1ed7b8u: goto label_1ed7b8;
        case 0x1ed7bcu: goto label_1ed7bc;
        case 0x1ed7c0u: goto label_1ed7c0;
        case 0x1ed7c4u: goto label_1ed7c4;
        case 0x1ed7c8u: goto label_1ed7c8;
        case 0x1ed7ccu: goto label_1ed7cc;
        case 0x1ed7d0u: goto label_1ed7d0;
        case 0x1ed7d4u: goto label_1ed7d4;
        case 0x1ed7d8u: goto label_1ed7d8;
        case 0x1ed7dcu: goto label_1ed7dc;
        case 0x1ed7e0u: goto label_1ed7e0;
        case 0x1ed7e4u: goto label_1ed7e4;
        case 0x1ed7e8u: goto label_1ed7e8;
        case 0x1ed7ecu: goto label_1ed7ec;
        case 0x1ed7f0u: goto label_1ed7f0;
        case 0x1ed7f4u: goto label_1ed7f4;
        case 0x1ed7f8u: goto label_1ed7f8;
        case 0x1ed7fcu: goto label_1ed7fc;
        case 0x1ed800u: goto label_1ed800;
        case 0x1ed804u: goto label_1ed804;
        case 0x1ed808u: goto label_1ed808;
        case 0x1ed80cu: goto label_1ed80c;
        case 0x1ed810u: goto label_1ed810;
        case 0x1ed814u: goto label_1ed814;
        case 0x1ed818u: goto label_1ed818;
        case 0x1ed81cu: goto label_1ed81c;
        case 0x1ed820u: goto label_1ed820;
        case 0x1ed824u: goto label_1ed824;
        case 0x1ed828u: goto label_1ed828;
        case 0x1ed82cu: goto label_1ed82c;
        case 0x1ed830u: goto label_1ed830;
        case 0x1ed834u: goto label_1ed834;
        case 0x1ed838u: goto label_1ed838;
        case 0x1ed83cu: goto label_1ed83c;
        case 0x1ed840u: goto label_1ed840;
        case 0x1ed844u: goto label_1ed844;
        case 0x1ed848u: goto label_1ed848;
        case 0x1ed84cu: goto label_1ed84c;
        case 0x1ed850u: goto label_1ed850;
        case 0x1ed854u: goto label_1ed854;
        case 0x1ed858u: goto label_1ed858;
        case 0x1ed85cu: goto label_1ed85c;
        case 0x1ed860u: goto label_1ed860;
        case 0x1ed864u: goto label_1ed864;
        case 0x1ed868u: goto label_1ed868;
        case 0x1ed86cu: goto label_1ed86c;
        case 0x1ed870u: goto label_1ed870;
        case 0x1ed874u: goto label_1ed874;
        case 0x1ed878u: goto label_1ed878;
        case 0x1ed87cu: goto label_1ed87c;
        case 0x1ed880u: goto label_1ed880;
        case 0x1ed884u: goto label_1ed884;
        case 0x1ed888u: goto label_1ed888;
        case 0x1ed88cu: goto label_1ed88c;
        case 0x1ed890u: goto label_1ed890;
        case 0x1ed894u: goto label_1ed894;
        case 0x1ed898u: goto label_1ed898;
        case 0x1ed89cu: goto label_1ed89c;
        case 0x1ed8a0u: goto label_1ed8a0;
        case 0x1ed8a4u: goto label_1ed8a4;
        case 0x1ed8a8u: goto label_1ed8a8;
        case 0x1ed8acu: goto label_1ed8ac;
        case 0x1ed8b0u: goto label_1ed8b0;
        case 0x1ed8b4u: goto label_1ed8b4;
        case 0x1ed8b8u: goto label_1ed8b8;
        case 0x1ed8bcu: goto label_1ed8bc;
        case 0x1ed8c0u: goto label_1ed8c0;
        case 0x1ed8c4u: goto label_1ed8c4;
        case 0x1ed8c8u: goto label_1ed8c8;
        case 0x1ed8ccu: goto label_1ed8cc;
        case 0x1ed8d0u: goto label_1ed8d0;
        case 0x1ed8d4u: goto label_1ed8d4;
        case 0x1ed8d8u: goto label_1ed8d8;
        case 0x1ed8dcu: goto label_1ed8dc;
        case 0x1ed8e0u: goto label_1ed8e0;
        case 0x1ed8e4u: goto label_1ed8e4;
        case 0x1ed8e8u: goto label_1ed8e8;
        case 0x1ed8ecu: goto label_1ed8ec;
        case 0x1ed8f0u: goto label_1ed8f0;
        case 0x1ed8f4u: goto label_1ed8f4;
        case 0x1ed8f8u: goto label_1ed8f8;
        case 0x1ed8fcu: goto label_1ed8fc;
        default: break;
    }

    ctx->pc = 0x1ed710u;

label_1ed710:
    // 0x1ed710: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
label_1ed714:
    if (ctx->pc == 0x1ED714u) {
        ctx->pc = 0x1ED714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED710u;
        // 0x1ed714: 0x27bdffe0  addiu       $sp, $sp, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED718u;
        goto label_1ed718;
    }
    ctx->pc = 0x1ED710u;
    {
        const bool branch_taken_0x1ed710 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED710u;
        // 0x1ed714: 0x27bdffe0  addiu       $sp, $sp, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed710) {
            ctx->pc = 0x1ED7C8u;
            goto label_1ed7c8;
        }
    }
    ctx->pc = 0x1ED718u;
label_1ed718:
    // 0x1ed718: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_1ed71c:
    if (ctx->pc == 0x1ED71Cu) {
        ctx->pc = 0x1ED720u;
        goto label_1ed720;
    }
    ctx->pc = 0x1ED718u;
    {
        const bool branch_taken_0x1ed718 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed718) {
            ctx->pc = 0x1ED728u;
            goto label_1ed728;
        }
    }
    ctx->pc = 0x1ED720u;
label_1ed720:
    // 0x1ed720: 0x1000002a  b           . + 4 + (0x2A << 2)
label_1ed724:
    if (ctx->pc == 0x1ED724u) {
        ctx->pc = 0x1ED724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED720u;
        // 0x1ed724: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED728u;
        goto label_1ed728;
    }
    ctx->pc = 0x1ED720u;
    {
        const bool branch_taken_0x1ed720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED720u;
        // 0x1ed724: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed720) {
            ctx->pc = 0x1ED7CCu;
            goto label_1ed7cc;
        }
    }
    ctx->pc = 0x1ED728u;
label_1ed728:
    // 0x1ed728: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x1ed728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_1ed72c:
    // 0x1ed72c: 0x30c7ffff  andi        $a3, $a2, 0xFFFF
    ctx->pc = 0x1ed72cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_1ed730:
    // 0x1ed730: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1ed730u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1ed734:
    // 0x1ed734: 0xe3082a  slt         $at, $a3, $v1
    ctx->pc = 0x1ed734u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1ed738:
    // 0x1ed738: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
label_1ed73c:
    if (ctx->pc == 0x1ED73Cu) {
        ctx->pc = 0x1ED740u;
        goto label_1ed740;
    }
    ctx->pc = 0x1ED738u;
    {
        const bool branch_taken_0x1ed738 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed738) {
            ctx->pc = 0x1ED7C8u;
            goto label_1ed7c8;
        }
    }
    ctx->pc = 0x1ED740u;
label_1ed740:
    // 0x1ed740: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1ed740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_1ed744:
    // 0x1ed744: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1ed744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1ed748:
    // 0x1ed748: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1ed748u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1ed74c:
    // 0x1ed74c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1ed74cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ed750:
    // 0x1ed750: 0x27a90014  addiu       $t1, $sp, 0x14
    ctx->pc = 0x1ed750u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_1ed754:
    // 0x1ed754: 0x27a80000  addiu       $t0, $sp, 0x0
    ctx->pc = 0x1ed754u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
label_1ed758:
    // 0x1ed758: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x1ed758u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_1ed75c:
    // 0x1ed75c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ed75cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1ed760:
    // 0x1ed760: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1ed760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_1ed764:
    // 0x1ed764: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1ed764u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1ed768:
    // 0x1ed768: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x1ed768u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_1ed76c:
    // 0x1ed76c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1ed76cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1ed770:
    // 0x1ed770: 0x833821  addu        $a3, $a0, $v1
    ctx->pc = 0x1ed770u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1ed774:
    // 0x1ed774: 0xa1880  sll         $v1, $t2, 2
    ctx->pc = 0x1ed774u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_1ed778:
    // 0x1ed778: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1ed778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_1ed77c:
    // 0x1ed77c: 0x8464000e  lh          $a0, 0xE($v1)
    ctx->pc = 0x1ed77cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
label_1ed780:
    // 0x1ed780: 0x84630010  lh          $v1, 0x10($v1)
    ctx->pc = 0x1ed780u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_1ed784:
    // 0x1ed784: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1ed784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_1ed788:
    // 0x1ed788: 0xad030004  sw          $v1, 0x4($t0)
    ctx->pc = 0x1ed788u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 3));
label_1ed78c:
    // 0x1ed78c: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x1ed78cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
label_1ed790:
    // 0x1ed790: 0x4b85213e  vitof12.xy  $vf5, $vf4
    ctx->pc = 0x1ed790u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.000244140625f)); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_1ed794:
    // 0x1ed794: 0xf8c50000  sqc2        $vf5, 0x0($a2)
    ctx->pc = 0x1ed794u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[5]));
label_1ed798:
    // 0x1ed798: 0xa1840  sll         $v1, $t2, 1
    ctx->pc = 0x1ed798u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
label_1ed79c:
    // 0x1ed79c: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x1ed79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
label_1ed7a0:
    // 0x1ed7a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ed7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ed7a4:
    // 0x1ed7a4: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1ed7a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_1ed7a8:
    // 0x1ed7a8: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x1ed7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1ed7ac:
    // 0x1ed7ac: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x1ed7acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1ed7b0:
    // 0x1ed7b0: 0x29430004  slti        $v1, $t2, 0x4
    ctx->pc = 0x1ed7b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)4) ? 1 : 0);
label_1ed7b4:
    // 0x1ed7b4: 0xc5200000  lwc1        $f0, 0x0($t1)
    ctx->pc = 0x1ed7b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ed7b8:
    // 0x1ed7b8: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x1ed7b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_1ed7bc:
    // 0x1ed7bc: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x1ed7bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
label_1ed7c0:
    // 0x1ed7c0: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
label_1ed7c4:
    if (ctx->pc == 0x1ED7C4u) {
        ctx->pc = 0x1ED7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED7C0u;
        // 0x1ed7c4: 0xe4820008  swc1        $f2, 0x8($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED7C8u;
        goto label_1ed7c8;
    }
    ctx->pc = 0x1ED7C0u;
    {
        const bool branch_taken_0x1ed7c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED7C0u;
        // 0x1ed7c4: 0xe4820008  swc1        $f2, 0x8($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed7c0) {
            ctx->pc = 0x1ED774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed774;
        }
    }
    ctx->pc = 0x1ED7C8u;
label_1ed7c8:
    // 0x1ed7c8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ed7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1ed7cc:
    // 0x1ed7cc: 0x3e00008  jr          $ra
label_1ed7d0:
    if (ctx->pc == 0x1ED7D0u) {
        ctx->pc = 0x1ED7D4u;
        goto label_1ed7d4;
    }
    ctx->pc = 0x1ED7CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED7CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED7D4u;
label_1ed7d4:
    // 0x1ed7d4: 0x0  nop
    ctx->pc = 0x1ed7d4u;
    // NOP
label_1ed7d8:
    // 0x1ed7d8: 0x0  nop
    ctx->pc = 0x1ed7d8u;
    // NOP
label_1ed7dc:
    // 0x1ed7dc: 0x0  nop
    ctx->pc = 0x1ed7dcu;
    // NOP
label_1ed7e0:
    // 0x1ed7e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ed7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1ed7e4:
    // 0x1ed7e4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ed7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_1ed7e8:
    // 0x1ed7e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ed7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1ed7ec:
    // 0x1ed7ec: 0xc442bc70  lwc1        $f2, -0x4390($v0)
    ctx->pc = 0x1ed7ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294950000)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1ed7f0:
    // 0x1ed7f0: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ed7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_1ed7f4:
    // 0x1ed7f4: 0xc441bc74  lwc1        $f1, -0x438C($v0)
    ctx->pc = 0x1ed7f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294950004)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1ed7f8:
    // 0x1ed7f8: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x1ed7f8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1ed7fc:
    // 0x1ed7fc: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ed7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_1ed800:
    // 0x1ed800: 0xc440bc78  lwc1        $f0, -0x4388($v0)
    ctx->pc = 0x1ed800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294950008)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ed804:
    // 0x1ed804: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x1ed804u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1ed808:
    // 0x1ed808: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
label_1ed80c:
    if (ctx->pc == 0x1ED80Cu) {
        ctx->pc = 0x1ED80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED808u;
        // 0x1ed80c: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED810u;
        goto label_1ed810;
    }
    ctx->pc = 0x1ED808u;
    {
        const bool branch_taken_0x1ed808 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED808u;
        // 0x1ed80c: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed808) {
            ctx->pc = 0x1ED81Cu;
            goto label_1ed81c;
        }
    }
    ctx->pc = 0x1ED810u;
label_1ed810:
    // 0x1ed810: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ed810u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ed814:
    // 0x1ed814: 0x10000007  b           . + 4 + (0x7 << 2)
label_1ed818:
    if (ctx->pc == 0x1ED818u) {
        ctx->pc = 0x1ED818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED814u;
        // 0x1ed818: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED81Cu;
        goto label_1ed81c;
    }
    ctx->pc = 0x1ED814u;
    {
        const bool branch_taken_0x1ed814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED814u;
        // 0x1ed818: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed814) {
            ctx->pc = 0x1ED834u;
            goto label_1ed834;
        }
    }
    ctx->pc = 0x1ED81Cu;
label_1ed81c:
    // 0x1ed81c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x1ed81cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1ed820:
    // 0x1ed820: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1ed820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1ed824:
    // 0x1ed824: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1ed824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_1ed828:
    // 0x1ed828: 0x40f809  jalr        $v0
label_1ed82c:
    if (ctx->pc == 0x1ED82Cu) {
        ctx->pc = 0x1ED830u;
        goto label_1ed830;
    }
    ctx->pc = 0x1ED828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1ED830u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED828u, 0x1ED830u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1ED830u;
label_1ed830:
    // 0x1ed830: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ed830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ed834:
    // 0x1ed834: 0x3e00008  jr          $ra
label_1ed838:
    if (ctx->pc == 0x1ED838u) {
        ctx->pc = 0x1ED838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED834u;
        // 0x1ed838: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED83Cu;
        goto label_1ed83c;
    }
    ctx->pc = 0x1ED834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED834u;
        // 0x1ed838: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED83Cu;
label_1ed83c:
    // 0x1ed83c: 0x0  nop
    ctx->pc = 0x1ed83cu;
    // NOP
label_1ed840:
    // 0x1ed840: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ed840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1ed844:
    // 0x1ed844: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ed844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_1ed848:
    // 0x1ed848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ed848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1ed84c:
    // 0x1ed84c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1ed84cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
label_1ed850:
    // 0x1ed850: 0xc442bc60  lwc1        $f2, -0x43A0($v0)
    ctx->pc = 0x1ed850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294949984)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1ed854:
    // 0x1ed854: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x1ed854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
label_1ed858:
    // 0x1ed858: 0xc461bc64  lwc1        $f1, -0x439C($v1)
    ctx->pc = 0x1ed858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294949988)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1ed85c:
    // 0x1ed85c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ed85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_1ed860:
    // 0x1ed860: 0xc440bc68  lwc1        $f0, -0x4398($v0)
    ctx->pc = 0x1ed860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294949992)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ed864:
    // 0x1ed864: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x1ed864u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_1ed868:
    // 0x1ed868: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x1ed868u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_1ed86c:
    // 0x1ed86c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_1ed870:
    if (ctx->pc == 0x1ED870u) {
        ctx->pc = 0x1ED870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED86Cu;
        // 0x1ed870: 0xe7a00028  swc1        $f0, 0x28($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED874u;
        goto label_1ed874;
    }
    ctx->pc = 0x1ED86Cu;
    {
        const bool branch_taken_0x1ed86c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED86Cu;
        // 0x1ed870: 0xe7a00028  swc1        $f0, 0x28($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed86c) {
            ctx->pc = 0x1ED898u;
            goto label_1ed898;
        }
    }
    ctx->pc = 0x1ED874u;
label_1ed874:
    // 0x1ed874: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_1ed878:
    if (ctx->pc == 0x1ED878u) {
        ctx->pc = 0x1ED87Cu;
        goto label_1ed87c;
    }
    ctx->pc = 0x1ED874u;
    {
        const bool branch_taken_0x1ed874 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed874) {
            ctx->pc = 0x1ED898u;
            goto label_1ed898;
        }
    }
    ctx->pc = 0x1ED87Cu;
label_1ed87c:
    // 0x1ed87c: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1ed87cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1ed880:
    // 0x1ed880: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1ed880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1ed884:
    // 0x1ed884: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x1ed884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_1ed888:
    // 0x1ed888: 0x40f809  jalr        $v0
label_1ed88c:
    if (ctx->pc == 0x1ED88Cu) {
        ctx->pc = 0x1ED88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED888u;
        // 0x1ed88c: 0x27a5001c  addiu       $a1, $sp, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED890u;
        goto label_1ed890;
    }
    ctx->pc = 0x1ED888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1ED890u);
        ctx->pc = 0x1ED88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED888u;
        // 0x1ed88c: 0x27a5001c  addiu       $a1, $sp, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED888u, 0x1ED890u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1ED890u;
label_1ed890:
    // 0x1ed890: 0x10000003  b           . + 4 + (0x3 << 2)
label_1ed894:
    if (ctx->pc == 0x1ED894u) {
        ctx->pc = 0x1ED894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED890u;
        // 0x1ed894: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED898u;
        goto label_1ed898;
    }
    ctx->pc = 0x1ED890u;
    {
        const bool branch_taken_0x1ed890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED890u;
        // 0x1ed894: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed890) {
            ctx->pc = 0x1ED8A0u;
            goto label_1ed8a0;
        }
    }
    ctx->pc = 0x1ED898u;
label_1ed898:
    // 0x1ed898: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ed898u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ed89c:
    // 0x1ed89c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ed89cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ed8a0:
    // 0x1ed8a0: 0x3e00008  jr          $ra
label_1ed8a4:
    if (ctx->pc == 0x1ED8A4u) {
        ctx->pc = 0x1ED8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED8A0u;
        // 0x1ed8a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED8A8u;
        goto label_1ed8a8;
    }
    ctx->pc = 0x1ED8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED8A0u;
        // 0x1ed8a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED8A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED8A8u;
label_1ed8a8:
    // 0x1ed8a8: 0x0  nop
    ctx->pc = 0x1ed8a8u;
    // NOP
label_1ed8ac:
    // 0x1ed8ac: 0x0  nop
    ctx->pc = 0x1ed8acu;
    // NOP
label_1ed8b0:
    // 0x1ed8b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ed8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1ed8b4:
    // 0x1ed8b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ed8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1ed8b8:
    // 0x1ed8b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ed8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1ed8bc:
    // 0x1ed8bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ed8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1ed8c0:
    // 0x1ed8c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ed8c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ed8c4:
    // 0x1ed8c4: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
label_1ed8c8:
    if (ctx->pc == 0x1ED8C8u) {
        ctx->pc = 0x1ED8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED8C4u;
        // 0x1ed8c8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED8CCu;
        goto label_1ed8cc;
    }
    ctx->pc = 0x1ED8C4u;
    {
        const bool branch_taken_0x1ed8c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED8C4u;
        // 0x1ed8c8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed8c4) {
            ctx->pc = 0x1ED8E4u;
            goto label_1ed8e4;
        }
    }
    ctx->pc = 0x1ED8CCu;
label_1ed8cc:
    // 0x1ed8cc: 0xc07b82c  jal         func_1EE0B0
label_1ed8d0:
    if (ctx->pc == 0x1ED8D0u) {
        ctx->pc = 0x1ED8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED8CCu;
        // 0x1ed8d0: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED8D4u;
        goto label_1ed8d4;
    }
    ctx->pc = 0x1ED8CCu;
    SET_GPR_U32(ctx, 31, 0x1ED8D4u);
    ctx->pc = 0x1ED8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED8CCu;
    // 0x1ed8d0: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE0B0u, 0x1ED8CCu, 0x1ED8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED8D4u;
label_1ed8d4:
    // 0x1ed8d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1ed8d8:
    if (ctx->pc == 0x1ED8D8u) {
        ctx->pc = 0x1ED8DCu;
        goto label_1ed8dc;
    }
    ctx->pc = 0x1ED8D4u;
    {
        const bool branch_taken_0x1ed8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed8d4) {
            ctx->pc = 0x1ED8E4u;
            goto label_1ed8e4;
        }
    }
    ctx->pc = 0x1ED8DCu;
label_1ed8dc:
    // 0x1ed8dc: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x1ed8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
label_1ed8e0:
    // 0x1ed8e0: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x1ed8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_1ed8e4:
    // 0x1ed8e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ed8e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ed8e8:
    // 0x1ed8e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ed8e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1ed8ec:
    // 0x1ed8ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ed8ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1ed8f0:
    // 0x1ed8f0: 0x3e00008  jr          $ra
label_1ed8f4:
    if (ctx->pc == 0x1ED8F4u) {
        ctx->pc = 0x1ED8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED8F0u;
        // 0x1ed8f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ED8F8u;
        goto label_1ed8f8;
    }
    ctx->pc = 0x1ED8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED8F0u;
        // 0x1ed8f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED8F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED8F8u;
label_1ed8f8:
    // 0x1ed8f8: 0x0  nop
    ctx->pc = 0x1ed8f8u;
    // NOP
label_1ed8fc:
    // 0x1ed8fc: 0x0  nop
    ctx->pc = 0x1ed8fcu;
    // NOP
    ctx->pc = 0x1ed900u;
}
