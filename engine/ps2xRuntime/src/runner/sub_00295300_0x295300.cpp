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

// Function: sub_00295300
// Address: 0x295300 - 0x295a30
void sub_00295300_0x295300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00295300_0x295300");
#endif

    switch (ctx->pc) {
        case 0x295394u: goto label_295394;
        case 0x2953d4u: goto label_2953d4;
        case 0x29542cu: goto label_29542c;
        case 0x29556cu: goto label_29556c;
        case 0x295584u: goto label_295584;
        case 0x29559cu: goto label_29559c;
        case 0x2956a0u: goto label_2956a0;
        case 0x2956a8u: goto label_2956a8;
        case 0x295778u: goto label_295778;
        case 0x2957c4u: goto label_2957c4;
        case 0x2957ccu: goto label_2957cc;
        case 0x2957e8u: goto label_2957e8;
        case 0x295804u: goto label_295804;
        case 0x2958b4u: goto label_2958b4;
        case 0x2958d0u: goto label_2958d0;
        case 0x2958fcu: goto label_2958fc;
        case 0x295924u: goto label_295924;
        case 0x29593cu: goto label_29593c;
        case 0x2959e8u: goto label_2959e8;
        case 0x295a08u: goto label_295a08;
        default: break;
    }

    ctx->pc = 0x295300u;

    // 0x295300: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x295300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x295304: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295308: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x295308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x29530c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x29530cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x295310: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x295310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x295314: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x295314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x295318: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x295318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x29531c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x29531cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x295320: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x295320u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x295324: 0x904213dc  lbu         $v0, 0x13DC($v0)
    ctx->pc = 0x295324u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C13DCu));
    // 0x295328: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x295328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x29532c: 0x10400101  beqz        $v0, . + 4 + (0x101 << 2)
    ctx->pc = 0x29532Cu;
    {
        const bool branch_taken_0x29532c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29532c) {
            ctx->pc = 0x295734u;
            goto label_295734;
        }
    }
    ctx->pc = 0x295334u;
    // 0x295334: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295338: 0x8c4213a0  lw          $v0, 0x13A0($v0)
    ctx->pc = 0x295338u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x29533c: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x29533cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x295340: 0x104000fc  beqz        $v0, . + 4 + (0xFC << 2)
    ctx->pc = 0x295340u;
    {
        const bool branch_taken_0x295340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x295340) {
            ctx->pc = 0x295734u;
            goto label_295734;
        }
    }
    ctx->pc = 0x295348u;
    // 0x295348: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29534c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x29534cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x295350: 0x90421732  lbu         $v0, 0x1732($v0)
    ctx->pc = 0x295350u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C1732u));
    // 0x295354: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x295354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x295358: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x295358u;
    {
        const bool branch_taken_0x295358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x295358) {
            ctx->pc = 0x295394u;
            goto label_295394;
        }
    }
    ctx->pc = 0x295360u;
    // 0x295360: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295364: 0x3c0338c9  lui         $v1, 0x38C9
    ctx->pc = 0x295364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14537 << 16));
    // 0x295368: 0x94441430  lhu         $a0, 0x1430($v0)
    ctx->pc = 0x295368u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5C1430u));
    // 0x29536c: 0x34620fdb  ori         $v0, $v1, 0xFDB
    ctx->pc = 0x29536cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x295370: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x295370u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295374: 0x24824000  addiu       $v0, $a0, 0x4000
    ctx->pc = 0x295374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x295378: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x295378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x29537c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x29537cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x295380: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x295380u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x295384: 0x0  nop
    ctx->pc = 0x295384u;
    // NOP
    // 0x295388: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x295388u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x29538c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x29538Cu;
    {
        const bool branch_taken_0x29538c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29538Cu;
        // 0x295390: 0x46010042  mul.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29538c) {
            ctx->pc = 0x2953B8u;
            goto label_2953b8;
        }
    }
    ctx->pc = 0x295394u;
label_295394:
    // 0x295394: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295398: 0x3c0338c9  lui         $v1, 0x38C9
    ctx->pc = 0x295398u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14537 << 16));
    // 0x29539c: 0x84441430  lh          $a0, 0x1430($v0)
    ctx->pc = 0x29539cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x5C1430u));
    // 0x2953a0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x2953a0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2953a4: 0x34620fdb  ori         $v0, $v1, 0xFDB
    ctx->pc = 0x2953a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x2953a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2953a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2953ac: 0x0  nop
    ctx->pc = 0x2953acu;
    // NOP
    // 0x2953b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2953b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2953b4: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x2953b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_2953b8:
    // 0x2953b8: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x2953b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x2953bc: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x2953bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x2953c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2953c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2953c4: 0x0  nop
    ctx->pc = 0x2953c4u;
    // NOP
    // 0x2953c8: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x2953c8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2953cc: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x2953CCu;
    SET_GPR_U32(ctx, 31, 0x2953D4u);
    ctx->pc = 0x2953D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2953CCu;
    // 0x2953d0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x2953CCu, 0x2953D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2953D4u;
label_2953d4:
    // 0x2953d4: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x2953d4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x2953d8: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2953d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2953dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2953dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2953e0: 0x0  nop
    ctx->pc = 0x2953e0u;
    // NOP
    // 0x2953e4: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x2953e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2953e8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x2953E8u;
    {
        const bool branch_taken_0x2953e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2953e8) {
            ctx->pc = 0x295400u;
            goto label_295400;
        }
    }
    ctx->pc = 0x2953F0u;
    // 0x2953f0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2953f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2953f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2953f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2953f8: 0x0  nop
    ctx->pc = 0x2953f8u;
    // NOP
    // 0x2953fc: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x2953fcu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_295400:
    // 0x295400: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x295400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x295404: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x295404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x295408: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x295408u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29540c: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x29540cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x295410: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x295410u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x295414: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x295414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x295418: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x295418u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x29541c: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x29541cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x295420: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x295420u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x295424: 0xc041028  jal         func_1040A0
    ctx->pc = 0x295424u;
    SET_GPR_U32(ctx, 31, 0x29542Cu);
    ctx->pc = 0x295428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295424u;
    // 0x295428: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x295424u, 0x29542Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29542Cu;
label_29542c:
    // 0x29542c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29542cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295430: 0x27b30084  addiu       $s3, $sp, 0x84
    ctx->pc = 0x295430u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x295434: 0xc4421d10  lwc1        $f2, 0x1D10($v0)
    ctx->pc = 0x295434u;
    { uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x295438: 0x27b20088  addiu       $s2, $sp, 0x88
    ctx->pc = 0x295438u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x29543c: 0x27aa008c  addiu       $t2, $sp, 0x8C
    ctx->pc = 0x29543cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x295440: 0x3c093f80  lui         $t1, 0x3F80
    ctx->pc = 0x295440u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16256 << 16));
    // 0x295444: 0xad490000  sw          $t1, 0x0($t2)
    ctx->pc = 0x295444u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 9));
    // 0x295448: 0x27a80080  addiu       $t0, $sp, 0x80
    ctx->pc = 0x295448u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x29544c: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x29544cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x295450: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295454: 0xc4411d14  lwc1        $f1, 0x1D14($v0)
    ctx->pc = 0x295454u;
    { uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x295458: 0xe7a20080  swc1        $f2, 0x80($sp)
    ctx->pc = 0x295458u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x29545c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29545cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295460: 0xc4401d18  lwc1        $f0, 0x1D18($v0)
    ctx->pc = 0x295460u;
    { uint32_t bits = FAST_READ32(0x5C1D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295464: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x295464u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x295468: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x295468u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x29546c: 0xd9080000  lqc2        $vf8, 0x0($t0)
    ctx->pc = 0x29546cu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x295470: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x295470u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x295474: 0xd8e50010  lqc2        $vf5, 0x10($a3)
    ctx->pc = 0x295474u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x295478: 0xd8e60020  lqc2        $vf6, 0x20($a3)
    ctx->pc = 0x295478u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x29547c: 0xd8e70030  lqc2        $vf7, 0x30($a3)
    ctx->pc = 0x29547cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x295480: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x295480u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x295484: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x295484u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x295488: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x295488u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x29548c: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x29548cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x295490: 0xf9080000  sqc2        $vf8, 0x0($t0)
    ctx->pc = 0x295490u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x295494: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295498: 0xc4421d00  lwc1        $f2, 0x1D00($v0)
    ctx->pc = 0x295498u;
    { uint32_t bits = FAST_READ32(0x5C1D00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29549c: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x29549cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2954a0: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2954a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2954a4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2954a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2954a8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2954a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2954ac: 0xc7a60080  lwc1        $f6, 0x80($sp)
    ctx->pc = 0x2954acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2954b0: 0xc5430000  lwc1        $f3, 0x0($t2)
    ctx->pc = 0x2954b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2954b4: 0xc6650000  lwc1        $f5, 0x0($s3)
    ctx->pc = 0x2954b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2954b8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2954b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2954bc: 0xc4411d04  lwc1        $f1, 0x1D04($v0)
    ctx->pc = 0x2954bcu;
    { uint32_t bits = FAST_READ32(0x5C1D04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2954c0: 0xc6440000  lwc1        $f4, 0x0($s2)
    ctx->pc = 0x2954c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2954c4: 0xe7a20080  swc1        $f2, 0x80($sp)
    ctx->pc = 0x2954c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2954c8: 0xad490000  sw          $t1, 0x0($t2)
    ctx->pc = 0x2954c8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 9));
    // 0x2954cc: 0xe4c61d10  swc1        $f6, 0x1D10($a2)
    ctx->pc = 0x2954ccu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D10u, _value); } while (0); }
    // 0x2954d0: 0xe4a51d14  swc1        $f5, 0x1D14($a1)
    ctx->pc = 0x2954d0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D14u, _value); } while (0); }
    // 0x2954d4: 0xe4631d1c  swc1        $f3, 0x1D1C($v1)
    ctx->pc = 0x2954d4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D1Cu, _value); } while (0); }
    // 0x2954d8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2954d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2954dc: 0xc4401d08  lwc1        $f0, 0x1D08($v0)
    ctx->pc = 0x2954dcu;
    { uint32_t bits = FAST_READ32(0x5C1D08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2954e0: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x2954e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x2954e4: 0xe4841d18  swc1        $f4, 0x1D18($a0)
    ctx->pc = 0x2954e4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D18u, _value); } while (0); }
    // 0x2954e8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2954e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2954ec: 0xd9080000  lqc2        $vf8, 0x0($t0)
    ctx->pc = 0x2954ecu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2954f0: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x2954f0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2954f4: 0xd8e50010  lqc2        $vf5, 0x10($a3)
    ctx->pc = 0x2954f4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x2954f8: 0xd8e60020  lqc2        $vf6, 0x20($a3)
    ctx->pc = 0x2954f8u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x2954fc: 0xd8e70030  lqc2        $vf7, 0x30($a3)
    ctx->pc = 0x2954fcu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x295500: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x295500u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x295504: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x295504u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x295508: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x295508u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x29550c: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x29550cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x295510: 0xf9080000  sqc2        $vf8, 0x0($t0)
    ctx->pc = 0x295510u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x295514: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295518: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x295518u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x29551c: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29551cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x295520: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x295520u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x295524: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x295524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x295528: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x295528u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29552c: 0xc7a30080  lwc1        $f3, 0x80($sp)
    ctx->pc = 0x29552cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x295530: 0x904713b5  lbu         $a3, 0x13B5($v0)
    ctx->pc = 0x295530u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x5C13B5u));
    // 0x295534: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x295534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x295538: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x295538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29553c: 0xc5400000  lwc1        $f0, 0x0($t2)
    ctx->pc = 0x29553cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295540: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x295540u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x295544: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x295544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x295548: 0xe4c31d00  swc1        $f3, 0x1D00($a2)
    ctx->pc = 0x295548u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 7424), bits); }
    // 0x29554c: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x29554cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x295550: 0xe4a21d04  swc1        $f2, 0x1D04($a1)
    ctx->pc = 0x295550u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 7428), bits); }
    // 0x295554: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x295554u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x295558: 0xe4601d0c  swc1        $f0, 0x1D0C($v1)
    ctx->pc = 0x295558u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7436), bits); }
    // 0x29555c: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x29555Cu;
    {
        const bool branch_taken_0x29555c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x295560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29555Cu;
        // 0x295560: 0xe4811d08  swc1        $f1, 0x1D08($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 7432), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29555c) {
            ctx->pc = 0x2955E0u;
            goto label_2955e0;
        }
    }
    ctx->pc = 0x295564u;
    // 0x295564: 0x27b10074  addiu       $s1, $sp, 0x74
    ctx->pc = 0x295564u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x295568: 0x27b00078  addiu       $s0, $sp, 0x78
    ctx->pc = 0x295568u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
label_29556c:
    // 0x29556c: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x29556cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x295570: 0x67102a  slt         $v0, $v1, $a3
    ctx->pc = 0x295570u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x295574: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x295574u;
    {
        const bool branch_taken_0x295574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x295574) {
            ctx->pc = 0x295584u;
            goto label_295584;
        }
    }
    ctx->pc = 0x29557Cu;
    // 0x29557c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x29557Cu;
    {
        const bool branch_taken_0x29557c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29557Cu;
        // 0x295580: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29557c) {
            ctx->pc = 0x295594u;
            goto label_295594;
        }
    }
    ctx->pc = 0x295584u;
label_295584:
    // 0x295584: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295588: 0x244213a0  addiu       $v0, $v0, 0x13A0
    ctx->pc = 0x295588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5024));
    // 0x29558c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x29558cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x295590: 0x90450012  lbu         $a1, 0x12($v0)
    ctx->pc = 0x295590u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
label_295594:
    // 0x295594: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x295594u;
    SET_GPR_U32(ctx, 31, 0x29559Cu);
    ctx->pc = 0x295598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295594u;
    // 0x295598: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x295594u, 0x29559Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29559Cu;
label_29559c:
    // 0x29559c: 0xc7a50080  lwc1        $f5, 0x80($sp)
    ctx->pc = 0x29559cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2955a0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2955a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2955a4: 0xc7a40070  lwc1        $f4, 0x70($sp)
    ctx->pc = 0x2955a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2955a8: 0x904713b5  lbu         $a3, 0x13B5($v0)
    ctx->pc = 0x2955a8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x5C13B5u));
    // 0x2955ac: 0xc6630000  lwc1        $f3, 0x0($s3)
    ctx->pc = 0x2955acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2955b0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2955b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2955b4: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2955b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2955b8: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x2955b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2955bc: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2955bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2955c0: 0x46042900  add.s       $f4, $f5, $f4
    ctx->pc = 0x2955c0u;
    ctx->f[4] = FPU_ADD_S(ctx->f[5], ctx->f[4]);
    // 0x2955c4: 0x287102a  slt         $v0, $s4, $a3
    ctx->pc = 0x2955c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x2955c8: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x2955c8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x2955cc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2955ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2955d0: 0xe7a40080  swc1        $f4, 0x80($sp)
    ctx->pc = 0x2955d0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2955d4: 0xe6620000  swc1        $f2, 0x0($s3)
    ctx->pc = 0x2955d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x2955d8: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x2955D8u;
    {
        const bool branch_taken_0x2955d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2955DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2955D8u;
        // 0x2955dc: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2955d8) {
            ctx->pc = 0x29556Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29556c;
        }
    }
    ctx->pc = 0x2955E0u;
label_2955e0:
    // 0x2955e0: 0x2a810002  slti        $at, $s4, 0x2
    ctx->pc = 0x2955e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2955e4: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2955E4u;
    {
        const bool branch_taken_0x2955e4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2955e4) {
            ctx->pc = 0x295620u;
            goto label_295620;
        }
    }
    ctx->pc = 0x2955ECu;
    // 0x2955ec: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x2955ecu;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2955f0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2955f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2955f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2955f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2955f8: 0x0  nop
    ctx->pc = 0x2955f8u;
    // NOP
    // 0x2955fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2955fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x295600: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x295600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x295604: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x295604u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x295608: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x295608u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x29560c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x29560cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x295610: 0x0  nop
    ctx->pc = 0x295610u;
    // NOP
    // 0x295614: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x295614u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x295618: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x295618u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x29561c: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x29561cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_295620:
    // 0x295620: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295624: 0x904313b0  lbu         $v1, 0x13B0($v0)
    ctx->pc = 0x295624u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C13B0u));
    // 0x295628: 0x2861001b  slti        $at, $v1, 0x1B
    ctx->pc = 0x295628u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x29562c: 0x10200034  beqz        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x29562Cu;
    {
        const bool branch_taken_0x29562c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29562c) {
            ctx->pc = 0x295700u;
            goto label_295700;
        }
    }
    ctx->pc = 0x295634u;
    // 0x295634: 0x28610017  slti        $at, $v1, 0x17
    ctx->pc = 0x295634u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x295638: 0x50200019  beql        $at, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x295638u;
    {
        const bool branch_taken_0x295638 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x295638) {
            ctx->pc = 0x29563Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295638u;
            // 0x29563c: 0x2464ffe9  addiu       $a0, $v1, -0x17 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967273));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2956A0u;
            goto label_2956a0;
        }
    }
    ctx->pc = 0x295640u;
    // 0x295640: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x295640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x295644: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x295644u;
    {
        const bool branch_taken_0x295644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x295644) {
            ctx->pc = 0x295648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295644u;
            // 0x295648: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x295658u;
            goto label_295658;
        }
    }
    ctx->pc = 0x29564Cu;
    // 0x29564c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x29564cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x295650: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x295650u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x295654: 0x2010  mfhi        $a0
    ctx->pc = 0x295654u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_295658:
    // 0x295658: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x295658u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x29565c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x29565cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x295660: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x295660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x295664: 0x2463dfb4  addiu       $v1, $v1, -0x204C
    ctx->pc = 0x295664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959028));
    // 0x295668: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x295668u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x29566c: 0x3c02c023  lui         $v0, 0xC023
    ctx->pc = 0x29566cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49187 << 16));
    // 0x295670: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x295670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x295674: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x295674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x295678: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x295678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29567c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29567cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295680: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x295680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x295684: 0x90420039  lbu         $v0, 0x39($v0)
    ctx->pc = 0x295684u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 57)));
    // 0x295688: 0x2442ff49  addiu       $v0, $v0, -0xB7
    ctx->pc = 0x295688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967113));
    // 0x29568c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x29568cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x295690: 0x0  nop
    ctx->pc = 0x295690u;
    // NOP
    // 0x295694: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x295694u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x295698: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x295698u;
    {
        const bool branch_taken_0x295698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295698u;
        // 0x29569c: 0x460100c2  mul.s       $f3, $f0, $f1 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x295698) {
            ctx->pc = 0x2956D0u;
            goto label_2956d0;
        }
    }
    ctx->pc = 0x2956A0u;
label_2956a0:
    // 0x2956a0: 0xc0a3ab0  jal         func_28EAC0
    ctx->pc = 0x2956A0u;
    SET_GPR_U32(ctx, 31, 0x2956A8u);
    ctx->pc = 0x28EAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EAC0u, 0x2956A0u, 0x2956A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2956A8u;
label_2956a8:
    // 0x2956a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2956a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2956ac: 0x3c02c023  lui         $v0, 0xC023
    ctx->pc = 0x2956acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49187 << 16));
    // 0x2956b0: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x2956b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x2956b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2956b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2956b8: 0x90620039  lbu         $v0, 0x39($v1)
    ctx->pc = 0x2956b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 57)));
    // 0x2956bc: 0x2442ff49  addiu       $v0, $v0, -0xB7
    ctx->pc = 0x2956bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967113));
    // 0x2956c0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2956c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2956c4: 0x0  nop
    ctx->pc = 0x2956c4u;
    // NOP
    // 0x2956c8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2956c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2956cc: 0x460100c2  mul.s       $f3, $f0, $f1
    ctx->pc = 0x2956ccu;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_2956d0:
    // 0x2956d0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2956d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2956d4: 0x3c03c120  lui         $v1, 0xC120
    ctx->pc = 0x2956d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49440 << 16));
    // 0x2956d8: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x2956d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2956dc: 0xc4421d14  lwc1        $f2, 0x1D14($v0)
    ctx->pc = 0x2956dcu;
    { uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2956e0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2956e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2956e4: 0x0  nop
    ctx->pc = 0x2956e4u;
    // NOP
    // 0x2956e8: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x2956e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x2956ec: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x2956ecu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x2956f0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2956f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2956f4: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2956F4u;
    {
        const bool branch_taken_0x2956f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2956f4) {
            ctx->pc = 0x2956F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2956F4u;
            // 0x2956f8: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x295700u;
            goto label_295700;
        }
    }
    ctx->pc = 0x2956FCu;
    // 0x2956fc: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x2956fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_295700:
    // 0x295700: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295704: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x295704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x295708: 0x24421d10  addiu       $v0, $v0, 0x1D10
    ctx->pc = 0x295708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7440));
    // 0x29570c: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x29570cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1D10u));
    // 0x295710: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x295710u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x295714: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x295714u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x295718: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x295718u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x29571c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29571cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295720: 0x24421d00  addiu       $v0, $v0, 0x1D00
    ctx->pc = 0x295720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7424));
    // 0x295724: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x295724u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1D00u));
    // 0x295728: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x295728u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29572c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x29572cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x295730: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x295730u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_295734:
    // 0x295734: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295738: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x295738u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29573c: 0x944413b6  lhu         $a0, 0x13B6($v0)
    ctx->pc = 0x29573cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5C13B6u));
    // 0x295740: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295744: 0x3084ff1f  andi        $a0, $a0, 0xFF1F
    ctx->pc = 0x295744u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65311);
    // 0x295748: 0x904213dc  lbu         $v0, 0x13DC($v0)
    ctx->pc = 0x295748u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C13DCu));
    // 0x29574c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x29574cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x295750: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x295750u;
    {
        const bool branch_taken_0x295750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x295754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295750u;
        // 0x295754: 0xa46413b6  sh          $a0, 0x13B6($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 5046), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295750) {
            ctx->pc = 0x2957CCu;
            goto label_2957cc;
        }
    }
    ctx->pc = 0x295758u;
    // 0x295758: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29575c: 0x904213b4  lbu         $v0, 0x13B4($v0)
    ctx->pc = 0x29575cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C13B4u));
    // 0x295760: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x295760u;
    {
        const bool branch_taken_0x295760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x295760) {
            ctx->pc = 0x2957CCu;
            goto label_2957cc;
        }
    }
    ctx->pc = 0x295768u;
    // 0x295768: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x295768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x29576c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x29576cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x295770: 0xc0a57b0  jal         func_295EC0
    ctx->pc = 0x295770u;
    SET_GPR_U32(ctx, 31, 0x295778u);
    ctx->pc = 0x295774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295770u;
    // 0x295774: 0x24a51cf0  addiu       $a1, $a1, 0x1CF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295EC0u, 0x295770u, 0x295778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295778u;
label_295778:
    // 0x295778: 0xc7a30080  lwc1        $f3, 0x80($sp)
    ctx->pc = 0x295778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29577c: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x29577cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x295780: 0xc7a20084  lwc1        $f2, 0x84($sp)
    ctx->pc = 0x295780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x295784: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x295784u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x295788: 0xc7a10088  lwc1        $f1, 0x88($sp)
    ctx->pc = 0x295788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29578c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29578cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x295790: 0xc7a0008c  lwc1        $f0, 0x8C($sp)
    ctx->pc = 0x295790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295794: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295798: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x295798u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29579c: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29579cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2957a0: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2957a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2957a4: 0x24841c20  addiu       $a0, $a0, 0x1C20
    ctx->pc = 0x2957a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
    // 0x2957a8: 0x24a51d00  addiu       $a1, $a1, 0x1D00
    ctx->pc = 0x2957a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7424));
    // 0x2957ac: 0x24c61d10  addiu       $a2, $a2, 0x1D10
    ctx->pc = 0x2957acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7440));
    // 0x2957b0: 0xe5031d00  swc1        $f3, 0x1D00($t0)
    ctx->pc = 0x2957b0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D00u, _value); } while (0); }
    // 0x2957b4: 0xe4e21d04  swc1        $f2, 0x1D04($a3)
    ctx->pc = 0x2957b4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D04u, _value); } while (0); }
    // 0x2957b8: 0xe4611d08  swc1        $f1, 0x1D08($v1)
    ctx->pc = 0x2957b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D08u, _value); } while (0); }
    // 0x2957bc: 0xc0a53dc  jal         func_294F70
    ctx->pc = 0x2957BCu;
    SET_GPR_U32(ctx, 31, 0x2957C4u);
    ctx->pc = 0x2957C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2957BCu;
    // 0x2957c0: 0xe4401d0c  swc1        $f0, 0x1D0C($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7436), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x294F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294F70u, 0x2957BCu, 0x2957C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2957C4u;
label_2957c4:
    // 0x2957c4: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2957C4u;
    {
        const bool branch_taken_0x2957c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2957c4) {
            ctx->pc = 0x2958F0u;
            goto label_2958f0;
        }
    }
    ctx->pc = 0x2957CCu;
label_2957cc:
    // 0x2957cc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2957ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2957d0: 0x904213b4  lbu         $v0, 0x13B4($v0)
    ctx->pc = 0x2957d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C13B4u));
    // 0x2957d4: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2957D4u;
    {
        const bool branch_taken_0x2957d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2957d4) {
            ctx->pc = 0x2958B4u;
            goto label_2958b4;
        }
    }
    ctx->pc = 0x2957DCu;
    // 0x2957dc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x2957dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2957e0: 0xc0a57b0  jal         func_295EC0
    ctx->pc = 0x2957E0u;
    SET_GPR_U32(ctx, 31, 0x2957E8u);
    ctx->pc = 0x2957E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2957E0u;
    // 0x2957e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295EC0u, 0x2957E0u, 0x2957E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2957E8u;
label_2957e8:
    // 0x2957e8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2957e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2957ec: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2957ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2957f0: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2957f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2957f4: 0x24841c20  addiu       $a0, $a0, 0x1C20
    ctx->pc = 0x2957f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
    // 0x2957f8: 0x24a51d00  addiu       $a1, $a1, 0x1D00
    ctx->pc = 0x2957f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7424));
    // 0x2957fc: 0xc0a53dc  jal         func_294F70
    ctx->pc = 0x2957FCu;
    SET_GPR_U32(ctx, 31, 0x295804u);
    ctx->pc = 0x295800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2957FCu;
    // 0x295800: 0x24c61d10  addiu       $a2, $a2, 0x1D10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294F70u, 0x2957FCu, 0x295804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295804u;
label_295804:
    // 0x295804: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295808: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x295808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x29580c: 0x24421c50  addiu       $v0, $v0, 0x1C50
    ctx->pc = 0x29580cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7248));
    // 0x295810: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x295810u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x295814: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x295814u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
    // 0x295818: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x295818u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x29581c: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x29581cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x295820: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295824: 0x24421c20  addiu       $v0, $v0, 0x1C20
    ctx->pc = 0x295824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7200));
    // 0x295828: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x295828u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29582c: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x29582cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
    // 0x295830: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x295830u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x295834: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x295834u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x295838: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x295838u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29583c: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x29583cu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x295840: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x295840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x295844: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295848: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x295848u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29584c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x29584cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x295850: 0x0  nop
    ctx->pc = 0x295850u;
    // NOP
    // 0x295854: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x295854u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x295858: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x295858u;
    {
        const bool branch_taken_0x295858 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x29585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295858u;
        // 0x29585c: 0xac441c5c  sw          $a0, 0x1C5C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 7260), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295858) {
            ctx->pc = 0x295868u;
            goto label_295868;
        }
    }
    ctx->pc = 0x295860u;
    // 0x295860: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295864: 0xe4401c5c  swc1        $f0, 0x1C5C($v0)
    ctx->pc = 0x295864u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C5Cu, _value); } while (0); }
label_295868:
    // 0x295868: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29586c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x29586cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x295870: 0x8c431c5c  lw          $v1, 0x1C5C($v0)
    ctx->pc = 0x295870u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C1C5Cu));
    // 0x295874: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295878: 0x24421c20  addiu       $v0, $v0, 0x1C20
    ctx->pc = 0x295878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7200));
    // 0x29587c: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x29587cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
    // 0x295880: 0x0  nop
    ctx->pc = 0x295880u;
    // NOP
    // 0x295884: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x295884u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x295888: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x295888u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x29588c: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x29588cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x295890: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295894: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x295894u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x295898: 0x24421c50  addiu       $v0, $v0, 0x1C50
    ctx->pc = 0x295898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7248));
    // 0x29589c: 0x24631d00  addiu       $v1, $v1, 0x1D00
    ctx->pc = 0x29589cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7424));
    // 0x2958a0: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x2958a0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
    // 0x2958a4: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x2958a4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2958a8: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x2958a8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2958ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2958ACu;
    {
        const bool branch_taken_0x2958ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2958B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2958ACu;
        // 0x2958b0: 0xf8660000  sqc2        $vf6, 0x0($v1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2958ac) {
            ctx->pc = 0x2958D0u;
            goto label_2958d0;
        }
    }
    ctx->pc = 0x2958B4u;
label_2958b4:
    // 0x2958b4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2958b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2958b8: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2958b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2958bc: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2958bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2958c0: 0x24841c20  addiu       $a0, $a0, 0x1C20
    ctx->pc = 0x2958c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
    // 0x2958c4: 0x24a51d00  addiu       $a1, $a1, 0x1D00
    ctx->pc = 0x2958c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7424));
    // 0x2958c8: 0xc0a53dc  jal         func_294F70
    ctx->pc = 0x2958C8u;
    SET_GPR_U32(ctx, 31, 0x2958D0u);
    ctx->pc = 0x2958CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2958C8u;
    // 0x2958cc: 0x24c61d10  addiu       $a2, $a2, 0x1D10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294F70u, 0x2958C8u, 0x2958D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2958D0u;
label_2958d0:
    // 0x2958d0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2958d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2958d4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2958d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2958d8: 0xac601cf0  sw          $zero, 0x1CF0($v1)
    ctx->pc = 0x2958d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1CF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CF0u, _value); } while (0);
    // 0x2958dc: 0xac401cf4  sw          $zero, 0x1CF4($v0)
    ctx->pc = 0x2958dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1CF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CF4u, _value); } while (0);
    // 0x2958e0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2958e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2958e4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2958e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2958e8: 0xac601cf8  sw          $zero, 0x1CF8($v1)
    ctx->pc = 0x2958e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1CF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CF8u, _value); } while (0);
    // 0x2958ec: 0xac401cfc  sw          $zero, 0x1CFC($v0)
    ctx->pc = 0x2958ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1CFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CFCu, _value); } while (0);
label_2958f0:
    // 0x2958f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2958f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2958f4: 0xc0a4174  jal         func_2905D0
    ctx->pc = 0x2958F4u;
    SET_GPR_U32(ctx, 31, 0x2958FCu);
    ctx->pc = 0x2958F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2958F4u;
    // 0x2958f8: 0xc44c1c5c  lwc1        $f12, 0x1C5C($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2905D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2905D0u, 0x2958F4u, 0x2958FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2958FCu;
label_2958fc:
    // 0x2958fc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2958fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x295900: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x295900u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295904: 0x906813b4  lbu         $t0, 0x13B4($v1)
    ctx->pc = 0x295904u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x5C13B4u));
    // 0x295908: 0x8082a  slt         $at, $zero, $t0
    ctx->pc = 0x295908u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x29590c: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x29590Cu;
    {
        const bool branch_taken_0x29590c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x295910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29590Cu;
        // 0x295910: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29590c) {
            ctx->pc = 0x295958u;
            goto label_295958;
        }
    }
    ctx->pc = 0x295914u;
    // 0x295914: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x295914u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x295918: 0x2407001d  addiu       $a3, $zero, 0x1D
    ctx->pc = 0x295918u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x29591c: 0x24c613a0  addiu       $a2, $a2, 0x13A0
    ctx->pc = 0x29591cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5024));
    // 0x295920: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x295920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_295924:
    // 0x295924: 0x314400ff  andi        $a0, $t2, 0xFF
    ctx->pc = 0x295924u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x295928: 0x88182a  slt         $v1, $a0, $t0
    ctx->pc = 0x295928u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x29592c: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x29592Cu;
    {
        const bool branch_taken_0x29592c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29592c) {
            ctx->pc = 0x295930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29592Cu;
            // 0x295930: 0xc41821  addu        $v1, $a2, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29593Cu;
            goto label_29593c;
        }
    }
    ctx->pc = 0x295934u;
    // 0x295934: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x295934u;
    {
        const bool branch_taken_0x295934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295934u;
        // 0x295938: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295934) {
            ctx->pc = 0x295940u;
            goto label_295940;
        }
    }
    ctx->pc = 0x29593Cu;
label_29593c:
    // 0x29593c: 0x90630010  lbu         $v1, 0x10($v1)
    ctx->pc = 0x29593cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
label_295940:
    // 0x295940: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x295940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x295944: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x295944u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x295948: 0x652004  sllv        $a0, $a1, $v1
    ctx->pc = 0x295948u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 3) & 0x1F));
    // 0x29594c: 0x148182a  slt         $v1, $t2, $t0
    ctx->pc = 0x29594cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x295950: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x295950u;
    {
        const bool branch_taken_0x295950 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x295954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295950u;
        // 0x295954: 0x1244825  or          $t1, $t1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295950) {
            ctx->pc = 0x295924u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_295924;
        }
    }
    ctx->pc = 0x295958u;
label_295958:
    // 0x295958: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x295958u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29595c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29595cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x295960: 0x8c8413b8  lw          $a0, 0x13B8($a0)
    ctx->pc = 0x295960u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C13B8u));
    // 0x295964: 0x8c6313e0  lw          $v1, 0x13E0($v1)
    ctx->pc = 0x295964u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13E0u));
    // 0x295968: 0x1242825  or          $a1, $t1, $a0
    ctx->pc = 0x295968u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) | GPR_U64(ctx, 4));
    // 0x29596c: 0x10650010  beq         $v1, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x29596Cu;
    {
        const bool branch_taken_0x29596c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x29596c) {
            ctx->pc = 0x2959B0u;
            goto label_2959b0;
        }
    }
    ctx->pc = 0x295974u;
    // 0x295974: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x295974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x295978: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x295978u;
    {
        const bool branch_taken_0x295978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x295978) {
            ctx->pc = 0x295994u;
            goto label_295994;
        }
    }
    ctx->pc = 0x295980u;
    // 0x295980: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x295980u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x295984: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x295984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x295988: 0x948413b6  lhu         $a0, 0x13B6($a0)
    ctx->pc = 0x295988u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5C13B6u));
    // 0x29598c: 0x34840080  ori         $a0, $a0, 0x80
    ctx->pc = 0x29598cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
    // 0x295990: 0xa46413b6  sh          $a0, 0x13B6($v1)
    ctx->pc = 0x295990u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C13B6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C13B6u, _value); } while (0);
label_295994:
    // 0x295994: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x295994u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x295998: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x295998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29599c: 0x948413b6  lhu         $a0, 0x13B6($a0)
    ctx->pc = 0x29599cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5C13B6u));
    // 0x2959a0: 0xac6513e0  sw          $a1, 0x13E0($v1)
    ctx->pc = 0x2959a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C13E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13E0u, _value); } while (0);
    // 0x2959a4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2959a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2959a8: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x2959a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
    // 0x2959ac: 0xa46413b6  sh          $a0, 0x13B6($v1)
    ctx->pc = 0x2959acu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C13B6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C13B6u, _value); } while (0);
label_2959b0:
    // 0x2959b0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2959b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2959b4: 0x906313dc  lbu         $v1, 0x13DC($v1)
    ctx->pc = 0x2959b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C13DCu));
    // 0x2959b8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2959b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2959bc: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2959BCu;
    {
        const bool branch_taken_0x2959bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2959bc) {
            ctx->pc = 0x295A08u;
            goto label_295a08;
        }
    }
    ctx->pc = 0x2959C4u;
    // 0x2959c4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2959c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2959c8: 0xc44c1c08  lwc1        $f12, 0x1C08($v0)
    ctx->pc = 0x2959c8u;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2959cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2959ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2959d0: 0x0  nop
    ctx->pc = 0x2959d0u;
    // NOP
    // 0x2959d4: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x2959d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2959d8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2959D8u;
    {
        const bool branch_taken_0x2959d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2959d8) {
            ctx->pc = 0x2959E8u;
            goto label_2959e8;
        }
    }
    ctx->pc = 0x2959E0u;
    // 0x2959e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2959E0u;
    {
        const bool branch_taken_0x2959e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2959e0) {
            ctx->pc = 0x2959FCu;
            goto label_2959fc;
        }
    }
    ctx->pc = 0x2959E8u;
label_2959e8:
    // 0x2959e8: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x2959e8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2959ec: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2959ECu;
    {
        const bool branch_taken_0x2959ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2959ec) {
            ctx->pc = 0x2959F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2959ECu;
            // 0x2959f0: 0x46006307  neg.s       $f12, $f12 (Delay Slot)
            ctx->f[12] = FPU_NEG_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2959FCu;
            goto label_2959fc;
        }
    }
    ctx->pc = 0x2959F4u;
    // 0x2959f4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2959f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2959f8: 0xc44c1c00  lwc1        $f12, 0x1C00($v0)
    ctx->pc = 0x2959f8u;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_2959fc:
    // 0x2959fc: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2959fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x295a00: 0xc0a693c  jal         func_29A4F0
    ctx->pc = 0x295A00u;
    SET_GPR_U32(ctx, 31, 0x295A08u);
    ctx->pc = 0x295A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295A00u;
    // 0x295a04: 0x24841d00  addiu       $a0, $a0, 0x1D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A4F0u, 0x295A00u, 0x295A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295A08u;
label_295a08:
    // 0x295a08: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x295a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x295a0c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x295a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x295a10: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x295a10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x295a14: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x295a14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x295a18: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x295a18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x295a1c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x295a1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x295a20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x295a20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x295a24: 0x3e00008  jr          $ra
    ctx->pc = 0x295A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x295A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295A24u;
        // 0x295a28: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x295A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x295A2Cu;
    // 0x295a2c: 0x0  nop
    ctx->pc = 0x295a2cu;
    // NOP
    ctx->pc = 0x295a30u;
}
