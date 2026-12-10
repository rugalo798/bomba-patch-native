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

// Function: sub_002997C0
// Address: 0x2997c0 - 0x299960
void sub_002997C0_0x2997c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002997C0_0x2997c0");
#endif

    switch (ctx->pc) {
        case 0x2997f8u: goto label_2997f8;
        case 0x299820u: goto label_299820;
        case 0x299830u: goto label_299830;
        case 0x299874u: goto label_299874;
        case 0x299884u: goto label_299884;
        case 0x2998fcu: goto label_2998fc;
        case 0x29991cu: goto label_29991c;
        case 0x29992cu: goto label_29992c;
        case 0x299934u: goto label_299934;
        case 0x299940u: goto label_299940;
        case 0x29994cu: goto label_29994c;
        default: break;
    }

    ctx->pc = 0x2997c0u;

    // 0x2997c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2997c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2997c4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2997c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2997c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2997c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2997cc: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x2997ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x2997d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2997d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2997d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2997d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2997d8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2997d8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2997dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2997dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2997e0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2997e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2997e4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2997e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2997e8: 0x904613b0  lbu         $a2, 0x13B0($v0)
    ctx->pc = 0x2997e8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5C13B0u));
    // 0x2997ec: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x2997ecu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x2997f0: 0xc0a683c  jal         func_29A0F0
    ctx->pc = 0x2997F0u;
    SET_GPR_U32(ctx, 31, 0x2997F8u);
    ctx->pc = 0x2997F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2997F0u;
    // 0x2997f4: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A0F0u, 0x2997F0u, 0x2997F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2997F8u;
label_2997f8:
    // 0x2997f8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2997f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2997fc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2997fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x299800: 0xc4421c08  lwc1        $f2, 0x1C08($v0)
    ctx->pc = 0x299800u;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x299804: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x299804u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x299808: 0x0  nop
    ctx->pc = 0x299808u;
    // NOP
    // 0x29980c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x29980cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299810: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x299810u;
    {
        const bool branch_taken_0x299810 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x299814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299810u;
        // 0x299814: 0x906513b0  lbu         $a1, 0x13B0($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5040)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299810) {
            ctx->pc = 0x299820u;
            goto label_299820;
        }
    }
    ctx->pc = 0x299818u;
    // 0x299818: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x299818u;
    {
        const bool branch_taken_0x299818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29981Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299818u;
        // 0x29981c: 0x460010c6  mov.s       $f3, $f2 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x299818) {
            ctx->pc = 0x299830u;
            goto label_299830;
        }
    }
    ctx->pc = 0x299820u;
label_299820:
    // 0x299820: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x299820u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299824: 0x45010043  bc1t        . + 4 + (0x43 << 2)
    ctx->pc = 0x299824u;
    {
        const bool branch_taken_0x299824 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x299824) {
            ctx->pc = 0x299934u;
            goto label_299934;
        }
    }
    ctx->pc = 0x29982Cu;
    // 0x29982c: 0x460010c7  neg.s       $f3, $f2
    ctx->pc = 0x29982cu;
    ctx->f[3] = FPU_NEG_S(ctx->f[2]);
label_299830:
    // 0x299830: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x299830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x299834: 0x3c0244ab  lui         $v0, 0x44AB
    ctx->pc = 0x299834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
    // 0x299838: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x299838u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29983c: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x29983cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x299840: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x299840u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x299844: 0x0  nop
    ctx->pc = 0x299844u;
    // NOP
    // 0x299848: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x299848u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x29984c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x29984cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x299850: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x299850u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x299854: 0x0  nop
    ctx->pc = 0x299854u;
    // NOP
    // 0x299858: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x299858u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29985c: 0x0  nop
    ctx->pc = 0x29985cu;
    // NOP
    // 0x299860: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x299860u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299864: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x299864u;
    {
        const bool branch_taken_0x299864 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x299864) {
            ctx->pc = 0x299874u;
            goto label_299874;
        }
    }
    ctx->pc = 0x29986Cu;
    // 0x29986c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x29986Cu;
    {
        const bool branch_taken_0x29986c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29986Cu;
        // 0x299870: 0x3c034340  lui         $v1, 0x4340 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17216 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29986c) {
            ctx->pc = 0x299888u;
            goto label_299888;
        }
    }
    ctx->pc = 0x299874u;
label_299874:
    // 0x299874: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x299874u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299878: 0x45010031  bc1t        . + 4 + (0x31 << 2)
    ctx->pc = 0x299878u;
    {
        const bool branch_taken_0x299878 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x299878) {
            ctx->pc = 0x299940u;
            goto label_299940;
        }
    }
    ctx->pc = 0x299880u;
    // 0x299880: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x299880u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
label_299884:
    // 0x299884: 0x3c034340  lui         $v1, 0x4340
    ctx->pc = 0x299884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17216 << 16));
label_299888:
    // 0x299888: 0x3c0244ab  lui         $v0, 0x44AB
    ctx->pc = 0x299888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
    // 0x29988c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x29988cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x299890: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x299890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x299894: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x299894u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x299898: 0x0  nop
    ctx->pc = 0x299898u;
    // NOP
    // 0x29989c: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x29989cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x2998a0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2998a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2998a4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2998a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2998a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2998a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2998ac: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2998acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2998b0: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x2998b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2998b4: 0x246314bc  addiu       $v1, $v1, 0x14BC
    ctx->pc = 0x2998b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5308));
    // 0x2998b8: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x2998b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x2998bc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2998bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2998c0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2998c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2998c4: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x2998c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x2998c8: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x2998c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x2998cc: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x2998ccu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2998d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2998d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2998d4: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x2998d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2998d8: 0x460c0382  mul.s       $f14, $f0, $f12
    ctx->pc = 0x2998d8u;
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x2998dc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2998dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2998e0: 0x0  nop
    ctx->pc = 0x2998e0u;
    // NOP
    // 0x2998e4: 0x46011002  mul.s       $f0, $f2, $f1
    ctx->pc = 0x2998e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2998e8: 0x460e0036  c.le.s      $f0, $f14
    ctx->pc = 0x2998e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[14])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2998ec: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2998ECu;
    {
        const bool branch_taken_0x2998ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2998ec) {
            ctx->pc = 0x2998FCu;
            goto label_2998fc;
        }
    }
    ctx->pc = 0x2998F4u;
    // 0x2998f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2998F4u;
    {
        const bool branch_taken_0x2998f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2998F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2998F4u;
        // 0x2998f8: 0x27a4003c  addiu       $a0, $sp, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2998f4) {
            ctx->pc = 0x299914u;
            goto label_299914;
        }
    }
    ctx->pc = 0x2998FCu;
label_2998fc:
    // 0x2998fc: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x2998fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299900: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x299900u;
    {
        const bool branch_taken_0x299900 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x299900) {
            ctx->pc = 0x29990Cu;
            goto label_29990c;
        }
    }
    ctx->pc = 0x299908u;
    // 0x299908: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x299908u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
label_29990c:
    // 0x29990c: 0x46000386  mov.s       $f14, $f0
    ctx->pc = 0x29990cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[0]);
    // 0x299910: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x299910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
label_299914:
    // 0x299914: 0xc0a67b0  jal         func_299EC0
    ctx->pc = 0x299914u;
    SET_GPR_U32(ctx, 31, 0x29991Cu);
    ctx->pc = 0x299EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299EC0u, 0x299914u, 0x29991Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29991Cu;
label_29991c:
    // 0x29991c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x29991cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x299920: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x299920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299924: 0xc0a6890  jal         func_29A240
    ctx->pc = 0x299924u;
    SET_GPR_U32(ctx, 31, 0x29992Cu);
    ctx->pc = 0x299928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299924u;
    // 0x299928: 0x27a4003c  addiu       $a0, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A240u, 0x299924u, 0x29992Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29992Cu;
label_29992c:
    // 0x29992c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29992Cu;
    {
        const bool branch_taken_0x29992c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29992Cu;
        // 0x299930: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29992c) {
            ctx->pc = 0x29994Cu;
            goto label_29994c;
        }
    }
    ctx->pc = 0x299934u;
label_299934:
    // 0x299934: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x299934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x299938: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x299938u;
    {
        const bool branch_taken_0x299938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299938u;
        // 0x29993c: 0xc4431c00  lwc1        $f3, 0x1C00($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x299938) {
            ctx->pc = 0x299830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_299830;
        }
    }
    ctx->pc = 0x299940u;
label_299940:
    // 0x299940: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x299940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x299944: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x299944u;
    {
        const bool branch_taken_0x299944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299944u;
        // 0x299948: 0xc4421c00  lwc1        $f2, 0x1C00($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x299944) {
            ctx->pc = 0x299884u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_299884;
        }
    }
    ctx->pc = 0x29994Cu;
label_29994c:
    // 0x29994c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x29994cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x299950: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x299950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x299954: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x299954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x299958: 0x3e00008  jr          $ra
    ctx->pc = 0x299958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299958u;
        // 0x29995c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x299960u;
}
