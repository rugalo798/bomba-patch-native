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

// Function: sub_00296970
// Address: 0x296970 - 0x297360
void sub_00296970_0x296970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00296970_0x296970");
#endif

    switch (ctx->pc) {
        case 0x2969e4u: goto label_2969e4;
        case 0x296a08u: goto label_296a08;
        case 0x296a44u: goto label_296a44;
        case 0x296a50u: goto label_296a50;
        case 0x296b50u: goto label_296b50;
        case 0x296b80u: goto label_296b80;
        case 0x296bb4u: goto label_296bb4;
        case 0x296bd4u: goto label_296bd4;
        case 0x296c40u: goto label_296c40;
        case 0x296c78u: goto label_296c78;
        case 0x296c98u: goto label_296c98;
        case 0x296cf8u: goto label_296cf8;
        case 0x296e08u: goto label_296e08;
        case 0x296e28u: goto label_296e28;
        case 0x296e4cu: goto label_296e4c;
        case 0x296e6cu: goto label_296e6c;
        case 0x296ea8u: goto label_296ea8;
        case 0x296ec4u: goto label_296ec4;
        case 0x296ed8u: goto label_296ed8;
        case 0x296f00u: goto label_296f00;
        case 0x296f1cu: goto label_296f1c;
        case 0x296f30u: goto label_296f30;
        case 0x297080u: goto label_297080;
        case 0x297124u: goto label_297124;
        case 0x29714cu: goto label_29714c;
        case 0x29716cu: goto label_29716c;
        case 0x297254u: goto label_297254;
        case 0x29727cu: goto label_29727c;
        case 0x29729cu: goto label_29729c;
        default: break;
    }

    ctx->pc = 0x296970u;

    // 0x296970: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x296970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x296974: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296978: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x296978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x29697c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29697cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x296980: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x296980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x296984: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x296984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x296988: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x296988u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29698c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x29698cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x296990: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x296990u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296994: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x296994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x296998: 0x27b200a4  addiu       $s2, $sp, 0xA4
    ctx->pc = 0x296998u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x29699c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x29699cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2969a0: 0x27b100a8  addiu       $s1, $sp, 0xA8
    ctx->pc = 0x2969a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x2969a4: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x2969a4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2969a8: 0x27b000ac  addiu       $s0, $sp, 0xAC
    ctx->pc = 0x2969a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x2969ac: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2969acu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2969b0: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x2969b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x2969b4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2969b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2969b8: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x2969b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x2969bc: 0xc46013c8  lwc1        $f0, 0x13C8($v1)
    ctx->pc = 0x2969bcu;
    { uint32_t bits = FAST_READ32(0x5C13C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2969c0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2969c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x2969c4: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x2969c4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x2969c8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2969c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2969cc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2969ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2969d0: 0x450100be  bc1t        . + 4 + (0xBE << 2)
    ctx->pc = 0x2969D0u;
    {
        const bool branch_taken_0x2969d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2969D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2969D0u;
        // 0x2969d4: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2969d0) {
            ctx->pc = 0x296CCCu;
            goto label_296ccc;
        }
    }
    ctx->pc = 0x2969D8u;
    // 0x2969d8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2969d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2969dc: 0xc0a5748  jal         func_295D20
    ctx->pc = 0x2969DCu;
    SET_GPR_U32(ctx, 31, 0x2969E4u);
    ctx->pc = 0x2969E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2969DCu;
    // 0x2969e0: 0x904413b2  lbu         $a0, 0x13B2($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5042)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295D20u, 0x2969DCu, 0x2969E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2969E4u;
label_2969e4:
    // 0x2969e4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2969e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2969e8: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x2969e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x2969ec: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x2969ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x2969f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2969f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2969f4: 0x4820004  bltzl       $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2969F4u;
    {
        const bool branch_taken_0x2969f4 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2969f4) {
            ctx->pc = 0x2969F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2969F4u;
            // 0x2969f8: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x296A08u;
            goto label_296a08;
        }
    }
    ctx->pc = 0x2969FCu;
    // 0x2969fc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2969fcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296a00: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x296A00u;
    {
        const bool branch_taken_0x296a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296A00u;
        // 0x296a04: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296a00) {
            ctx->pc = 0x296A20u;
            goto label_296a20;
        }
    }
    ctx->pc = 0x296A08u;
label_296a08:
    // 0x296a08: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x296a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x296a0c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x296a0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x296a10: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x296a10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296a14: 0x0  nop
    ctx->pc = 0x296a14u;
    // NOP
    // 0x296a18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x296a18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x296a1c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x296a1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_296a20:
    // 0x296a20: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x296a20u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x296a24: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x296a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x296a28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x296a28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296a2c: 0x0  nop
    ctx->pc = 0x296a2cu;
    // NOP
    // 0x296a30: 0x46000d83  div.s       $f22, $f1, $f0
    ctx->pc = 0x296a30u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x296a34: 0x0  nop
    ctx->pc = 0x296a34u;
    // NOP
    // 0x296a38: 0x0  nop
    ctx->pc = 0x296a38u;
    // NOP
    // 0x296a3c: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x296A3Cu;
    SET_GPR_U32(ctx, 31, 0x296A44u);
    ctx->pc = 0x296A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296A3Cu;
    // 0x296a40: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x296A3Cu, 0x296A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296A44u;
label_296a44:
    // 0x296a44: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x296a44u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x296a48: 0xc047466  jal         func_11D198
    ctx->pc = 0x296A48u;
    SET_GPR_U32(ctx, 31, 0x296A50u);
    ctx->pc = 0x296A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296A48u;
    // 0x296a4c: 0xe7a000b0  swc1        $f0, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x296A48u, 0x296A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296A50u;
label_296a50:
    // 0x296a50: 0x27a300bc  addiu       $v1, $sp, 0xBC
    ctx->pc = 0x296a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x296a54: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x296a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    // 0x296a58: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x296a58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x296a5c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x296a5cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x296a60: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296a60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296a64: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x296a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x296a68: 0x24631c50  addiu       $v1, $v1, 0x1C50
    ctx->pc = 0x296a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7248));
    // 0x296a6c: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x296a6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x296a70: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x296a70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x296a74: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x296a74u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
    // 0x296a78: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x296a78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296a7c: 0x0  nop
    ctx->pc = 0x296a7cu;
    // NOP
    // 0x296a80: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x296a80u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x296a84: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x296a84u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x296a88: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x296a88u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x296a8c: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x296a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x296a90: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x296a90u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x296a94: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x296a94u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x296a98: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x296a98u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x296a9c: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x296a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x296aa0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296aa4: 0x24631c30  addiu       $v1, $v1, 0x1C30
    ctx->pc = 0x296aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7216));
    // 0x296aa8: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x296aa8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x296aac: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x296aacu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C30u));
    // 0x296ab0: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x296ab0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296ab4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x296ab4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296ab8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x296ab8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296abc: 0x48252800  qmfc2.ni    $a1, $vf5
    ctx->pc = 0x296abcu;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x296ac0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296ac4: 0x24631c40  addiu       $v1, $v1, 0x1C40
    ctx->pc = 0x296ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7232));
    // 0x296ac8: 0xafa500a0  sw          $a1, 0xA0($sp)
    ctx->pc = 0x296ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 5));
    // 0x296acc: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x296accu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x296ad0: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x296ad0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C40u));
    // 0x296ad4: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x296ad4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296ad8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x296ad8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296adc: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x296adcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296ae0: 0x48252800  qmfc2.ni    $a1, $vf5
    ctx->pc = 0x296ae0u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x296ae4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296ae8: 0x24631c20  addiu       $v1, $v1, 0x1C20
    ctx->pc = 0x296ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7200));
    // 0x296aec: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x296aecu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296af0: 0x0  nop
    ctx->pc = 0x296af0u;
    // NOP
    // 0x296af4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x296af4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x296af8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x296af8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x296afc: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x296afcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x296b00: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x296b00u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
    // 0x296b04: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x296b04u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296b08: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x296b08u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296b0c: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x296b0cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296b10: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x296b10u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x296b14: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296b18: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
    ctx->pc = 0x296b18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x296b1c: 0x906313b4  lbu         $v1, 0x13B4($v1)
    ctx->pc = 0x296b1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C13B4u));
    // 0x296b20: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x296b20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x296b24: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x296b24u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x296b28: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x296b28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x296b2c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x296B2Cu;
    {
        const bool branch_taken_0x296b2c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x296B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296B2Cu;
        // 0x296b30: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296b2c) {
            ctx->pc = 0x296B44u;
            goto label_296b44;
        }
    }
    ctx->pc = 0x296B34u;
    // 0x296b34: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296b34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296b38: 0x8c6313b8  lw          $v1, 0x13B8($v1)
    ctx->pc = 0x296b38u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13B8u));
    // 0x296b3c: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x296B3Cu;
    {
        const bool branch_taken_0x296b3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x296b3c) {
            ctx->pc = 0x296B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296B3Cu;
            // 0x296b40: 0xc7a200a0  lwc1        $f2, 0xA0($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x296B50u;
            goto label_296b50;
        }
    }
    ctx->pc = 0x296B44u;
label_296b44:
    // 0x296b44: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x296b44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x296b48: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x296B48u;
    {
        const bool branch_taken_0x296b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296B48u;
        // 0x296b4c: 0xafa000a0  sw          $zero, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296b48) {
            ctx->pc = 0x296CCCu;
            goto label_296ccc;
        }
    }
    ctx->pc = 0x296B50u;
label_296b50:
    // 0x296b50: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x296b50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296b54: 0x45030017  bc1tl       . + 4 + (0x17 << 2)
    ctx->pc = 0x296B54u;
    {
        const bool branch_taken_0x296b54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x296b54) {
            ctx->pc = 0x296B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296B54u;
            // 0x296b58: 0x3c03becc  lui         $v1, 0xBECC (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48844 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x296BB4u;
            goto label_296bb4;
        }
    }
    ctx->pc = 0x296B5Cu;
    // 0x296b5c: 0x3c033ecc  lui         $v1, 0x3ECC
    ctx->pc = 0x296b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16076 << 16));
    // 0x296b60: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x296b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x296b64: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x296b64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296b68: 0x0  nop
    ctx->pc = 0x296b68u;
    // NOP
    // 0x296b6c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x296b6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296b70: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x296B70u;
    {
        const bool branch_taken_0x296b70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x296b70) {
            ctx->pc = 0x296B80u;
            goto label_296b80;
        }
    }
    ctx->pc = 0x296B78u;
    // 0x296b78: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x296B78u;
    {
        const bool branch_taken_0x296b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296B78u;
        // 0x296b7c: 0xe7a100a0  swc1        $f1, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296b78) {
            ctx->pc = 0x296C04u;
            goto label_296c04;
        }
    }
    ctx->pc = 0x296B80u;
label_296b80:
    // 0x296b80: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296b80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296b84: 0x3c043f19  lui         $a0, 0x3F19
    ctx->pc = 0x296b84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16153 << 16));
    // 0x296b88: 0xc46113c8  lwc1        $f1, 0x13C8($v1)
    ctx->pc = 0x296b88u;
    { uint32_t bits = FAST_READ32(0x5C13C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x296b8c: 0x3484999a  ori         $a0, $a0, 0x999A
    ctx->pc = 0x296b8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39322);
    // 0x296b90: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x296b90u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x296b94: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x296b94u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296b98: 0x0  nop
    ctx->pc = 0x296b98u;
    // NOP
    // 0x296b9c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x296b9cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x296ba0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x296ba0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x296ba4: 0x0  nop
    ctx->pc = 0x296ba4u;
    // NOP
    // 0x296ba8: 0x0  nop
    ctx->pc = 0x296ba8u;
    // NOP
    // 0x296bac: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x296BACu;
    {
        const bool branch_taken_0x296bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296BACu;
        // 0x296bb0: 0xe7a000a0  swc1        $f0, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296bac) {
            ctx->pc = 0x296C04u;
            goto label_296c04;
        }
    }
    ctx->pc = 0x296BB4u;
label_296bb4:
    // 0x296bb4: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x296bb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x296bb8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x296bb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296bbc: 0x0  nop
    ctx->pc = 0x296bbcu;
    // NOP
    // 0x296bc0: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x296bc0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296bc4: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x296BC4u;
    {
        const bool branch_taken_0x296bc4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x296bc4) {
            ctx->pc = 0x296BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296BC4u;
            // 0x296bc8: 0x3c043ecc  lui         $a0, 0x3ECC (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16076 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x296BD4u;
            goto label_296bd4;
        }
    }
    ctx->pc = 0x296BCCu;
    // 0x296bcc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x296BCCu;
    {
        const bool branch_taken_0x296bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296BCCu;
        // 0x296bd0: 0xe7a100a0  swc1        $f1, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296bcc) {
            ctx->pc = 0x296C04u;
            goto label_296c04;
        }
    }
    ctx->pc = 0x296BD4u;
label_296bd4:
    // 0x296bd4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296bd8: 0x3485cccd  ori         $a1, $a0, 0xCCCD
    ctx->pc = 0x296bd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x296bdc: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x296bdcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296be0: 0x3c043f19  lui         $a0, 0x3F19
    ctx->pc = 0x296be0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16153 << 16));
    // 0x296be4: 0xc46113c8  lwc1        $f1, 0x13C8($v1)
    ctx->pc = 0x296be4u;
    { uint32_t bits = FAST_READ32(0x5C13C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x296be8: 0x3484999a  ori         $a0, $a0, 0x999A
    ctx->pc = 0x296be8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39322);
    // 0x296bec: 0x46020080  add.s       $f2, $f0, $f2
    ctx->pc = 0x296becu;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x296bf0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x296bf0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296bf4: 0x0  nop
    ctx->pc = 0x296bf4u;
    // NOP
    // 0x296bf8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x296bf8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x296bfc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x296bfcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x296c00: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x296c00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_296c04:
    // 0x296c04: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x296c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x296c08: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x296c08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x296c0c: 0x0  nop
    ctx->pc = 0x296c0cu;
    // NOP
    // 0x296c10: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x296c10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296c14: 0x45030018  bc1tl       . + 4 + (0x18 << 2)
    ctx->pc = 0x296C14u;
    {
        const bool branch_taken_0x296c14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x296c14) {
            ctx->pc = 0x296C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296C14u;
            // 0x296c18: 0x3c03becc  lui         $v1, 0xBECC (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48844 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x296C78u;
            goto label_296c78;
        }
    }
    ctx->pc = 0x296C1Cu;
    // 0x296c1c: 0x3c033ecc  lui         $v1, 0x3ECC
    ctx->pc = 0x296c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16076 << 16));
    // 0x296c20: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x296c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x296c24: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x296c24u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296c28: 0x0  nop
    ctx->pc = 0x296c28u;
    // NOP
    // 0x296c2c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x296c2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296c30: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x296C30u;
    {
        const bool branch_taken_0x296c30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x296c30) {
            ctx->pc = 0x296C40u;
            goto label_296c40;
        }
    }
    ctx->pc = 0x296C38u;
    // 0x296c38: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x296C38u;
    {
        const bool branch_taken_0x296c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296C38u;
        // 0x296c3c: 0xe6410000  swc1        $f1, 0x0($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296c38) {
            ctx->pc = 0x296CCCu;
            goto label_296ccc;
        }
    }
    ctx->pc = 0x296C40u;
label_296c40:
    // 0x296c40: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296c40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296c44: 0x3c043f19  lui         $a0, 0x3F19
    ctx->pc = 0x296c44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16153 << 16));
    // 0x296c48: 0xc46113c8  lwc1        $f1, 0x13C8($v1)
    ctx->pc = 0x296c48u;
    { uint32_t bits = FAST_READ32(0x5C13C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x296c4c: 0x3484999a  ori         $a0, $a0, 0x999A
    ctx->pc = 0x296c4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39322);
    // 0x296c50: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x296c50u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x296c54: 0x27a500a4  addiu       $a1, $sp, 0xA4
    ctx->pc = 0x296c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x296c58: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x296c58u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296c5c: 0x0  nop
    ctx->pc = 0x296c5cu;
    // NOP
    // 0x296c60: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x296c60u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x296c64: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x296c64u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x296c68: 0x0  nop
    ctx->pc = 0x296c68u;
    // NOP
    // 0x296c6c: 0x0  nop
    ctx->pc = 0x296c6cu;
    // NOP
    // 0x296c70: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x296C70u;
    {
        const bool branch_taken_0x296c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296C70u;
        // 0x296c74: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296c70) {
            ctx->pc = 0x296CCCu;
            goto label_296ccc;
        }
    }
    ctx->pc = 0x296C78u;
label_296c78:
    // 0x296c78: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x296c78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x296c7c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x296c7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296c80: 0x0  nop
    ctx->pc = 0x296c80u;
    // NOP
    // 0x296c84: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x296c84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296c88: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x296C88u;
    {
        const bool branch_taken_0x296c88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x296c88) {
            ctx->pc = 0x296C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296C88u;
            // 0x296c8c: 0x3c033ecc  lui         $v1, 0x3ECC (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16076 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x296C98u;
            goto label_296c98;
        }
    }
    ctx->pc = 0x296C90u;
    // 0x296c90: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x296C90u;
    {
        const bool branch_taken_0x296c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296C90u;
        // 0x296c94: 0xe6410000  swc1        $f1, 0x0($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296c90) {
            ctx->pc = 0x296CCCu;
            goto label_296ccc;
        }
    }
    ctx->pc = 0x296C98u;
label_296c98:
    // 0x296c98: 0x27a500a4  addiu       $a1, $sp, 0xA4
    ctx->pc = 0x296c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x296c9c: 0x3464cccd  ori         $a0, $v1, 0xCCCD
    ctx->pc = 0x296c9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x296ca0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296ca4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x296ca4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296ca8: 0xc46113c8  lwc1        $f1, 0x13C8($v1)
    ctx->pc = 0x296ca8u;
    { uint32_t bits = FAST_READ32(0x5C13C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x296cac: 0x46020080  add.s       $f2, $f0, $f2
    ctx->pc = 0x296cacu;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x296cb0: 0x3c043f19  lui         $a0, 0x3F19
    ctx->pc = 0x296cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16153 << 16));
    // 0x296cb4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x296cb4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x296cb8: 0x3483999a  ori         $v1, $a0, 0x999A
    ctx->pc = 0x296cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39322);
    // 0x296cbc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x296cbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296cc0: 0x0  nop
    ctx->pc = 0x296cc0u;
    // NOP
    // 0x296cc4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x296cc4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x296cc8: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x296cc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_296ccc:
    // 0x296ccc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296cccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296cd0: 0xc46113cc  lwc1        $f1, 0x13CC($v1)
    ctx->pc = 0x296cd0u;
    { uint32_t bits = FAST_READ32(0x5C13CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x296cd4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x296cd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296cd8: 0x0  nop
    ctx->pc = 0x296cd8u;
    // NOP
    // 0x296cdc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x296cdcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296ce0: 0x45010094  bc1t        . + 4 + (0x94 << 2)
    ctx->pc = 0x296CE0u;
    {
        const bool branch_taken_0x296ce0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x296ce0) {
            ctx->pc = 0x296F34u;
            goto label_296f34;
        }
    }
    ctx->pc = 0x296CE8u;
    // 0x296ce8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x296ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x296cec: 0x904513b0  lbu         $a1, 0x13B0($v0)
    ctx->pc = 0x296cecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C13B0u));
    // 0x296cf0: 0xc0a56b8  jal         func_295AE0
    ctx->pc = 0x296CF0u;
    SET_GPR_U32(ctx, 31, 0x296CF8u);
    ctx->pc = 0x296CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296CF0u;
    // 0x296cf4: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295AE0u, 0x296CF0u, 0x296CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296CF8u;
label_296cf8:
    // 0x296cf8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296cfc: 0x27a500bc  addiu       $a1, $sp, 0xBC
    ctx->pc = 0x296cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x296d00: 0x24631c50  addiu       $v1, $v1, 0x1C50
    ctx->pc = 0x296d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7248));
    // 0x296d04: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x296d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x296d08: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x296d08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x296d0c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x296d0cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
    // 0x296d10: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x296d10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296d14: 0x0  nop
    ctx->pc = 0x296d14u;
    // NOP
    // 0x296d18: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x296d18u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x296d1c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x296d1cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x296d20: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x296d20u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x296d24: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x296d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x296d28: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x296d28u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x296d2c: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x296d2cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x296d30: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x296d30u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x296d34: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x296d34u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x296d38: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296d3c: 0x24631c30  addiu       $v1, $v1, 0x1C30
    ctx->pc = 0x296d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7216));
    // 0x296d40: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x296d40u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x296d44: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x296d44u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C30u));
    // 0x296d48: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x296d48u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296d4c: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x296d4cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296d50: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x296d50u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296d54: 0x48262800  qmfc2.ni    $a2, $vf5
    ctx->pc = 0x296d54u;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x296d58: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296d58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296d5c: 0x24631c40  addiu       $v1, $v1, 0x1C40
    ctx->pc = 0x296d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7232));
    // 0x296d60: 0xafa600b0  sw          $a2, 0xB0($sp)
    ctx->pc = 0x296d60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 6));
    // 0x296d64: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x296d64u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x296d68: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x296d68u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C40u));
    // 0x296d6c: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x296d6cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296d70: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x296d70u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296d74: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x296d74u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296d78: 0x48272800  qmfc2.ni    $a3, $vf5
    ctx->pc = 0x296d78u;
    SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x296d7c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296d80: 0x27a600b4  addiu       $a2, $sp, 0xB4
    ctx->pc = 0x296d80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x296d84: 0x24631c20  addiu       $v1, $v1, 0x1C20
    ctx->pc = 0x296d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7200));
    // 0x296d88: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x296d88u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296d8c: 0x0  nop
    ctx->pc = 0x296d8cu;
    // NOP
    // 0x296d90: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x296d90u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x296d94: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x296d94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x296d98: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x296d98u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x296d9c: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x296d9cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
    // 0x296da0: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x296da0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296da4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x296da4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296da8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x296da8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296dac: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x296dacu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x296db0: 0x3c0341c8  lui         $v1, 0x41C8
    ctx->pc = 0x296db0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16840 << 16));
    // 0x296db4: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x296db4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x296db8: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x296db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x296dbc: 0x4603a843  div.s       $f1, $f21, $f3
    ctx->pc = 0x296dbcu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[21], ctx->f[3]); }
    // 0x296dc0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x296dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x296dc4: 0xafa400b8  sw          $a0, 0xB8($sp)
    ctx->pc = 0x296dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
    // 0x296dc8: 0x46010083  div.s       $f2, $f0, $f1
    ctx->pc = 0x296dc8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x296dcc: 0xc7a4008c  lwc1        $f4, 0x8C($sp)
    ctx->pc = 0x296dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x296dd0: 0x4603a043  div.s       $f1, $f20, $f3
    ctx->pc = 0x296dd0u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[20], ctx->f[3]); }
    // 0x296dd4: 0x46002007  neg.s       $f0, $f4
    ctx->pc = 0x296dd4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[4]);
    // 0x296dd8: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x296dd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x296ddc: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x296ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x296de0: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x296de0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x296de4: 0xe7a200b0  swc1        $f2, 0xB0($sp)
    ctx->pc = 0x296de4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x296de8: 0x46051036  c.le.s      $f2, $f5
    ctx->pc = 0x296de8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296dec: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x296decu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x296df0: 0x0  nop
    ctx->pc = 0x296df0u;
    // NOP
    // 0x296df4: 0x0  nop
    ctx->pc = 0x296df4u;
    // NOP
    // 0x296df8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x296DF8u;
    {
        const bool branch_taken_0x296df8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x296DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296DF8u;
        // 0x296dfc: 0xe4c00000  swc1        $f0, 0x0($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296df8) {
            ctx->pc = 0x296E08u;
            goto label_296e08;
        }
    }
    ctx->pc = 0x296E00u;
    // 0x296e00: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x296E00u;
    {
        const bool branch_taken_0x296e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296E00u;
        // 0x296e04: 0xc4c00000  lwc1        $f0, 0x0($a2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296e00) {
            ctx->pc = 0x296E2Cu;
            goto label_296e2c;
        }
    }
    ctx->pc = 0x296E08u;
label_296e08:
    // 0x296e08: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x296e08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x296e0c: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x296e0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x296e10: 0x0  nop
    ctx->pc = 0x296e10u;
    // NOP
    // 0x296e14: 0x46051034  c.lt.s      $f2, $f5
    ctx->pc = 0x296e14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296e18: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x296E18u;
    {
        const bool branch_taken_0x296e18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x296e18) {
            ctx->pc = 0x296E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296E18u;
            // 0x296e1c: 0x46001146  mov.s       $f5, $f2 (Delay Slot)
            ctx->f[5] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x296E28u;
            goto label_296e28;
        }
    }
    ctx->pc = 0x296E20u;
    // 0x296e20: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x296E20u;
    {
        const bool branch_taken_0x296e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x296e20) {
            ctx->pc = 0x296E28u;
            goto label_296e28;
        }
    }
    ctx->pc = 0x296E28u;
label_296e28:
    // 0x296e28: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x296e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_296e2c:
    // 0x296e2c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x296e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x296e30: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x296e30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x296e34: 0x0  nop
    ctx->pc = 0x296e34u;
    // NOP
    // 0x296e38: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x296e38u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296e3c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x296E3Cu;
    {
        const bool branch_taken_0x296e3c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x296E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296E3Cu;
        // 0x296e40: 0xe7a500b0  swc1        $f5, 0xB0($sp) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296e3c) {
            ctx->pc = 0x296E4Cu;
            goto label_296e4c;
        }
    }
    ctx->pc = 0x296E44u;
    // 0x296e44: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x296E44u;
    {
        const bool branch_taken_0x296e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x296e44) {
            ctx->pc = 0x296E6Cu;
            goto label_296e6c;
        }
    }
    ctx->pc = 0x296E4Cu;
label_296e4c:
    // 0x296e4c: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x296e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x296e50: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x296e50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x296e54: 0x0  nop
    ctx->pc = 0x296e54u;
    // NOP
    // 0x296e58: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x296e58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296e5c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x296E5Cu;
    {
        const bool branch_taken_0x296e5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x296e5c) {
            ctx->pc = 0x296E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296E5Cu;
            // 0x296e60: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
            ctx->f[3] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x296E6Cu;
            goto label_296e6c;
        }
    }
    ctx->pc = 0x296E64u;
    // 0x296e64: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x296E64u;
    {
        const bool branch_taken_0x296e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x296e64) {
            ctx->pc = 0x296E6Cu;
            goto label_296e6c;
        }
    }
    ctx->pc = 0x296E6Cu;
label_296e6c:
    // 0x296e6c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296e70: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x296e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x296e74: 0xc46113cc  lwc1        $f1, 0x13CC($v1)
    ctx->pc = 0x296e74u;
    { uint32_t bits = FAST_READ32(0x5C13CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x296e78: 0x46010082  mul.s       $f2, $f0, $f1
    ctx->pc = 0x296e78u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x296e7c: 0x46011802  mul.s       $f0, $f3, $f1
    ctx->pc = 0x296e7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x296e80: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x296e80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x296e84: 0xe7a200b0  swc1        $f2, 0xB0($sp)
    ctx->pc = 0x296e84u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x296e88: 0x460010c5  abs.s       $f3, $f2
    ctx->pc = 0x296e88u;
    ctx->f[3] = FPU_ABS_S(ctx->f[2]);
    // 0x296e8c: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x296e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x296e90: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x296e90u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x296e94: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x296e94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296e98: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x296E98u;
    {
        const bool branch_taken_0x296e98 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x296e98) {
            ctx->pc = 0x296EA8u;
            goto label_296ea8;
        }
    }
    ctx->pc = 0x296EA0u;
    // 0x296ea0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x296EA0u;
    {
        const bool branch_taken_0x296ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296EA0u;
        // 0x296ea4: 0x46001045  abs.s       $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_ABS_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x296ea0) {
            ctx->pc = 0x296EACu;
            goto label_296eac;
        }
    }
    ctx->pc = 0x296EA8u;
label_296ea8:
    // 0x296ea8: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x296ea8u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
label_296eac:
    // 0x296eac: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x296eacu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x296eb0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x296eb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296eb4: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x296EB4u;
    {
        const bool branch_taken_0x296eb4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x296eb4) {
            ctx->pc = 0x296EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296EB4u;
            // 0x296eb8: 0x46000847  neg.s       $f1, $f1 (Delay Slot)
            ctx->f[1] = FPU_NEG_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x296EC4u;
            goto label_296ec4;
        }
    }
    ctx->pc = 0x296EBCu;
    // 0x296ebc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x296EBCu;
    {
        const bool branch_taken_0x296ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296EBCu;
        // 0x296ec0: 0xe7a100a0  swc1        $f1, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296ebc) {
            ctx->pc = 0x296EDCu;
            goto label_296edc;
        }
    }
    ctx->pc = 0x296EC4u;
label_296ec4:
    // 0x296ec4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x296ec4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296ec8: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x296EC8u;
    {
        const bool branch_taken_0x296ec8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x296ec8) {
            ctx->pc = 0x296ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296EC8u;
            // 0x296ecc: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x296ED8u;
            goto label_296ed8;
        }
    }
    ctx->pc = 0x296ED0u;
    // 0x296ed0: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x296ED0u;
    {
        const bool branch_taken_0x296ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x296ed0) {
            ctx->pc = 0x296ED8u;
            goto label_296ed8;
        }
    }
    ctx->pc = 0x296ED8u;
label_296ed8:
    // 0x296ed8: 0xe7a100a0  swc1        $f1, 0xA0($sp)
    ctx->pc = 0x296ed8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_296edc:
    // 0x296edc: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x296edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x296ee0: 0x460008c5  abs.s       $f3, $f1
    ctx->pc = 0x296ee0u;
    ctx->f[3] = FPU_ABS_S(ctx->f[1]);
    // 0x296ee4: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x296ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x296ee8: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x296ee8u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x296eec: 0x46021836  c.le.s      $f3, $f2
    ctx->pc = 0x296eecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296ef0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x296EF0u;
    {
        const bool branch_taken_0x296ef0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x296ef0) {
            ctx->pc = 0x296F00u;
            goto label_296f00;
        }
    }
    ctx->pc = 0x296EF8u;
    // 0x296ef8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x296EF8u;
    {
        const bool branch_taken_0x296ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296EF8u;
        // 0x296efc: 0x46000885  abs.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_ABS_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x296ef8) {
            ctx->pc = 0x296F04u;
            goto label_296f04;
        }
    }
    ctx->pc = 0x296F00u;
label_296f00:
    // 0x296f00: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x296f00u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
label_296f04:
    // 0x296f04: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x296f04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x296f08: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x296f08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296f0c: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x296F0Cu;
    {
        const bool branch_taken_0x296f0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x296f0c) {
            ctx->pc = 0x296F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296F0Cu;
            // 0x296f10: 0x46001087  neg.s       $f2, $f2 (Delay Slot)
            ctx->f[2] = FPU_NEG_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x296F1Cu;
            goto label_296f1c;
        }
    }
    ctx->pc = 0x296F14u;
    // 0x296f14: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x296F14u;
    {
        const bool branch_taken_0x296f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296F14u;
        // 0x296f18: 0xe6420000  swc1        $f2, 0x0($s2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296f14) {
            ctx->pc = 0x296F34u;
            goto label_296f34;
        }
    }
    ctx->pc = 0x296F1Cu;
label_296f1c:
    // 0x296f1c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x296f1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296f20: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x296F20u;
    {
        const bool branch_taken_0x296f20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x296f20) {
            ctx->pc = 0x296F24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296F20u;
            // 0x296f24: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x296F30u;
            goto label_296f30;
        }
    }
    ctx->pc = 0x296F28u;
    // 0x296f28: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x296F28u;
    {
        const bool branch_taken_0x296f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x296f28) {
            ctx->pc = 0x296F30u;
            goto label_296f30;
        }
    }
    ctx->pc = 0x296F30u;
label_296f30:
    // 0x296f30: 0xe6420000  swc1        $f2, 0x0($s2)
    ctx->pc = 0x296f30u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_296f34:
    // 0x296f34: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296f34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296f38: 0xc46113d0  lwc1        $f1, 0x13D0($v1)
    ctx->pc = 0x296f38u;
    { uint32_t bits = FAST_READ32(0x5C13D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x296f3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x296f3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296f40: 0x0  nop
    ctx->pc = 0x296f40u;
    // NOP
    // 0x296f44: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x296f44u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296f48: 0x4501003f  bc1t        . + 4 + (0x3F << 2)
    ctx->pc = 0x296F48u;
    {
        const bool branch_taken_0x296f48 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x296f48) {
            ctx->pc = 0x297048u;
            goto label_297048;
        }
    }
    ctx->pc = 0x296F50u;
    // 0x296f50: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296f50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296f54: 0x27a700b4  addiu       $a3, $sp, 0xB4
    ctx->pc = 0x296f54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x296f58: 0x27a600b8  addiu       $a2, $sp, 0xB8
    ctx->pc = 0x296f58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x296f5c: 0x27a500bc  addiu       $a1, $sp, 0xBC
    ctx->pc = 0x296f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x296f60: 0x24631c50  addiu       $v1, $v1, 0x1C50
    ctx->pc = 0x296f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7248));
    // 0x296f64: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x296f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x296f68: 0xe7a000b0  swc1        $f0, 0xB0($sp)
    ctx->pc = 0x296f68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x296f6c: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x296f6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x296f70: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x296f70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x296f74: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x296f74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x296f78: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x296f78u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
    // 0x296f7c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x296f7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x296f80: 0x0  nop
    ctx->pc = 0x296f80u;
    // NOP
    // 0x296f84: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x296f84u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x296f88: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x296f88u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x296f8c: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x296f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x296f90: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x296f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x296f94: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x296f94u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x296f98: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x296f98u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x296f9c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x296f9cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x296fa0: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x296fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x296fa4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296fa8: 0x24631c30  addiu       $v1, $v1, 0x1C30
    ctx->pc = 0x296fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7216));
    // 0x296fac: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x296facu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x296fb0: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x296fb0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C30u));
    // 0x296fb4: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x296fb4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296fb8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x296fb8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296fbc: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x296fbcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296fc0: 0x48282800  qmfc2.ni    $t0, $vf5
    ctx->pc = 0x296fc0u;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x296fc4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296fc8: 0x24631c40  addiu       $v1, $v1, 0x1C40
    ctx->pc = 0x296fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7232));
    // 0x296fcc: 0xafa800b0  sw          $t0, 0xB0($sp)
    ctx->pc = 0x296fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 8));
    // 0x296fd0: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x296fd0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x296fd4: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x296fd4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C40u));
    // 0x296fd8: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x296fd8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296fdc: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x296fdcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296fe0: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x296fe0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x296fe4: 0x48282800  qmfc2.ni    $t0, $vf5
    ctx->pc = 0x296fe4u;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x296fe8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x296fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296fec: 0x24631c20  addiu       $v1, $v1, 0x1C20
    ctx->pc = 0x296fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7200));
    // 0x296ff0: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x296ff0u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296ff4: 0x0  nop
    ctx->pc = 0x296ff4u;
    // NOP
    // 0x296ff8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x296ff8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x296ffc: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x296ffcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x297000: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x297000u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x297004: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x297004u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
    // 0x297008: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x297008u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29700c: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x29700cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x297010: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x297010u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x297014: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x297014u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x297018: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x297018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29701c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x29701cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x297020: 0xc7a3007c  lwc1        $f3, 0x7C($sp)
    ctx->pc = 0x297020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x297024: 0xc7a200a0  lwc1        $f2, 0xA0($sp)
    ctx->pc = 0x297024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x297028: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x297028u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x29702c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x29702cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x297030: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x297030u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x297034: 0x46001807  neg.s       $f0, $f3
    ctx->pc = 0x297034u;
    ctx->f[0] = FPU_NEG_S(ctx->f[3]);
    // 0x297038: 0xc7a100b0  lwc1        $f1, 0xB0($sp)
    ctx->pc = 0x297038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29703c: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x29703cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x297040: 0x46011000  add.s       $f0, $f2, $f1
    ctx->pc = 0x297040u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x297044: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x297044u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_297048:
    // 0x297048: 0x8f8480d8  lw          $a0, -0x7F28($gp)
    ctx->pc = 0x297048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x29704c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29704cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x297050: 0xc4601720  lwc1        $f0, 0x1720($v1)
    ctx->pc = 0x297050u;
    { uint32_t bits = FAST_READ32(0x5C1720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297054: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x297054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x297058: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x297058u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29705c: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x29705Cu;
    {
        const bool branch_taken_0x29705c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29705c) {
            ctx->pc = 0x297060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29705Cu;
            // 0x297060: 0x3c033cf5  lui         $v1, 0x3CF5 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15605 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x297080u;
            goto label_297080;
        }
    }
    ctx->pc = 0x297064u;
    // 0x297064: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x297064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297068: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x297068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29706c: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x29706cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x297070: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x297070u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x297074: 0xe46013d8  swc1        $f0, 0x13D8($v1)
    ctx->pc = 0x297074u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C13D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13D8u, _value); } while (0); }
    // 0x297078: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x297078u;
    {
        const bool branch_taken_0x297078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297078u;
        // 0x29707c: 0xe48113d4  swc1        $f1, 0x13D4($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5076), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x297078) {
            ctx->pc = 0x2970D4u;
            goto label_2970d4;
        }
    }
    ctx->pc = 0x297080u;
label_297080:
    // 0x297080: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x297080u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x297084: 0x3463c28f  ori         $v1, $v1, 0xC28F
    ctx->pc = 0x297084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49807);
    // 0x297088: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x297088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x29708c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x29708cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x297090: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x297090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297094: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x297094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x297098: 0xc46413d4  lwc1        $f4, 0x13D4($v1)
    ctx->pc = 0x297098u;
    { uint32_t bits = FAST_READ32(0x5C13D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x29709c: 0x46031142  mul.s       $f5, $f2, $f3
    ctx->pc = 0x29709cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x2970a0: 0x460400c1  sub.s       $f3, $f0, $f4
    ctx->pc = 0x2970a0u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x2970a4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2970a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2970a8: 0xc48013d8  lwc1        $f0, 0x13D8($a0)
    ctx->pc = 0x2970a8u;
    { uint32_t bits = FAST_READ32(0x5C13D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2970ac: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x2970acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2970b0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2970b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2970b4: 0x0  nop
    ctx->pc = 0x2970b4u;
    // NOP
    // 0x2970b8: 0x46041018  adda.s      $f2, $f4
    ctx->pc = 0x2970b8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[4]));
    // 0x2970bc: 0x460328dc  madd.s      $f3, $f5, $f3
    ctx->pc = 0x2970bcu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[3]));
    // 0x2970c0: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x2970c0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x2970c4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2970c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2970c8: 0x4600281c  madd.s      $f0, $f5, $f0
    ctx->pc = 0x2970c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[0]));
    // 0x2970cc: 0xe4a313d4  swc1        $f3, 0x13D4($a1)
    ctx->pc = 0x2970ccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C13D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13D4u, _value); } while (0); }
    // 0x2970d0: 0xe46013d8  swc1        $f0, 0x13D8($v1)
    ctx->pc = 0x2970d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C13D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13D8u, _value); } while (0); }
label_2970d4:
    // 0x2970d4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2970d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2970d8: 0xc46113d4  lwc1        $f1, 0x13D4($v1)
    ctx->pc = 0x2970d8u;
    { uint32_t bits = FAST_READ32(0x5C13D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2970dc: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x2970dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2970e0: 0x0  nop
    ctx->pc = 0x2970e0u;
    // NOP
    // 0x2970e4: 0x46012832  c.eq.s      $f5, $f1
    ctx->pc = 0x2970e4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[5], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2970e8: 0x45010046  bc1t        . + 4 + (0x46 << 2)
    ctx->pc = 0x2970E8u;
    {
        const bool branch_taken_0x2970e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2970e8) {
            ctx->pc = 0x297204u;
            goto label_297204;
        }
    }
    ctx->pc = 0x2970F0u;
    // 0x2970f0: 0x46050836  c.le.s      $f1, $f5
    ctx->pc = 0x2970f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2970f4: 0x45030015  bc1tl       . + 4 + (0x15 << 2)
    ctx->pc = 0x2970F4u;
    {
        const bool branch_taken_0x2970f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2970f4) {
            ctx->pc = 0x2970F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2970F4u;
            // 0x2970f8: 0x3c03bf80  lui         $v1, 0xBF80 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29714Cu;
            goto label_29714c;
        }
    }
    ctx->pc = 0x2970FCu;
    // 0x2970fc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x2970fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x297100: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x297100u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x297104: 0x0  nop
    ctx->pc = 0x297104u;
    // NOP
    // 0x297108: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x297108u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29710c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x29710Cu;
    {
        const bool branch_taken_0x29710c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29710c) {
            ctx->pc = 0x297110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29710Cu;
            // 0x297110: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x297124u;
            goto label_297124;
        }
    }
    ctx->pc = 0x297114u;
    // 0x297114: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x297114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297118: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x297118u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x29711c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x29711Cu;
    {
        const bool branch_taken_0x29711c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29711Cu;
        // 0x297120: 0x460100c2  mul.s       $f3, $f0, $f1 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29711c) {
            ctx->pc = 0x297198u;
            goto label_297198;
        }
    }
    ctx->pc = 0x297124u;
label_297124:
    // 0x297124: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x297124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x297128: 0xc6630000  lwc1        $f3, 0x0($s3)
    ctx->pc = 0x297128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29712c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x29712cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x297130: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x297130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297134: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x297134u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x297138: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x297138u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x29713c: 0x46001807  neg.s       $f0, $f3
    ctx->pc = 0x29713cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[3]);
    // 0x297140: 0x46002818  adda.s      $f5, $f0
    ctx->pc = 0x297140u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[0]));
    // 0x297144: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x297144u;
    {
        const bool branch_taken_0x297144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297144u;
        // 0x297148: 0x460208dc  madd.s      $f3, $f1, $f2 (Delay Slot)
        ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297144) {
            ctx->pc = 0x297198u;
            goto label_297198;
        }
    }
    ctx->pc = 0x29714Cu;
label_29714c:
    // 0x29714c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29714cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x297150: 0x0  nop
    ctx->pc = 0x297150u;
    // NOP
    // 0x297154: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x297154u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x297158: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x297158u;
    {
        const bool branch_taken_0x297158 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x297158) {
            ctx->pc = 0x29715Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297158u;
            // 0x29715c: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29716Cu;
            goto label_29716c;
        }
    }
    ctx->pc = 0x297160u;
    // 0x297160: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x297160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297164: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x297164u;
    {
        const bool branch_taken_0x297164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297164u;
        // 0x297168: 0x460100c2  mul.s       $f3, $f0, $f1 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x297164) {
            ctx->pc = 0x297198u;
            goto label_297198;
        }
    }
    ctx->pc = 0x29716Cu;
label_29716c:
    // 0x29716c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x29716cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x297170: 0xc6640008  lwc1        $f4, 0x8($s3)
    ctx->pc = 0x297170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x297174: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x297174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x297178: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x297178u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29717c: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x29717cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x297180: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x297180u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x297184: 0x46002007  neg.s       $f0, $f4
    ctx->pc = 0x297184u;
    ctx->f[0] = FPU_NEG_S(ctx->f[4]);
    // 0x297188: 0x46002818  adda.s      $f5, $f0
    ctx->pc = 0x297188u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[0]));
    // 0x29718c: 0x46021800  add.s       $f0, $f3, $f2
    ctx->pc = 0x29718cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x297190: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x297190u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x297194: 0x460008dc  madd.s      $f3, $f1, $f0
    ctx->pc = 0x297194u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[0]));
label_297198:
    // 0x297198: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x297198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29719c: 0x3c03be80  lui         $v1, 0xBE80
    ctx->pc = 0x29719cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48768 << 16));
    // 0x2971a0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2971a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2971a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2971a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2971a8: 0x0  nop
    ctx->pc = 0x2971a8u;
    // NOP
    // 0x2971ac: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2971acu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2971b0: 0x4603a85c  madd.s      $f1, $f21, $f3
    ctx->pc = 0x2971b0u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[3]));
    // 0x2971b4: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x2971b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x2971b8: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x2971b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2971bc: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x2971bcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x2971c0: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x2971c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x2971c4: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x2971c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2971c8: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x2971c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x2971cc: 0xe6610008  swc1        $f1, 0x8($s3)
    ctx->pc = 0x2971ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x2971d0: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x2971d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2971d4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2971d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2971d8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2971D8u;
    {
        const bool branch_taken_0x2971d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2971d8) {
            ctx->pc = 0x2971E4u;
            goto label_2971e4;
        }
    }
    ctx->pc = 0x2971E0u;
    // 0x2971e0: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x2971e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_2971e4:
    // 0x2971e4: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x2971e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2971e8: 0x3c033e80  lui         $v1, 0x3E80
    ctx->pc = 0x2971e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16000 << 16));
    // 0x2971ec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2971ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2971f0: 0x0  nop
    ctx->pc = 0x2971f0u;
    // NOP
    // 0x2971f4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2971f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2971f8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2971F8u;
    {
        const bool branch_taken_0x2971f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2971f8) {
            ctx->pc = 0x297204u;
            goto label_297204;
        }
    }
    ctx->pc = 0x297200u;
    // 0x297200: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x297200u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
label_297204:
    // 0x297204: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x297204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x297208: 0xc46113d8  lwc1        $f1, 0x13D8($v1)
    ctx->pc = 0x297208u;
    { uint32_t bits = FAST_READ32(0x5C13D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29720c: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x29720cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x297210: 0x0  nop
    ctx->pc = 0x297210u;
    // NOP
    // 0x297214: 0x46012832  c.eq.s      $f5, $f1
    ctx->pc = 0x297214u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[5], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x297218: 0x45010046  bc1t        . + 4 + (0x46 << 2)
    ctx->pc = 0x297218u;
    {
        const bool branch_taken_0x297218 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x297218) {
            ctx->pc = 0x297334u;
            goto label_297334;
        }
    }
    ctx->pc = 0x297220u;
    // 0x297220: 0x46050836  c.le.s      $f1, $f5
    ctx->pc = 0x297220u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x297224: 0x45030015  bc1tl       . + 4 + (0x15 << 2)
    ctx->pc = 0x297224u;
    {
        const bool branch_taken_0x297224 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x297224) {
            ctx->pc = 0x297228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297224u;
            // 0x297228: 0x3c03bf80  lui         $v1, 0xBF80 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29727Cu;
            goto label_29727c;
        }
    }
    ctx->pc = 0x29722Cu;
    // 0x29722c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29722cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x297230: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x297230u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x297234: 0x0  nop
    ctx->pc = 0x297234u;
    // NOP
    // 0x297238: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x297238u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29723c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x29723Cu;
    {
        const bool branch_taken_0x29723c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29723c) {
            ctx->pc = 0x297240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29723Cu;
            // 0x297240: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x297254u;
            goto label_297254;
        }
    }
    ctx->pc = 0x297244u;
    // 0x297244: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x297244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297248: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x297248u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x29724c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x29724Cu;
    {
        const bool branch_taken_0x29724c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29724Cu;
        // 0x297250: 0x460100c2  mul.s       $f3, $f0, $f1 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29724c) {
            ctx->pc = 0x2972C8u;
            goto label_2972c8;
        }
    }
    ctx->pc = 0x297254u;
label_297254:
    // 0x297254: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x297254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x297258: 0xc6630004  lwc1        $f3, 0x4($s3)
    ctx->pc = 0x297258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29725c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x29725cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x297260: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x297260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297264: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x297264u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x297268: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x297268u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x29726c: 0x46001807  neg.s       $f0, $f3
    ctx->pc = 0x29726cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[3]);
    // 0x297270: 0x46002818  adda.s      $f5, $f0
    ctx->pc = 0x297270u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[0]));
    // 0x297274: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x297274u;
    {
        const bool branch_taken_0x297274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297274u;
        // 0x297278: 0x460208dc  madd.s      $f3, $f1, $f2 (Delay Slot)
        ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297274) {
            ctx->pc = 0x2972C8u;
            goto label_2972c8;
        }
    }
    ctx->pc = 0x29727Cu;
label_29727c:
    // 0x29727c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29727cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x297280: 0x0  nop
    ctx->pc = 0x297280u;
    // NOP
    // 0x297284: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x297284u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x297288: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x297288u;
    {
        const bool branch_taken_0x297288 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x297288) {
            ctx->pc = 0x29728Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297288u;
            // 0x29728c: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29729Cu;
            goto label_29729c;
        }
    }
    ctx->pc = 0x297290u;
    // 0x297290: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x297290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x297294: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x297294u;
    {
        const bool branch_taken_0x297294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297294u;
        // 0x297298: 0x460100c2  mul.s       $f3, $f0, $f1 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x297294) {
            ctx->pc = 0x2972C8u;
            goto label_2972c8;
        }
    }
    ctx->pc = 0x29729Cu;
label_29729c:
    // 0x29729c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x29729cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2972a0: 0xc664000c  lwc1        $f4, 0xC($s3)
    ctx->pc = 0x2972a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2972a4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x2972a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x2972a8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2972a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2972ac: 0xc6630004  lwc1        $f3, 0x4($s3)
    ctx->pc = 0x2972acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2972b0: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x2972b0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2972b4: 0x46002007  neg.s       $f0, $f4
    ctx->pc = 0x2972b4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[4]);
    // 0x2972b8: 0x46002818  adda.s      $f5, $f0
    ctx->pc = 0x2972b8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[0]));
    // 0x2972bc: 0x46031000  add.s       $f0, $f2, $f3
    ctx->pc = 0x2972bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x2972c0: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x2972c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x2972c4: 0x460008dc  madd.s      $f3, $f1, $f0
    ctx->pc = 0x2972c4u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[0]));
label_2972c8:
    // 0x2972c8: 0xc6820004  lwc1        $f2, 0x4($s4)
    ctx->pc = 0x2972c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2972cc: 0x3c03be80  lui         $v1, 0xBE80
    ctx->pc = 0x2972ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48768 << 16));
    // 0x2972d0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2972d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2972d4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2972d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2972d8: 0x0  nop
    ctx->pc = 0x2972d8u;
    // NOP
    // 0x2972dc: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x2972dcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x2972e0: 0x4603a05c  madd.s      $f1, $f20, $f3
    ctx->pc = 0x2972e0u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[3]));
    // 0x2972e4: 0xe6810004  swc1        $f1, 0x4($s4)
    ctx->pc = 0x2972e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x2972e8: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x2972e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2972ec: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x2972ecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x2972f0: 0xe6610004  swc1        $f1, 0x4($s3)
    ctx->pc = 0x2972f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x2972f4: 0xc661000c  lwc1        $f1, 0xC($s3)
    ctx->pc = 0x2972f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2972f8: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x2972f8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x2972fc: 0xe661000c  swc1        $f1, 0xC($s3)
    ctx->pc = 0x2972fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
    // 0x297300: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x297300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x297304: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x297304u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x297308: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x297308u;
    {
        const bool branch_taken_0x297308 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x297308) {
            ctx->pc = 0x297314u;
            goto label_297314;
        }
    }
    ctx->pc = 0x297310u;
    // 0x297310: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x297310u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
label_297314:
    // 0x297314: 0xc661000c  lwc1        $f1, 0xC($s3)
    ctx->pc = 0x297314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x297318: 0x3c033e80  lui         $v1, 0x3E80
    ctx->pc = 0x297318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16000 << 16));
    // 0x29731c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29731cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x297320: 0x0  nop
    ctx->pc = 0x297320u;
    // NOP
    // 0x297324: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x297324u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x297328: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x297328u;
    {
        const bool branch_taken_0x297328 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x297328) {
            ctx->pc = 0x297334u;
            goto label_297334;
        }
    }
    ctx->pc = 0x297330u;
    // 0x297330: 0xe660000c  swc1        $f0, 0xC($s3)
    ctx->pc = 0x297330u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
label_297334:
    // 0x297334: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x297334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x297338: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x297338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x29733c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x29733cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x297340: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x297340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x297344: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x297344u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x297348: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x297348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x29734c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x29734cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x297350: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x297350u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x297354: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x297354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x297358: 0x3e00008  jr          $ra
    ctx->pc = 0x297358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29735Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297358u;
        // 0x29735c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x297358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x297360u;
}
