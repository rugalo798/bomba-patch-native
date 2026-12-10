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

// Function: sub_0029B730
// Address: 0x29b730 - 0x29b950
void sub_0029B730_0x29b730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029B730_0x29b730");
#endif

    switch (ctx->pc) {
        case 0x29b730u: goto label_29b730;
        case 0x29b734u: goto label_29b734;
        case 0x29b738u: goto label_29b738;
        case 0x29b73cu: goto label_29b73c;
        case 0x29b740u: goto label_29b740;
        case 0x29b744u: goto label_29b744;
        case 0x29b748u: goto label_29b748;
        case 0x29b74cu: goto label_29b74c;
        case 0x29b750u: goto label_29b750;
        case 0x29b754u: goto label_29b754;
        case 0x29b758u: goto label_29b758;
        case 0x29b75cu: goto label_29b75c;
        case 0x29b760u: goto label_29b760;
        case 0x29b764u: goto label_29b764;
        case 0x29b768u: goto label_29b768;
        case 0x29b76cu: goto label_29b76c;
        case 0x29b770u: goto label_29b770;
        case 0x29b774u: goto label_29b774;
        case 0x29b778u: goto label_29b778;
        case 0x29b77cu: goto label_29b77c;
        case 0x29b780u: goto label_29b780;
        case 0x29b784u: goto label_29b784;
        case 0x29b788u: goto label_29b788;
        case 0x29b78cu: goto label_29b78c;
        case 0x29b790u: goto label_29b790;
        case 0x29b794u: goto label_29b794;
        case 0x29b798u: goto label_29b798;
        case 0x29b79cu: goto label_29b79c;
        case 0x29b7a0u: goto label_29b7a0;
        case 0x29b7a4u: goto label_29b7a4;
        case 0x29b7a8u: goto label_29b7a8;
        case 0x29b7acu: goto label_29b7ac;
        case 0x29b7b0u: goto label_29b7b0;
        case 0x29b7b4u: goto label_29b7b4;
        case 0x29b7b8u: goto label_29b7b8;
        case 0x29b7bcu: goto label_29b7bc;
        case 0x29b7c0u: goto label_29b7c0;
        case 0x29b7c4u: goto label_29b7c4;
        case 0x29b7c8u: goto label_29b7c8;
        case 0x29b7ccu: goto label_29b7cc;
        case 0x29b7d0u: goto label_29b7d0;
        case 0x29b7d4u: goto label_29b7d4;
        case 0x29b7d8u: goto label_29b7d8;
        case 0x29b7dcu: goto label_29b7dc;
        case 0x29b7e0u: goto label_29b7e0;
        case 0x29b7e4u: goto label_29b7e4;
        case 0x29b7e8u: goto label_29b7e8;
        case 0x29b7ecu: goto label_29b7ec;
        case 0x29b7f0u: goto label_29b7f0;
        case 0x29b7f4u: goto label_29b7f4;
        case 0x29b7f8u: goto label_29b7f8;
        case 0x29b7fcu: goto label_29b7fc;
        case 0x29b800u: goto label_29b800;
        case 0x29b804u: goto label_29b804;
        case 0x29b808u: goto label_29b808;
        case 0x29b80cu: goto label_29b80c;
        case 0x29b810u: goto label_29b810;
        case 0x29b814u: goto label_29b814;
        case 0x29b818u: goto label_29b818;
        case 0x29b81cu: goto label_29b81c;
        case 0x29b820u: goto label_29b820;
        case 0x29b824u: goto label_29b824;
        case 0x29b828u: goto label_29b828;
        case 0x29b82cu: goto label_29b82c;
        case 0x29b830u: goto label_29b830;
        case 0x29b834u: goto label_29b834;
        case 0x29b838u: goto label_29b838;
        case 0x29b83cu: goto label_29b83c;
        case 0x29b840u: goto label_29b840;
        case 0x29b844u: goto label_29b844;
        case 0x29b848u: goto label_29b848;
        case 0x29b84cu: goto label_29b84c;
        case 0x29b850u: goto label_29b850;
        case 0x29b854u: goto label_29b854;
        case 0x29b858u: goto label_29b858;
        case 0x29b85cu: goto label_29b85c;
        case 0x29b860u: goto label_29b860;
        case 0x29b864u: goto label_29b864;
        case 0x29b868u: goto label_29b868;
        case 0x29b86cu: goto label_29b86c;
        case 0x29b870u: goto label_29b870;
        case 0x29b874u: goto label_29b874;
        case 0x29b878u: goto label_29b878;
        case 0x29b87cu: goto label_29b87c;
        case 0x29b880u: goto label_29b880;
        case 0x29b884u: goto label_29b884;
        case 0x29b888u: goto label_29b888;
        case 0x29b88cu: goto label_29b88c;
        case 0x29b890u: goto label_29b890;
        case 0x29b894u: goto label_29b894;
        case 0x29b898u: goto label_29b898;
        case 0x29b89cu: goto label_29b89c;
        case 0x29b8a0u: goto label_29b8a0;
        case 0x29b8a4u: goto label_29b8a4;
        case 0x29b8a8u: goto label_29b8a8;
        case 0x29b8acu: goto label_29b8ac;
        case 0x29b8b0u: goto label_29b8b0;
        case 0x29b8b4u: goto label_29b8b4;
        case 0x29b8b8u: goto label_29b8b8;
        case 0x29b8bcu: goto label_29b8bc;
        case 0x29b8c0u: goto label_29b8c0;
        case 0x29b8c4u: goto label_29b8c4;
        case 0x29b8c8u: goto label_29b8c8;
        case 0x29b8ccu: goto label_29b8cc;
        case 0x29b8d0u: goto label_29b8d0;
        case 0x29b8d4u: goto label_29b8d4;
        case 0x29b8d8u: goto label_29b8d8;
        case 0x29b8dcu: goto label_29b8dc;
        case 0x29b8e0u: goto label_29b8e0;
        case 0x29b8e4u: goto label_29b8e4;
        case 0x29b8e8u: goto label_29b8e8;
        case 0x29b8ecu: goto label_29b8ec;
        case 0x29b8f0u: goto label_29b8f0;
        case 0x29b8f4u: goto label_29b8f4;
        case 0x29b8f8u: goto label_29b8f8;
        case 0x29b8fcu: goto label_29b8fc;
        case 0x29b900u: goto label_29b900;
        case 0x29b904u: goto label_29b904;
        case 0x29b908u: goto label_29b908;
        case 0x29b90cu: goto label_29b90c;
        case 0x29b910u: goto label_29b910;
        case 0x29b914u: goto label_29b914;
        case 0x29b918u: goto label_29b918;
        case 0x29b91cu: goto label_29b91c;
        case 0x29b920u: goto label_29b920;
        case 0x29b924u: goto label_29b924;
        case 0x29b928u: goto label_29b928;
        case 0x29b92cu: goto label_29b92c;
        case 0x29b930u: goto label_29b930;
        case 0x29b934u: goto label_29b934;
        case 0x29b938u: goto label_29b938;
        case 0x29b93cu: goto label_29b93c;
        case 0x29b940u: goto label_29b940;
        case 0x29b944u: goto label_29b944;
        case 0x29b948u: goto label_29b948;
        case 0x29b94cu: goto label_29b94c;
        default: break;
    }

    ctx->pc = 0x29b730u;

label_29b730:
    // 0x29b730: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x29b730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_29b734:
    // 0x29b734: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x29b734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_29b738:
    // 0x29b738: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x29b738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_29b73c:
    // 0x29b73c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x29b73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_29b740:
    // 0x29b740: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29b740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_29b744:
    // 0x29b744: 0x641200ff  daddiu      $s2, $zero, 0xFF
    ctx->pc = 0x29b744u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
label_29b748:
    // 0x29b748: 0xc06821c  jal         func_1A0870
label_29b74c:
    if (ctx->pc == 0x29B74Cu) {
        ctx->pc = 0x29B74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B748u;
        // 0x29b74c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29B750u;
        goto label_29b750;
    }
    ctx->pc = 0x29B748u;
    SET_GPR_U32(ctx, 31, 0x29B750u);
    ctx->pc = 0x29B74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B748u;
    // 0x29b74c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x29B748u, 0x29B750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B750u;
label_29b750:
    // 0x29b750: 0x27b10044  addiu       $s1, $sp, 0x44
    ctx->pc = 0x29b750u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_29b754:
    // 0x29b754: 0x27b00048  addiu       $s0, $sp, 0x48
    ctx->pc = 0x29b754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
label_29b758:
    // 0x29b758: 0xc7a20040  lwc1        $f2, 0x40($sp)
    ctx->pc = 0x29b758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_29b75c:
    // 0x29b75c: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29b75cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
label_29b760:
    // 0x29b760: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x29b760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29b764:
    // 0x29b764: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29b764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29b768:
    // 0x29b768: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x29b768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29b76c:
    // 0x29b76c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29b770:
    // 0x29b770: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x29b770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_29b774:
    // 0x29b774: 0xe4a21d00  swc1        $f2, 0x1D00($a1)
    ctx->pc = 0x29b774u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 7424), bits); }
label_29b778:
    // 0x29b778: 0xe4611d04  swc1        $f1, 0x1D04($v1)
    ctx->pc = 0x29b778u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7428), bits); }
label_29b77c:
    // 0x29b77c: 0xc068250  jal         func_1A0940
label_29b780:
    if (ctx->pc == 0x29B780u) {
        ctx->pc = 0x29B780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B77Cu;
        // 0x29b780: 0xe4401d08  swc1        $f0, 0x1D08($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7432), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29B784u;
        goto label_29b784;
    }
    ctx->pc = 0x29B77Cu;
    SET_GPR_U32(ctx, 31, 0x29B784u);
    ctx->pc = 0x29B780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B77Cu;
    // 0x29b780: 0xe4401d08  swc1        $f0, 0x1D08($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7432), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x29B77Cu, 0x29B784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B784u;
label_29b784:
    // 0x29b784: 0xc7a20040  lwc1        $f2, 0x40($sp)
    ctx->pc = 0x29b784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_29b788:
    // 0x29b788: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29b788u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_29b78c:
    // 0x29b78c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x29b78cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29b790:
    // 0x29b790: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29b790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29b794:
    // 0x29b794: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x29b794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29b798:
    // 0x29b798: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29b79c:
    // 0x29b79c: 0xe4821d10  swc1        $f2, 0x1D10($a0)
    ctx->pc = 0x29b79cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 7440), bits); }
label_29b7a0:
    // 0x29b7a0: 0xe4611d14  swc1        $f1, 0x1D14($v1)
    ctx->pc = 0x29b7a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7444), bits); }
label_29b7a4:
    // 0x29b7a4: 0xc068278  jal         func_1A09E0
label_29b7a8:
    if (ctx->pc == 0x29B7A8u) {
        ctx->pc = 0x29B7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B7A4u;
        // 0x29b7a8: 0xe4401d18  swc1        $f0, 0x1D18($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7448), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29B7ACu;
        goto label_29b7ac;
    }
    ctx->pc = 0x29B7A4u;
    SET_GPR_U32(ctx, 31, 0x29B7ACu);
    ctx->pc = 0x29B7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B7A4u;
    // 0x29b7a8: 0xe4401d18  swc1        $f0, 0x1D18($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7448), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09E0u, 0x29B7A4u, 0x29B7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B7ACu;
label_29b7ac:
    // 0x29b7ac: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b7acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29b7b0:
    // 0x29b7b0: 0xc067f04  jal         func_19FC10
label_29b7b4:
    if (ctx->pc == 0x29B7B4u) {
        ctx->pc = 0x29B7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B7B0u;
        // 0x29b7b4: 0xe4401d24  swc1        $f0, 0x1D24($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7460), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29B7B8u;
        goto label_29b7b8;
    }
    ctx->pc = 0x29B7B0u;
    SET_GPR_U32(ctx, 31, 0x29B7B8u);
    ctx->pc = 0x29B7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B7B0u;
    // 0x29b7b4: 0xe4401d24  swc1        $f0, 0x1D24($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7460), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC10u, 0x29B7B0u, 0x29B7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B7B8u;
label_29b7b8:
    // 0x29b7b8: 0x3c034265  lui         $v1, 0x4265
    ctx->pc = 0x29b7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16997 << 16));
label_29b7bc:
    // 0x29b7bc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29b7c0:
    // 0x29b7c0: 0x34632ee0  ori         $v1, $v1, 0x2EE0
    ctx->pc = 0x29b7c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12000);
label_29b7c4:
    // 0x29b7c4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x29b7c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_29b7c8:
    // 0x29b7c8: 0x0  nop
    ctx->pc = 0x29b7c8u;
    // NOP
label_29b7cc:
    // 0x29b7cc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x29b7ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_29b7d0:
    // 0x29b7d0: 0xc0a6ea8  jal         func_29BAA0
label_29b7d4:
    if (ctx->pc == 0x29B7D4u) {
        ctx->pc = 0x29B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B7D0u;
        // 0x29b7d4: 0xe4401d20  swc1        $f0, 0x1D20($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7456), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29B7D8u;
        goto label_29b7d8;
    }
    ctx->pc = 0x29B7D0u;
    SET_GPR_U32(ctx, 31, 0x29B7D8u);
    ctx->pc = 0x29B7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B7D0u;
    // 0x29b7d4: 0xe4401d20  swc1        $f0, 0x1D20($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7456), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x29BAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29BAA0u, 0x29B7D0u, 0x29B7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B7D8u;
label_29b7d8:
    // 0x29b7d8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_29b7dc:
    if (ctx->pc == 0x29B7DCu) {
        ctx->pc = 0x29B7E0u;
        goto label_29b7e0;
    }
    ctx->pc = 0x29B7D8u;
    {
        const bool branch_taken_0x29b7d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b7d8) {
            ctx->pc = 0x29B7E4u;
            goto label_29b7e4;
        }
    }
    ctx->pc = 0x29B7E0u;
label_29b7e0:
    // 0x29b7e0: 0x64120001  daddiu      $s2, $zero, 0x1
    ctx->pc = 0x29b7e0u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_29b7e4:
    // 0x29b7e4: 0xc0a54c0  jal         func_295300
label_29b7e8:
    if (ctx->pc == 0x29B7E8u) {
        ctx->pc = 0x29B7ECu;
        goto label_29b7ec;
    }
    ctx->pc = 0x29B7E4u;
    SET_GPR_U32(ctx, 31, 0x29B7ECu);
    ctx->pc = 0x295300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295300u, 0x29B7E4u, 0x29B7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B7ECu;
label_29b7ec:
    // 0x29b7ec: 0xc0a4714  jal         func_291C50
label_29b7f0:
    if (ctx->pc == 0x29B7F0u) {
        ctx->pc = 0x29B7F4u;
        goto label_29b7f4;
    }
    ctx->pc = 0x29B7ECu;
    SET_GPR_U32(ctx, 31, 0x29B7F4u);
    ctx->pc = 0x291C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291C50u, 0x29B7ECu, 0x29B7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B7F4u;
label_29b7f4:
    // 0x29b7f4: 0xc0a44f8  jal         func_2913E0
label_29b7f8:
    if (ctx->pc == 0x29B7F8u) {
        ctx->pc = 0x29B7FCu;
        goto label_29b7fc;
    }
    ctx->pc = 0x29B7F4u;
    SET_GPR_U32(ctx, 31, 0x29B7FCu);
    ctx->pc = 0x2913E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2913E0u, 0x29B7F4u, 0x29B7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B7FCu;
label_29b7fc:
    // 0x29b7fc: 0xc0a3e78  jal         func_28F9E0
label_29b800:
    if (ctx->pc == 0x29B800u) {
        ctx->pc = 0x29B804u;
        goto label_29b804;
    }
    ctx->pc = 0x29B7FCu;
    SET_GPR_U32(ctx, 31, 0x29B804u);
    ctx->pc = 0x28F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F9E0u, 0x29B7FCu, 0x29B804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B804u;
label_29b804:
    // 0x29b804: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29b808:
    // 0x29b808: 0x8c4213a4  lw          $v0, 0x13A4($v0)
    ctx->pc = 0x29b808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5028)));
label_29b80c:
    // 0x29b80c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_29b810:
    if (ctx->pc == 0x29B810u) {
        ctx->pc = 0x29B814u;
        goto label_29b814;
    }
    ctx->pc = 0x29B80Cu;
    {
        const bool branch_taken_0x29b80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b80c) {
            ctx->pc = 0x29B81Cu;
            goto label_29b81c;
        }
    }
    ctx->pc = 0x29B814u;
label_29b814:
    // 0x29b814: 0x40f809  jalr        $v0
label_29b818:
    if (ctx->pc == 0x29B818u) {
        ctx->pc = 0x29B81Cu;
        goto label_29b81c;
    }
    ctx->pc = 0x29B814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x29B81Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B814u, 0x29B81Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x29B81Cu;
label_29b81c:
    // 0x29b81c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29b820:
    // 0x29b820: 0x8f8680d8  lw          $a2, -0x7F28($gp)
    ctx->pc = 0x29b820u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
label_29b824:
    // 0x29b824: 0xc4441720  lwc1        $f4, 0x1720($v0)
    ctx->pc = 0x29b824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 5920)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_29b828:
    // 0x29b828: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29b828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29b82c:
    // 0x29b82c: 0xc4611d04  lwc1        $f1, 0x1D04($v1)
    ctx->pc = 0x29b82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 7428)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29b830:
    // 0x29b830: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29b830u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
label_29b834:
    // 0x29b834: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x29b834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_29b838:
    // 0x29b838: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x29b838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_29b83c:
    // 0x29b83c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29b840:
    // 0x29b840: 0xc4421d00  lwc1        $f2, 0x1D00($v0)
    ctx->pc = 0x29b840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_29b844:
    // 0x29b844: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x29b844u;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
label_29b848:
    // 0x29b848: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29b84c:
    // 0x29b84c: 0xc4401d08  lwc1        $f0, 0x1D08($v0)
    ctx->pc = 0x29b84cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29b850:
    // 0x29b850: 0xe7a20040  swc1        $f2, 0x40($sp)
    ctx->pc = 0x29b850u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_29b854:
    // 0x29b854: 0xe4a31720  swc1        $f3, 0x1720($a1)
    ctx->pc = 0x29b854u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 5920), bits); }
label_29b858:
    // 0x29b858: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x29b858u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_29b85c:
    // 0x29b85c: 0xc068234  jal         func_1A08D0
label_29b860:
    if (ctx->pc == 0x29B860u) {
        ctx->pc = 0x29B860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B85Cu;
        // 0x29b860: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29B864u;
        goto label_29b864;
    }
    ctx->pc = 0x29B85Cu;
    SET_GPR_U32(ctx, 31, 0x29B864u);
    ctx->pc = 0x29B860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B85Cu;
    // 0x29b860: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x29B85Cu, 0x29B864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B864u;
label_29b864:
    // 0x29b864: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29b868:
    // 0x29b868: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29b868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
label_29b86c:
    // 0x29b86c: 0xc4421d10  lwc1        $f2, 0x1D10($v0)
    ctx->pc = 0x29b86cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_29b870:
    // 0x29b870: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x29b870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_29b874:
    // 0x29b874: 0xc4611d14  lwc1        $f1, 0x1D14($v1)
    ctx->pc = 0x29b874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 7444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29b878:
    // 0x29b878: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29b87c:
    // 0x29b87c: 0xc4401d18  lwc1        $f0, 0x1D18($v0)
    ctx->pc = 0x29b87cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29b880:
    // 0x29b880: 0xe7a20040  swc1        $f2, 0x40($sp)
    ctx->pc = 0x29b880u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_29b884:
    // 0x29b884: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x29b884u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_29b888:
    // 0x29b888: 0xc068268  jal         func_1A09A0
label_29b88c:
    if (ctx->pc == 0x29B88Cu) {
        ctx->pc = 0x29B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B888u;
        // 0x29b88c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29B890u;
        goto label_29b890;
    }
    ctx->pc = 0x29B888u;
    SET_GPR_U32(ctx, 31, 0x29B890u);
    ctx->pc = 0x29B88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B888u;
    // 0x29b88c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x29B888u, 0x29B890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B890u;
label_29b890:
    // 0x29b890: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29b894:
    // 0x29b894: 0xc06827c  jal         func_1A09F0
label_29b898:
    if (ctx->pc == 0x29B898u) {
        ctx->pc = 0x29B898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B894u;
        // 0x29b898: 0xc44c1d24  lwc1        $f12, 0x1D24($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x29B89Cu;
        goto label_29b89c;
    }
    ctx->pc = 0x29B894u;
    SET_GPR_U32(ctx, 31, 0x29B89Cu);
    ctx->pc = 0x29B898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B894u;
    // 0x29b898: 0xc44c1d24  lwc1        $f12, 0x1D24($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x29B894u, 0x29B89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B89Cu;
label_29b89c:
    // 0x29b89c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29b8a0:
    // 0x29b8a0: 0x3c033c8e  lui         $v1, 0x3C8E
    ctx->pc = 0x29b8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15502 << 16));
label_29b8a4:
    // 0x29b8a4: 0xc4401d20  lwc1        $f0, 0x1D20($v0)
    ctx->pc = 0x29b8a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29b8a8:
    // 0x29b8a8: 0x3463fa35  ori         $v1, $v1, 0xFA35
    ctx->pc = 0x29b8a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64053);
label_29b8ac:
    // 0x29b8ac: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x29b8acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_29b8b0:
    // 0x29b8b0: 0xc067f08  jal         func_19FC20
label_29b8b4:
    if (ctx->pc == 0x29B8B4u) {
        ctx->pc = 0x29B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B8B0u;
        // 0x29b8b4: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x29B8B8u;
        goto label_29b8b8;
    }
    ctx->pc = 0x29B8B0u;
    SET_GPR_U32(ctx, 31, 0x29B8B8u);
    ctx->pc = 0x29B8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B8B0u;
    // 0x29b8b4: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC20u, 0x29B8B0u, 0x29B8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B8B8u;
label_29b8b8:
    // 0x29b8b8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29b8bc:
    // 0x29b8bc: 0x8c4313a0  lw          $v1, 0x13A0($v0)
    ctx->pc = 0x29b8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5024)));
label_29b8c0:
    // 0x29b8c0: 0x30620100  andi        $v0, $v1, 0x100
    ctx->pc = 0x29b8c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
label_29b8c4:
    // 0x29b8c4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_29b8c8:
    if (ctx->pc == 0x29B8C8u) {
        ctx->pc = 0x29B8CCu;
        goto label_29b8cc;
    }
    ctx->pc = 0x29B8C4u;
    {
        const bool branch_taken_0x29b8c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b8c4) {
            ctx->pc = 0x29B920u;
            goto label_29b920;
        }
    }
    ctx->pc = 0x29B8CCu;
label_29b8cc:
    // 0x29b8cc: 0x30620800  andi        $v0, $v1, 0x800
    ctx->pc = 0x29b8ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
label_29b8d0:
    // 0x29b8d0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_29b8d4:
    if (ctx->pc == 0x29B8D4u) {
        ctx->pc = 0x29B8D8u;
        goto label_29b8d8;
    }
    ctx->pc = 0x29B8D0u;
    {
        const bool branch_taken_0x29b8d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b8d0) {
            ctx->pc = 0x29B920u;
            goto label_29b920;
        }
    }
    ctx->pc = 0x29B8D8u;
label_29b8d8:
    // 0x29b8d8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x29b8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_29b8dc:
    // 0x29b8dc: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29b8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_29b8e0:
    // 0x29b8e0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29b8e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_29b8e4:
    // 0x29b8e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x29b8e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29b8e8:
    // 0x29b8e8: 0x24841d30  addiu       $a0, $a0, 0x1D30
    ctx->pc = 0x29b8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7472));
label_29b8ec:
    // 0x29b8ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29b8ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29b8f0:
    // 0x29b8f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29b8f4:
    // 0x29b8f4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x29b8f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_29b8f8:
    // 0x29b8f8: 0xc44d1e60  lwc1        $f13, 0x1E60($v0)
    ctx->pc = 0x29b8f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7776)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_29b8fc:
    // 0x29b8fc: 0xc067d64  jal         func_19F590
label_29b900:
    if (ctx->pc == 0x29B900u) {
        ctx->pc = 0x29B900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B8FCu;
        // 0x29b900: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29B904u;
        goto label_29b904;
    }
    ctx->pc = 0x29B8FCu;
    SET_GPR_U32(ctx, 31, 0x29B904u);
    ctx->pc = 0x29B900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B8FCu;
    // 0x29b900: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F590u, 0x29B8FCu, 0x29B904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B904u;
label_29b904:
    // 0x29b904: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x29b904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
label_29b908:
    // 0x29b908: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29b90c:
    // 0x29b90c: 0xc4411e60  lwc1        $f1, 0x1E60($v0)
    ctx->pc = 0x29b90cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 7776)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29b910:
    // 0x29b910: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x29b910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_29b914:
    // 0x29b914: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_29b918:
    // 0x29b918: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x29b918u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_29b91c:
    // 0x29b91c: 0xe4401e60  swc1        $f0, 0x1E60($v0)
    ctx->pc = 0x29b91cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7776), bits); }
label_29b920:
    // 0x29b920: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x29b920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_29b924:
    // 0x29b924: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x29b924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_29b928:
    // 0x29b928: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_29b92c:
    if (ctx->pc == 0x29B92Cu) {
        ctx->pc = 0x29B930u;
        goto label_29b930;
    }
    ctx->pc = 0x29B928u;
    {
        const bool branch_taken_0x29b928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x29b928) {
            ctx->pc = 0x29B934u;
            goto label_29b934;
        }
    }
    ctx->pc = 0x29B930u;
label_29b930:
    // 0x29b930: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x29b930u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29b934:
    // 0x29b934: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x29b934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_29b938:
    // 0x29b938: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x29b938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_29b93c:
    // 0x29b93c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x29b93cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_29b940:
    // 0x29b940: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x29b940u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_29b944:
    // 0x29b944: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x29b944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_29b948:
    // 0x29b948: 0x3e00008  jr          $ra
label_29b94c:
    if (ctx->pc == 0x29B94Cu) {
        ctx->pc = 0x29B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B948u;
        // 0x29b94c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29B950u;
        goto label_fallthrough_0x29b948;
    }
    ctx->pc = 0x29B948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B948u;
        // 0x29b94c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x29b948:
    ctx->pc = 0x29B950u;
}
