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

// Function: sub_0028B890
// Address: 0x28b890 - 0x28bf90
void sub_0028B890_0x28b890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028B890_0x28b890");
#endif

    switch (ctx->pc) {
        case 0x28b8d0u: goto label_28b8d0;
        case 0x28b914u: goto label_28b914;
        case 0x28b97cu: goto label_28b97c;
        case 0x28b99cu: goto label_28b99c;
        case 0x28ba2cu: goto label_28ba2c;
        case 0x28bb18u: goto label_28bb18;
        case 0x28bb70u: goto label_28bb70;
        case 0x28bba8u: goto label_28bba8;
        case 0x28bbdcu: goto label_28bbdc;
        case 0x28bc34u: goto label_28bc34;
        case 0x28bc6cu: goto label_28bc6c;
        case 0x28bca0u: goto label_28bca0;
        case 0x28bcf8u: goto label_28bcf8;
        case 0x28bd30u: goto label_28bd30;
        case 0x28bd60u: goto label_28bd60;
        case 0x28bda4u: goto label_28bda4;
        case 0x28bdd0u: goto label_28bdd0;
        case 0x28bde4u: goto label_28bde4;
        case 0x28be00u: goto label_28be00;
        case 0x28be08u: goto label_28be08;
        case 0x28be20u: goto label_28be20;
        case 0x28be3cu: goto label_28be3c;
        case 0x28be50u: goto label_28be50;
        case 0x28bedcu: goto label_28bedc;
        case 0x28bee4u: goto label_28bee4;
        case 0x28bef4u: goto label_28bef4;
        case 0x28befcu: goto label_28befc;
        case 0x28bf08u: goto label_28bf08;
        case 0x28bf18u: goto label_28bf18;
        case 0x28bf20u: goto label_28bf20;
        case 0x28bf38u: goto label_28bf38;
        case 0x28bf40u: goto label_28bf40;
        case 0x28bf58u: goto label_28bf58;
        default: break;
    }

    ctx->pc = 0x28b890u;

    // 0x28b890: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x28b890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x28b894: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28b894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28b898: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x28b898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x28b89c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x28b89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x28b8a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x28b8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x28b8a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x28b8a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b8a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28b8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28b8ac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x28b8acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b8b0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x28b8b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x28b8b4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x28b8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x28b8b8: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x28B8B8u;
    {
        const bool branch_taken_0x28b8b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x28B8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B8B8u;
        // 0x28b8bc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b8b8) {
            ctx->pc = 0x28B8D8u;
            goto label_28b8d8;
        }
    }
    ctx->pc = 0x28B8C0u;
    // 0x28b8c0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x28B8C0u;
    {
        const bool branch_taken_0x28b8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28b8c0) {
            ctx->pc = 0x28B8C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28B8C0u;
            // 0x28b8c4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B8D0u;
            goto label_28b8d0;
        }
    }
    ctx->pc = 0x28B8C8u;
    // 0x28b8c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x28B8C8u;
    {
        const bool branch_taken_0x28b8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B8C8u;
        // 0x28b8cc: 0x78a30000  lq          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b8c8) {
            ctx->pc = 0x28B8DCu;
            goto label_28b8dc;
        }
    }
    ctx->pc = 0x28B8D0u;
label_28b8d0:
    // 0x28b8d0: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x28b8d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x28b8d4: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x28b8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
label_28b8d8:
    // 0x28b8d8: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x28b8d8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_28b8dc:
    // 0x28b8dc: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x28b8dcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x28b8e0: 0x7fa30110  sq          $v1, 0x110($sp)
    ctx->pc = 0x28b8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 3));
    // 0x28b8e4: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x28B8E4u;
    {
        const bool branch_taken_0x28b8e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B8E4u;
        // 0x28b8e8: 0x7fa20120  sq          $v0, 0x120($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b8e4) {
            ctx->pc = 0x28B97Cu;
            goto label_28b97c;
        }
    }
    ctx->pc = 0x28B8ECu;
    // 0x28b8ec: 0xc4a10014  lwc1        $f1, 0x14($a1)
    ctx->pc = 0x28b8ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28b8f0: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x28b8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x28b8f4: 0xc6020014  lwc1        $f2, 0x14($s0)
    ctx->pc = 0x28b8f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28b8f8: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x28b8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x28b8fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b8fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b900: 0x0  nop
    ctx->pc = 0x28b900u;
    // NOP
    // 0x28b904: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x28b904u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x28b908: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x28b908u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x28b90c: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x28B90Cu;
    SET_GPR_U32(ctx, 31, 0x28B914u);
    ctx->pc = 0x28B910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B90Cu;
    // 0x28b910: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x28B90Cu, 0x28B914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B914u;
label_28b914:
    // 0x28b914: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x28b914u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x28b918: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x28b918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x28b91c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b91cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b920: 0x0  nop
    ctx->pc = 0x28b920u;
    // NOP
    // 0x28b924: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x28b924u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28b928: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x28B928u;
    {
        const bool branch_taken_0x28b928 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28b928) {
            ctx->pc = 0x28B940u;
            goto label_28b940;
        }
    }
    ctx->pc = 0x28B930u;
    // 0x28b930: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x28b930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x28b934: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b934u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b938: 0x0  nop
    ctx->pc = 0x28b938u;
    // NOP
    // 0x28b93c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x28b93cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_28b940:
    // 0x28b940: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x28b940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x28b944: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x28b944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x28b948: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x28b948u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28b94c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x28b94cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x28b950: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b950u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b954: 0x0  nop
    ctx->pc = 0x28b954u;
    // NOP
    // 0x28b958: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x28b958u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x28b95c: 0x27a20110  addiu       $v0, $sp, 0x110
    ctx->pc = 0x28b95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x28b960: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x28b960u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x28b964: 0xe7a00124  swc1        $f0, 0x124($sp)
    ctx->pc = 0x28b964u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
    // 0x28b968: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x28b968u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28b96c: 0xda050000  lqc2        $vf5, 0x0($s0)
    ctx->pc = 0x28b96cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28b970: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x28b970u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x28b974: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x28B974u;
    {
        const bool branch_taken_0x28b974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B974u;
        // 0x28b978: 0xf8460000  sqc2        $vf6, 0x0($v0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b974) {
            ctx->pc = 0x28BAC8u;
            goto label_28bac8;
        }
    }
    ctx->pc = 0x28B97Cu;
label_28b97c:
    // 0x28b97c: 0x12200052  beqz        $s1, . + 4 + (0x52 << 2)
    ctx->pc = 0x28B97Cu;
    {
        const bool branch_taken_0x28b97c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x28b97c) {
            ctx->pc = 0x28BAC8u;
            goto label_28bac8;
        }
    }
    ctx->pc = 0x28B984u;
    // 0x28b984: 0x96220026  lhu         $v0, 0x26($s1)
    ctx->pc = 0x28b984u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 38)));
    // 0x28b988: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28B988u;
    {
        const bool branch_taken_0x28b988 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x28B98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B988u;
        // 0x28b98c: 0x27b00124  addiu       $s0, $sp, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b988) {
            ctx->pc = 0x28B99Cu;
            goto label_28b99c;
        }
    }
    ctx->pc = 0x28B990u;
    // 0x28b990: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b990u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b994: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x28B994u;
    {
        const bool branch_taken_0x28b994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B994u;
        // 0x28b998: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b994) {
            ctx->pc = 0x28B9B8u;
            goto label_28b9b8;
        }
    }
    ctx->pc = 0x28B99Cu;
label_28b99c:
    // 0x28b99c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x28b99cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x28b9a0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x28b9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x28b9a4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x28b9a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x28b9a8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28b9a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b9ac: 0x0  nop
    ctx->pc = 0x28b9acu;
    // NOP
    // 0x28b9b0: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x28b9b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x28b9b4: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x28b9b4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_28b9b8:
    // 0x28b9b8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x28b9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x28b9bc: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x28b9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x28b9c0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x28b9c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28b9c4: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x28b9c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x28b9c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b9c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b9cc: 0x3c054780  lui         $a1, 0x4780
    ctx->pc = 0x28b9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18304 << 16));
    // 0x28b9d0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x28b9d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x28b9d4: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x28b9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x28b9d8: 0x3c023fc9  lui         $v0, 0x3FC9
    ctx->pc = 0x28b9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16329 << 16));
    // 0x28b9dc: 0x34440fdb  ori         $a0, $v0, 0xFDB
    ctx->pc = 0x28b9dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x28b9e0: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x28b9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x28b9e4: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x28b9e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x28b9e8: 0x46010082  mul.s       $f2, $f0, $f1
    ctx->pc = 0x28b9e8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x28b9ec: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x28b9ecu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28b9f0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x28b9f0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b9f4: 0x0  nop
    ctx->pc = 0x28b9f4u;
    // NOP
    // 0x28b9f8: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28b9f8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28b9fc: 0x46010100  add.s       $f4, $f0, $f1
    ctx->pc = 0x28b9fcu;
    ctx->f[4] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28ba00: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x28ba00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28ba04: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x28ba04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28ba08: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x28ba08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x28ba0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28ba0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ba10: 0x0  nop
    ctx->pc = 0x28ba10u;
    // NOP
    // 0x28ba14: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x28ba14u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x28ba18: 0x4604185c  madd.s      $f1, $f3, $f4
    ctx->pc = 0x28ba18u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x28ba1c: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x28ba1cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x28ba20: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x28ba20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x28ba24: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x28BA24u;
    SET_GPR_U32(ctx, 31, 0x28BA2Cu);
    ctx->pc = 0x28BA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BA24u;
    // 0x28ba28: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x28BA24u, 0x28BA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BA2Cu;
label_28ba2c:
    // 0x28ba2c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x28ba2cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x28ba30: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x28ba30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x28ba34: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28ba34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ba38: 0x0  nop
    ctx->pc = 0x28ba38u;
    // NOP
    // 0x28ba3c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x28ba3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28ba40: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x28BA40u;
    {
        const bool branch_taken_0x28ba40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28ba40) {
            ctx->pc = 0x28BA58u;
            goto label_28ba58;
        }
    }
    ctx->pc = 0x28BA48u;
    // 0x28ba48: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x28ba48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x28ba4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28ba4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ba50: 0x0  nop
    ctx->pc = 0x28ba50u;
    // NOP
    // 0x28ba54: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x28ba54u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_28ba58:
    // 0x28ba58: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x28ba58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x28ba5c: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x28ba5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x28ba60: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28ba60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ba64: 0x34440fdb  ori         $a0, $v0, 0xFDB
    ctx->pc = 0x28ba64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x28ba68: 0xc62500e0  lwc1        $f5, 0xE0($s1)
    ctx->pc = 0x28ba68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x28ba6c: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x28ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x28ba70: 0x461400c2  mul.s       $f3, $f0, $f20
    ctx->pc = 0x28ba70u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x28ba74: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x28ba74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x28ba78: 0x44842000  mtc1        $a0, $f4
    ctx->pc = 0x28ba78u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x28ba7c: 0xc7a10110  lwc1        $f1, 0x110($sp)
    ctx->pc = 0x28ba7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28ba80: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x28ba80u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x28ba84: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x28ba84u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x28ba88: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x28ba88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x28ba8c: 0xc7a20114  lwc1        $f2, 0x114($sp)
    ctx->pc = 0x28ba8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28ba90: 0x46012018  adda.s      $f4, $f1
    ctx->pc = 0x28ba90u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[1]));
    // 0x28ba94: 0xc62300e4  lwc1        $f3, 0xE4($s1)
    ctx->pc = 0x28ba94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28ba98: 0xc7a00118  lwc1        $f0, 0x118($sp)
    ctx->pc = 0x28ba98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28ba9c: 0x44823000  mtc1        $v0, $f6
    ctx->pc = 0x28ba9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x28baa0: 0x46002947  neg.s       $f5, $f5
    ctx->pc = 0x28baa0u;
    ctx->f[5] = FPU_NEG_S(ctx->f[5]);
    // 0x28baa4: 0x4605315c  madd.s      $f5, $f6, $f5
    ctx->pc = 0x28baa4u;
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[5]));
    // 0x28baa8: 0x46022018  adda.s      $f4, $f2
    ctx->pc = 0x28baa8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[2]));
    // 0x28baac: 0x4603309c  madd.s      $f2, $f6, $f3
    ctx->pc = 0x28baacu;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[3]));
    // 0x28bab0: 0xc62100e8  lwc1        $f1, 0xE8($s1)
    ctx->pc = 0x28bab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28bab4: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x28bab4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x28bab8: 0xe7a50110  swc1        $f5, 0x110($sp)
    ctx->pc = 0x28bab8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x28babc: 0xe7a20114  swc1        $f2, 0x114($sp)
    ctx->pc = 0x28babcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 276), bits); }
    // 0x28bac0: 0x4601301c  madd.s      $f0, $f6, $f1
    ctx->pc = 0x28bac0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[1]));
    // 0x28bac4: 0xe7a00118  swc1        $f0, 0x118($sp)
    ctx->pc = 0x28bac4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
label_28bac8:
    // 0x28bac8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x28bac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x28bacc: 0xc7a10120  lwc1        $f1, 0x120($sp)
    ctx->pc = 0x28baccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28bad0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28bad0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28bad4: 0x78450090  lq          $a1, 0x90($v0)
    ctx->pc = 0x28bad4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x28bad8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x28bad8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28badc: 0x784400a0  lq          $a0, 0xA0($v0)
    ctx->pc = 0x28badcu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x28bae0: 0x784300b0  lq          $v1, 0xB0($v0)
    ctx->pc = 0x28bae0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 176)));
    // 0x28bae4: 0x784200c0  lq          $v0, 0xC0($v0)
    ctx->pc = 0x28bae4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x28bae8: 0x7e450010  sq          $a1, 0x10($s2)
    ctx->pc = 0x28bae8u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 16), GPR_VEC(ctx, 5));
    // 0x28baec: 0x7e440020  sq          $a0, 0x20($s2)
    ctx->pc = 0x28baecu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 32), GPR_VEC(ctx, 4));
    // 0x28baf0: 0x7e430030  sq          $v1, 0x30($s2)
    ctx->pc = 0x28baf0u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 48), GPR_VEC(ctx, 3));
    // 0x28baf4: 0x4501002c  bc1t        . + 4 + (0x2C << 2)
    ctx->pc = 0x28BAF4u;
    {
        const bool branch_taken_0x28baf4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x28BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BAF4u;
        // 0x28baf8: 0x7e420040  sq          $v0, 0x40($s2) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 18), 64), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28baf4) {
            ctx->pc = 0x28BBA8u;
            goto label_28bba8;
        }
    }
    ctx->pc = 0x28BAFCu;
    // 0x28bafc: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x28bafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x28bb00: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x28bb00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x28bb04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28bb04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28bb08: 0x0  nop
    ctx->pc = 0x28bb08u;
    // NOP
    // 0x28bb0c: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x28bb0cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x28bb10: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x28BB10u;
    SET_GPR_U32(ctx, 31, 0x28BB18u);
    ctx->pc = 0x28BB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BB10u;
    // 0x28bb14: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x28BB10u, 0x28BB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BB18u;
label_28bb18:
    // 0x28bb18: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x28bb18u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x28bb1c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x28bb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x28bb20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28bb20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28bb24: 0x0  nop
    ctx->pc = 0x28bb24u;
    // NOP
    // 0x28bb28: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x28bb28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28bb2c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x28BB2Cu;
    {
        const bool branch_taken_0x28bb2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28bb2c) {
            ctx->pc = 0x28BB44u;
            goto label_28bb44;
        }
    }
    ctx->pc = 0x28BB34u;
    // 0x28bb34: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x28bb34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x28bb38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28bb38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28bb3c: 0x0  nop
    ctx->pc = 0x28bb3cu;
    // NOP
    // 0x28bb40: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x28bb40u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_28bb44:
    // 0x28bb44: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x28bb44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x28bb48: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x28bb48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x28bb4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28bb4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28bb50: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x28bb50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x28bb54: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x28bb54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x28bb58: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x28bb58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x28bb5c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x28bb5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x28bb60: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x28bb60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x28bb64: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x28bb64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28bb68: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x28BB68u;
    SET_GPR_U32(ctx, 31, 0x28BB70u);
    ctx->pc = 0x28BB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BB68u;
    // 0x28bb6c: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x28BB68u, 0x28BB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BB70u;
label_28bb70:
    // 0x28bb70: 0x7baa00d0  lq          $t2, 0xD0($sp)
    ctx->pc = 0x28bb70u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x28bb74: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x28bb74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x28bb78: 0x7ba900e0  lq          $t1, 0xE0($sp)
    ctx->pc = 0x28bb78u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x28bb7c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x28bb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x28bb80: 0x7ba800f0  lq          $t0, 0xF0($sp)
    ctx->pc = 0x28bb80u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x28bb84: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x28bb84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x28bb88: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x28bb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x28bb8c: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x28bb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x28bb90: 0x24a5aaa0  addiu       $a1, $a1, -0x5560
    ctx->pc = 0x28bb90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945440));
    // 0x28bb94: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x28bb94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bb98: 0x7ceaaaa0  sq          $t2, -0x5560($a3)
    ctx->pc = 0x28bb98u;
    do { __m128i _value = (GPR_VEC(ctx, 10)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAA0u, _value); } while (0);
    // 0x28bb9c: 0x7c69aab0  sq          $t1, -0x5550($v1)
    ctx->pc = 0x28bb9cu;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAB0u, _value); } while (0);
    // 0x28bba0: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x28BBA0u;
    SET_GPR_U32(ctx, 31, 0x28BBA8u);
    ctx->pc = 0x28BBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BBA0u;
    // 0x28bba4: 0x7c48aac0  sq          $t0, -0x5540($v0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 2), 4294945472), GPR_VEC(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x28BBA0u, 0x28BBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BBA8u;
label_28bba8:
    // 0x28bba8: 0xc7a10128  lwc1        $f1, 0x128($sp)
    ctx->pc = 0x28bba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28bbac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28bbacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28bbb0: 0x0  nop
    ctx->pc = 0x28bbb0u;
    // NOP
    // 0x28bbb4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x28bbb4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28bbb8: 0x4501002c  bc1t        . + 4 + (0x2C << 2)
    ctx->pc = 0x28BBB8u;
    {
        const bool branch_taken_0x28bbb8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28bbb8) {
            ctx->pc = 0x28BC6Cu;
            goto label_28bc6c;
        }
    }
    ctx->pc = 0x28BBC0u;
    // 0x28bbc0: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x28bbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x28bbc4: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x28bbc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x28bbc8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28bbc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28bbcc: 0x0  nop
    ctx->pc = 0x28bbccu;
    // NOP
    // 0x28bbd0: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x28bbd0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x28bbd4: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x28BBD4u;
    SET_GPR_U32(ctx, 31, 0x28BBDCu);
    ctx->pc = 0x28BBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BBD4u;
    // 0x28bbd8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x28BBD4u, 0x28BBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BBDCu;
label_28bbdc:
    // 0x28bbdc: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x28bbdcu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x28bbe0: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x28bbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x28bbe4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28bbe4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28bbe8: 0x0  nop
    ctx->pc = 0x28bbe8u;
    // NOP
    // 0x28bbec: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x28bbecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28bbf0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x28BBF0u;
    {
        const bool branch_taken_0x28bbf0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28bbf0) {
            ctx->pc = 0x28BC08u;
            goto label_28bc08;
        }
    }
    ctx->pc = 0x28BBF8u;
    // 0x28bbf8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x28bbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x28bbfc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28bbfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28bc00: 0x0  nop
    ctx->pc = 0x28bc00u;
    // NOP
    // 0x28bc04: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x28bc04u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_28bc08:
    // 0x28bc08: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x28bc08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x28bc0c: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x28bc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x28bc10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28bc10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28bc14: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x28bc14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x28bc18: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x28bc18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x28bc1c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x28bc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x28bc20: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x28bc20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x28bc24: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x28bc24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x28bc28: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x28bc28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28bc2c: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x28BC2Cu;
    SET_GPR_U32(ctx, 31, 0x28BC34u);
    ctx->pc = 0x28BC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BC2Cu;
    // 0x28bc30: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x28BC2Cu, 0x28BC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BC34u;
label_28bc34:
    // 0x28bc34: 0x7baa0090  lq          $t2, 0x90($sp)
    ctx->pc = 0x28bc34u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x28bc38: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x28bc38u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x28bc3c: 0x7ba900a0  lq          $t1, 0xA0($sp)
    ctx->pc = 0x28bc3cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x28bc40: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x28bc40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x28bc44: 0x7ba800b0  lq          $t0, 0xB0($sp)
    ctx->pc = 0x28bc44u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x28bc48: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x28bc48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x28bc4c: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x28bc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x28bc50: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x28bc50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x28bc54: 0x24a5aaa0  addiu       $a1, $a1, -0x5560
    ctx->pc = 0x28bc54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945440));
    // 0x28bc58: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x28bc58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bc5c: 0x7ceaaaa0  sq          $t2, -0x5560($a3)
    ctx->pc = 0x28bc5cu;
    do { __m128i _value = (GPR_VEC(ctx, 10)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAA0u, _value); } while (0);
    // 0x28bc60: 0x7c69aab0  sq          $t1, -0x5550($v1)
    ctx->pc = 0x28bc60u;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAB0u, _value); } while (0);
    // 0x28bc64: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x28BC64u;
    SET_GPR_U32(ctx, 31, 0x28BC6Cu);
    ctx->pc = 0x28BC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BC64u;
    // 0x28bc68: 0x7c48aac0  sq          $t0, -0x5540($v0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 2), 4294945472), GPR_VEC(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x28BC64u, 0x28BC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BC6Cu;
label_28bc6c:
    // 0x28bc6c: 0xc7a10124  lwc1        $f1, 0x124($sp)
    ctx->pc = 0x28bc6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28bc70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28bc70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28bc74: 0x0  nop
    ctx->pc = 0x28bc74u;
    // NOP
    // 0x28bc78: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x28bc78u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28bc7c: 0x4501002c  bc1t        . + 4 + (0x2C << 2)
    ctx->pc = 0x28BC7Cu;
    {
        const bool branch_taken_0x28bc7c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28bc7c) {
            ctx->pc = 0x28BD30u;
            goto label_28bd30;
        }
    }
    ctx->pc = 0x28BC84u;
    // 0x28bc84: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x28bc84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x28bc88: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x28bc88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x28bc8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28bc8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28bc90: 0x0  nop
    ctx->pc = 0x28bc90u;
    // NOP
    // 0x28bc94: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x28bc94u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x28bc98: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x28BC98u;
    SET_GPR_U32(ctx, 31, 0x28BCA0u);
    ctx->pc = 0x28BC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BC98u;
    // 0x28bc9c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x28BC98u, 0x28BCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BCA0u;
label_28bca0:
    // 0x28bca0: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x28bca0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x28bca4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x28bca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x28bca8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28bca8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28bcac: 0x0  nop
    ctx->pc = 0x28bcacu;
    // NOP
    // 0x28bcb0: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x28bcb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28bcb4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x28BCB4u;
    {
        const bool branch_taken_0x28bcb4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28bcb4) {
            ctx->pc = 0x28BCCCu;
            goto label_28bccc;
        }
    }
    ctx->pc = 0x28BCBCu;
    // 0x28bcbc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x28bcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x28bcc0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28bcc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28bcc4: 0x0  nop
    ctx->pc = 0x28bcc4u;
    // NOP
    // 0x28bcc8: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x28bcc8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_28bccc:
    // 0x28bccc: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x28bcccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x28bcd0: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x28bcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x28bcd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28bcd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28bcd8: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x28bcd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x28bcdc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x28bcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x28bce0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x28bce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x28bce4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x28bce4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x28bce8: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x28bce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x28bcec: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x28bcecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28bcf0: 0xc041028  jal         func_1040A0
    ctx->pc = 0x28BCF0u;
    SET_GPR_U32(ctx, 31, 0x28BCF8u);
    ctx->pc = 0x28BCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BCF0u;
    // 0x28bcf4: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x28BCF0u, 0x28BCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BCF8u;
label_28bcf8:
    // 0x28bcf8: 0x7baa0050  lq          $t2, 0x50($sp)
    ctx->pc = 0x28bcf8u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28bcfc: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x28bcfcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x28bd00: 0x7ba90060  lq          $t1, 0x60($sp)
    ctx->pc = 0x28bd00u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28bd04: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x28bd04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x28bd08: 0x7ba80070  lq          $t0, 0x70($sp)
    ctx->pc = 0x28bd08u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x28bd0c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x28bd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x28bd10: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x28bd10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x28bd14: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x28bd14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x28bd18: 0x24a5aaa0  addiu       $a1, $a1, -0x5560
    ctx->pc = 0x28bd18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945440));
    // 0x28bd1c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x28bd1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bd20: 0x7ceaaaa0  sq          $t2, -0x5560($a3)
    ctx->pc = 0x28bd20u;
    do { __m128i _value = (GPR_VEC(ctx, 10)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAA0u, _value); } while (0);
    // 0x28bd24: 0x7c69aab0  sq          $t1, -0x5550($v1)
    ctx->pc = 0x28bd24u;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAB0u, _value); } while (0);
    // 0x28bd28: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x28BD28u;
    SET_GPR_U32(ctx, 31, 0x28BD30u);
    ctx->pc = 0x28BD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BD28u;
    // 0x28bd2c: 0x7c48aac0  sq          $t0, -0x5540($v0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 2), 4294945472), GPR_VEC(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x28BD28u, 0x28BD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BD30u;
label_28bd30:
    // 0x28bd30: 0xc7a20110  lwc1        $f2, 0x110($sp)
    ctx->pc = 0x28bd30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28bd34: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x28bd34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x28bd38: 0xc7a10114  lwc1        $f1, 0x114($sp)
    ctx->pc = 0x28bd38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28bd3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28bd3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bd40: 0xc7a00118  lwc1        $f0, 0x118($sp)
    ctx->pc = 0x28bd40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28bd44: 0xe6420040  swc1        $f2, 0x40($s2)
    ctx->pc = 0x28bd44u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 64), bits); }
    // 0x28bd48: 0xe6410044  swc1        $f1, 0x44($s2)
    ctx->pc = 0x28bd48u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 68), bits); }
    // 0x28bd4c: 0xe6400048  swc1        $f0, 0x48($s2)
    ctx->pc = 0x28bd4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 72), bits); }
    // 0x28bd50: 0xae42004c  sw          $v0, 0x4C($s2)
    ctx->pc = 0x28bd50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 2));
    // 0x28bd54: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x28bd54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x28bd58: 0xc05dd10  jal         func_177440
    ctx->pc = 0x28BD58u;
    SET_GPR_U32(ctx, 31, 0x28BD60u);
    ctx->pc = 0x28BD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BD58u;
    // 0x28bd5c: 0x26460010  addiu       $a2, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177440u, 0x28BD58u, 0x28BD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BD60u;
label_28bd60:
    // 0x28bd60: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x28bd60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28bd64: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x28bd64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x28bd68: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x28bd68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28bd6c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x28bd6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28bd70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28bd70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28bd74: 0x3e00008  jr          $ra
    ctx->pc = 0x28BD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28BD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BD74u;
        // 0x28bd78: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28BD74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28BD7Cu;
    // 0x28bd7c: 0x0  nop
    ctx->pc = 0x28bd7cu;
    // NOP
    // 0x28bd80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x28bd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x28bd84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x28bd84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x28bd88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x28bd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x28bd8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28bd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28bd90: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28bd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x28bd94: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x28bd94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x28bd98: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x28BD98u;
    {
        const bool branch_taken_0x28bd98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28bd98) {
            ctx->pc = 0x28BDF8u;
            goto label_28bdf8;
        }
    }
    ctx->pc = 0x28BDA0u;
    // 0x28bda0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x28bda0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28bda4:
    // 0x28bda4: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x28bda4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x28bda8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28BDA8u;
    {
        const bool branch_taken_0x28bda8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28bda8) {
            ctx->pc = 0x28BDC0u;
            goto label_28bdc0;
        }
    }
    ctx->pc = 0x28BDB0u;
    // 0x28bdb0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x28bdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x28bdb4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x28BDB4u;
    {
        const bool branch_taken_0x28bdb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BDB4u;
        // 0x28bdb8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bdb4) {
            ctx->pc = 0x28BDA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28bda4;
        }
    }
    ctx->pc = 0x28BDBCu;
    // 0x28bdbc: 0x0  nop
    ctx->pc = 0x28bdbcu;
    // NOP
label_28bdc0:
    // 0x28bdc0: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x28bdc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x28bdc4: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x28BDC4u;
    {
        const bool branch_taken_0x28bdc4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BDC4u;
        // 0x28bdc8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bdc4) {
            ctx->pc = 0x28BDF8u;
            goto label_28bdf8;
        }
    }
    ctx->pc = 0x28BDCCu;
    // 0x28bdcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x28bdccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_28bdd0:
    // 0x28bdd0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x28bdd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28bdd4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28BDD4u;
    {
        const bool branch_taken_0x28bdd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x28bdd4) {
            ctx->pc = 0x28BDE8u;
            goto label_28bde8;
        }
    }
    ctx->pc = 0x28BDDCu;
    // 0x28bddc: 0xc09c1e8  jal         func_2707A0
    ctx->pc = 0x28BDDCu;
    SET_GPR_U32(ctx, 31, 0x28BDE4u);
    ctx->pc = 0x2707A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2707A0u, 0x28BDDCu, 0x28BDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BDE4u;
label_28bde4:
    // 0x28bde4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x28bde4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_28bde8:
    // 0x28bde8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x28bde8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x28bdec: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x28bdecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x28bdf0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x28BDF0u;
    {
        const bool branch_taken_0x28bdf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BDF0u;
        // 0x28bdf4: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bdf0) {
            ctx->pc = 0x28BDD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28bdd0;
        }
    }
    ctx->pc = 0x28BDF8u;
label_28bdf8:
    // 0x28bdf8: 0xc09c694  jal         func_271A50
    ctx->pc = 0x28BDF8u;
    SET_GPR_U32(ctx, 31, 0x28BE00u);
    ctx->pc = 0x271A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271A50u, 0x28BDF8u, 0x28BE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BE00u;
label_28be00:
    // 0x28be00: 0xc09c688  jal         func_271A20
    ctx->pc = 0x28BE00u;
    SET_GPR_U32(ctx, 31, 0x28BE08u);
    ctx->pc = 0x271A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271A20u, 0x28BE00u, 0x28BE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BE08u;
label_28be08:
    // 0x28be08: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x28be08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28be0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x28be0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28be10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28be10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28be14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28be14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28be18: 0x3e00008  jr          $ra
    ctx->pc = 0x28BE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BE18u;
        // 0x28be1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28BE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28BE20u;
label_28be20:
    // 0x28be20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28be20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28be24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x28be24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x28be28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28be28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28be2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28be2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x28be30: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x28be30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28be34: 0x3c100058  lui         $s0, 0x58
    ctx->pc = 0x28be34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
    // 0x28be38: 0x26101ec0  addiu       $s0, $s0, 0x1EC0
    ctx->pc = 0x28be38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7872));
label_28be3c:
    // 0x28be3c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x28be3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28be40: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28BE40u;
    {
        const bool branch_taken_0x28be40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x28be40) {
            ctx->pc = 0x28BE58u;
            goto label_28be58;
        }
    }
    ctx->pc = 0x28BE48u;
    // 0x28be48: 0xc09c1e8  jal         func_2707A0
    ctx->pc = 0x28BE48u;
    SET_GPR_U32(ctx, 31, 0x28BE50u);
    ctx->pc = 0x2707A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2707A0u, 0x28BE48u, 0x28BE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BE50u;
label_28be50:
    // 0x28be50: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x28be50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x28be54: 0x0  nop
    ctx->pc = 0x28be54u;
    // NOP
label_28be58:
    // 0x28be58: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x28be58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x28be5c: 0x2a23001c  slti        $v1, $s1, 0x1C
    ctx->pc = 0x28be5cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x28be60: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x28BE60u;
    {
        const bool branch_taken_0x28be60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28BE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BE60u;
        // 0x28be64: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28be60) {
            ctx->pc = 0x28BE3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28be3c;
        }
    }
    ctx->pc = 0x28BE68u;
    // 0x28be68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x28be68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28be6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28be6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28be70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28be70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28be74: 0x3e00008  jr          $ra
    ctx->pc = 0x28BE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BE74u;
        // 0x28be78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28BE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28BE7Cu;
    // 0x28be7c: 0x0  nop
    ctx->pc = 0x28be7cu;
    // NOP
    // 0x28be80: 0x80a2fa4  j           func_28BE90
    ctx->pc = 0x28BE80u;
    ctx->pc = 0x28BE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BE80u;
    // 0x28be84: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28BE90u;
    goto label_28be90;
    ctx->pc = 0x28BE88u;
    // 0x28be88: 0x0  nop
    ctx->pc = 0x28be88u;
    // NOP
    // 0x28be8c: 0x0  nop
    ctx->pc = 0x28be8cu;
    // NOP
label_28be90:
    // 0x28be90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28be90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28be94: 0x93839fbc  lbu         $v1, -0x6044($gp)
    ctx->pc = 0x28be94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942652)));
    // 0x28be98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x28be98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x28be9c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x28be9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x28bea0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28bea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28bea4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28bea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x28bea8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x28bea8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28beac: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x28BEACu;
    {
        const bool branch_taken_0x28beac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28BEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BEACu;
        // 0x28beb0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28beac) {
            ctx->pc = 0x28BF58u;
            goto label_28bf58;
        }
    }
    ctx->pc = 0x28BEB4u;
    // 0x28beb4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x28beb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28beb8: 0x5062001f  beql        $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x28BEB8u;
    {
        const bool branch_taken_0x28beb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28beb8) {
            ctx->pc = 0x28BEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28BEB8u;
            // 0x28bebc: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28BF38u;
            goto label_28bf38;
        }
    }
    ctx->pc = 0x28BEC0u;
    // 0x28bec0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28bec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28bec4: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x28BEC4u;
    {
        const bool branch_taken_0x28bec4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28bec4) {
            ctx->pc = 0x28BF18u;
            goto label_28bf18;
        }
    }
    ctx->pc = 0x28BECCu;
    // 0x28becc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28BECCu;
    {
        const bool branch_taken_0x28becc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28becc) {
            ctx->pc = 0x28BEDCu;
            goto label_28bedc;
        }
    }
    ctx->pc = 0x28BED4u;
    // 0x28bed4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x28BED4u;
    {
        const bool branch_taken_0x28bed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BED4u;
        // 0x28bed8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bed4) {
            ctx->pc = 0x28BF50u;
            goto label_28bf50;
        }
    }
    ctx->pc = 0x28BEDCu;
label_28bedc:
    // 0x28bedc: 0xc09c694  jal         func_271A50
    ctx->pc = 0x28BEDCu;
    SET_GPR_U32(ctx, 31, 0x28BEE4u);
    ctx->pc = 0x271A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271A50u, 0x28BEDCu, 0x28BEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BEE4u;
label_28bee4:
    // 0x28bee4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28BEE4u;
    {
        const bool branch_taken_0x28bee4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x28bee4) {
            ctx->pc = 0x28BEF4u;
            goto label_28bef4;
        }
    }
    ctx->pc = 0x28BEECu;
    // 0x28beec: 0xc09c688  jal         func_271A20
    ctx->pc = 0x28BEECu;
    SET_GPR_U32(ctx, 31, 0x28BEF4u);
    ctx->pc = 0x271A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271A20u, 0x28BEECu, 0x28BEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BEF4u;
label_28bef4:
    // 0x28bef4: 0xc09c138  jal         func_2704E0
    ctx->pc = 0x28BEF4u;
    SET_GPR_U32(ctx, 31, 0x28BEFCu);
    ctx->pc = 0x28BEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BEF4u;
    // 0x28bef8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2704E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2704E0u, 0x28BEF4u, 0x28BEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BEFCu;
label_28befc:
    // 0x28befc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x28befcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bf00: 0xc09c454  jal         func_271150
    ctx->pc = 0x28BF00u;
    SET_GPR_U32(ctx, 31, 0x28BF08u);
    ctx->pc = 0x28BF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BF00u;
    // 0x28bf04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271150u, 0x28BF00u, 0x28BF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BF08u;
label_28bf08:
    // 0x28bf08: 0x93829fbc  lbu         $v0, -0x6044($gp)
    ctx->pc = 0x28bf08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942652)));
    // 0x28bf0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x28bf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x28bf10: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x28BF10u;
    {
        const bool branch_taken_0x28bf10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BF10u;
        // 0x28bf14: 0xa3829fbc  sb          $v0, -0x6044($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942652), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bf10) {
            ctx->pc = 0x28BF4Cu;
            goto label_28bf4c;
        }
    }
    ctx->pc = 0x28BF18u;
label_28bf18:
    // 0x28bf18: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x28BF18u;
    SET_GPR_U32(ctx, 31, 0x28BF20u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x28BF18u, 0x28BF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BF20u;
label_28bf20:
    // 0x28bf20: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x28BF20u;
    {
        const bool branch_taken_0x28bf20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28bf20) {
            ctx->pc = 0x28BF4Cu;
            goto label_28bf4c;
        }
    }
    ctx->pc = 0x28BF28u;
    // 0x28bf28: 0x93829fbc  lbu         $v0, -0x6044($gp)
    ctx->pc = 0x28bf28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942652)));
    // 0x28bf2c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x28bf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x28bf30: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x28BF30u;
    {
        const bool branch_taken_0x28bf30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BF30u;
        // 0x28bf34: 0xa3829fbc  sb          $v0, -0x6044($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942652), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bf30) {
            ctx->pc = 0x28BF4Cu;
            goto label_28bf4c;
        }
    }
    ctx->pc = 0x28BF38u;
label_28bf38:
    // 0x28bf38: 0xc0a2fe4  jal         func_28BF90
    ctx->pc = 0x28BF38u;
    SET_GPR_U32(ctx, 31, 0x28BF40u);
    ctx->pc = 0x28BF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28BF90u, 0x28BF38u, 0x28BF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BF40u;
label_28bf40:
    // 0x28bf40: 0x93829fbc  lbu         $v0, -0x6044($gp)
    ctx->pc = 0x28bf40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942652)));
    // 0x28bf44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x28bf44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x28bf48: 0xa3829fbc  sb          $v0, -0x6044($gp)
    ctx->pc = 0x28bf48u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942652), (uint8_t)GPR_U32(ctx, 2));
label_28bf4c:
    // 0x28bf4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x28bf4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28bf50:
    // 0x28bf50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x28BF50u;
    {
        const bool branch_taken_0x28bf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BF50u;
        // 0x28bf54: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bf50) {
            ctx->pc = 0x28BF64u;
            goto label_28bf64;
        }
    }
    ctx->pc = 0x28BF58u;
label_28bf58:
    // 0x28bf58: 0xa3809fbc  sb          $zero, -0x6044($gp)
    ctx->pc = 0x28bf58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942652), (uint8_t)GPR_U32(ctx, 0));
    // 0x28bf5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28bf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28bf60: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x28bf60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_28bf64:
    // 0x28bf64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28bf64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28bf68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28bf68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28bf6c: 0x3e00008  jr          $ra
    ctx->pc = 0x28BF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28BF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BF6Cu;
        // 0x28bf70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28BF6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28BF74u;
    // 0x28bf74: 0x0  nop
    ctx->pc = 0x28bf74u;
    // NOP
    // 0x28bf78: 0x0  nop
    ctx->pc = 0x28bf78u;
    // NOP
    // 0x28bf7c: 0x0  nop
    ctx->pc = 0x28bf7cu;
    // NOP
    // 0x28bf80: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x28bf80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bf84: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x28bf84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x28bf88: 0x80a2fe4  j           func_28BF90
    ctx->pc = 0x28BF88u;
    ctx->pc = 0x28BF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BF88u;
    // 0x28bf8c: 0x24841ec0  addiu       $a0, $a0, 0x1EC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28BF90u;
    sub_0028BF90_0x28bf90(rdram, ctx, runtime); return;
    ctx->pc = 0x28BF90u;
}
