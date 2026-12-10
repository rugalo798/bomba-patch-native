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

// Function: sub_00180370
// Address: 0x180370 - 0x180990
void sub_00180370_0x180370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180370_0x180370");
#endif

    switch (ctx->pc) {
        case 0x1803bcu: goto label_1803bc;
        case 0x1803d8u: goto label_1803d8;
        case 0x1803f0u: goto label_1803f0;
        case 0x180410u: goto label_180410;
        case 0x180430u: goto label_180430;
        case 0x180460u: goto label_180460;
        case 0x180484u: goto label_180484;
        case 0x1804a8u: goto label_1804a8;
        case 0x1804c4u: goto label_1804c4;
        case 0x1804d4u: goto label_1804d4;
        case 0x1804f8u: goto label_1804f8;
        case 0x180530u: goto label_180530;
        case 0x180580u: goto label_180580;
        case 0x1805c8u: goto label_1805c8;
        case 0x1805e0u: goto label_1805e0;
        case 0x1805e8u: goto label_1805e8;
        case 0x1805f0u: goto label_1805f0;
        case 0x1806d8u: goto label_1806d8;
        case 0x180700u: goto label_180700;
        case 0x180724u: goto label_180724;
        case 0x180770u: goto label_180770;
        case 0x180794u: goto label_180794;
        case 0x180810u: goto label_180810;
        case 0x180868u: goto label_180868;
        case 0x180870u: goto label_180870;
        case 0x180898u: goto label_180898;
        case 0x1808bcu: goto label_1808bc;
        case 0x180908u: goto label_180908;
        case 0x18092cu: goto label_18092c;
        default: break;
    }

    ctx->pc = 0x180370u;

    // 0x180370: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x180370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x180374: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180378: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x180378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x18037c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x18037cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x180380: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x180380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x180384: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x180384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x180388: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x180388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18038c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18038cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x180390: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x180390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x180394: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x180394u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x180398: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x180398u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x18039c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18039cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1803a0: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x1803a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1803a4: 0x1060016c  beqz        $v1, . + 4 + (0x16C << 2)
    ctx->pc = 0x1803A4u;
    {
        const bool branch_taken_0x1803a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1803a4) {
            ctx->pc = 0x180958u;
            goto label_180958;
        }
    }
    ctx->pc = 0x1803ACu;
    // 0x1803ac: 0x24710024  addiu       $s1, $v1, 0x24
    ctx->pc = 0x1803acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x1803b0: 0x24720030  addiu       $s2, $v1, 0x30
    ctx->pc = 0x1803b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x1803b4: 0xc067af4  jal         func_19EBD0
    ctx->pc = 0x1803B4u;
    SET_GPR_U32(ctx, 31, 0x1803BCu);
    ctx->pc = 0x1803B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1803B4u;
    // 0x1803b8: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EBD0u, 0x1803B4u, 0x1803BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1803BCu;
label_1803bc:
    // 0x1803bc: 0x27b00084  addiu       $s0, $sp, 0x84
    ctx->pc = 0x1803bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1803c0: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1803c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1803c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1803c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1803c8: 0x0  nop
    ctx->pc = 0x1803c8u;
    // NOP
    // 0x1803cc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1803ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1803d0: 0x45000083  bc1f        . + 4 + (0x83 << 2)
    ctx->pc = 0x1803D0u;
    {
        const bool branch_taken_0x1803d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1803d0) {
            ctx->pc = 0x1805E0u;
            goto label_1805e0;
        }
    }
    ctx->pc = 0x1803D8u;
label_1803d8:
    // 0x1803d8: 0x1240001a  beqz        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x1803D8u;
    {
        const bool branch_taken_0x1803d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1803d8) {
            ctx->pc = 0x180444u;
            goto label_180444;
        }
    }
    ctx->pc = 0x1803E0u;
    // 0x1803e0: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x1803e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x1803e4: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x1803e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1803e8: 0xc067b0c  jal         func_19EC30
    ctx->pc = 0x1803E8u;
    SET_GPR_U32(ctx, 31, 0x1803F0u);
    ctx->pc = 0x1803ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1803E8u;
    // 0x1803ec: 0xc7b40080  lwc1        $f20, 0x80($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC30u, 0x1803E8u, 0x1803F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1803F0u;
label_1803f0:
    // 0x1803f0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1803f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1803f4: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x1803f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x1803f8: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x1803f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1803fc: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x1803fcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x180400: 0x4614a81c  madd.s      $f0, $f21, $f20
    ctx->pc = 0x180400u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[20]));
    // 0x180404: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x180404u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x180408: 0xc067b08  jal         func_19EC20
    ctx->pc = 0x180408u;
    SET_GPR_U32(ctx, 31, 0x180410u);
    ctx->pc = 0x18040Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180408u;
    // 0x18040c: 0xc6140000  lwc1        $f20, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC20u, 0x180408u, 0x180410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180410u;
label_180410:
    // 0x180410: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x180410u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x180414: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x180414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x180418: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x180418u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x18041c: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x18041cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x180420: 0x4614b01c  madd.s      $f0, $f22, $f20
    ctx->pc = 0x180420u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[22], ctx->f[20]));
    // 0x180424: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x180424u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x180428: 0xc067b04  jal         func_19EC10
    ctx->pc = 0x180428u;
    SET_GPR_U32(ctx, 31, 0x180430u);
    ctx->pc = 0x18042Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180428u;
    // 0x18042c: 0xc7b40088  lwc1        $f20, 0x88($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC10u, 0x180428u, 0x180430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180430u;
label_180430:
    // 0x180430: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x180430u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x180434: 0x0  nop
    ctx->pc = 0x180434u;
    // NOP
    // 0x180438: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x180438u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x18043c: 0x4614a81c  madd.s      $f0, $f21, $f20
    ctx->pc = 0x18043cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[20]));
    // 0x180440: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x180440u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_180444:
    // 0x180444: 0x1220001d  beqz        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x180444u;
    {
        const bool branch_taken_0x180444 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x180444) {
            ctx->pc = 0x1804BCu;
            goto label_1804bc;
        }
    }
    ctx->pc = 0x18044Cu;
    // 0x18044c: 0x3c0245da  lui         $v0, 0x45DA
    ctx->pc = 0x18044cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17882 << 16));
    // 0x180450: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x180450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x180454: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x180454u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x180458: 0xc067b0c  jal         func_19EC30
    ctx->pc = 0x180458u;
    SET_GPR_U32(ctx, 31, 0x180460u);
    ctx->pc = 0x18045Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180458u;
    // 0x18045c: 0xc7b40080  lwc1        $f20, 0x80($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC30u, 0x180458u, 0x180460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180460u;
label_180460:
    // 0x180460: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x180460u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x180464: 0x3c0245da  lui         $v0, 0x45DA
    ctx->pc = 0x180464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17882 << 16));
    // 0x180468: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x180468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x18046c: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x18046cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x180470: 0x4614a81c  madd.s      $f0, $f21, $f20
    ctx->pc = 0x180470u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[20]));
    // 0x180474: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x180474u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x180478: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x180478u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x18047c: 0xc067b08  jal         func_19EC20
    ctx->pc = 0x18047Cu;
    SET_GPR_U32(ctx, 31, 0x180484u);
    ctx->pc = 0x180480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18047Cu;
    // 0x180480: 0xc6140000  lwc1        $f20, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC20u, 0x18047Cu, 0x180484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180484u;
label_180484:
    // 0x180484: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x180484u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x180488: 0x3c0245da  lui         $v0, 0x45DA
    ctx->pc = 0x180488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17882 << 16));
    // 0x18048c: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x18048cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x180490: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x180490u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x180494: 0x4614a81c  madd.s      $f0, $f21, $f20
    ctx->pc = 0x180494u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[20]));
    // 0x180498: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x180498u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x18049c: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x18049cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1804a0: 0xc067b04  jal         func_19EC10
    ctx->pc = 0x1804A0u;
    SET_GPR_U32(ctx, 31, 0x1804A8u);
    ctx->pc = 0x1804A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1804A0u;
    // 0x1804a4: 0xc7b40088  lwc1        $f20, 0x88($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC10u, 0x1804A0u, 0x1804A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1804A8u;
label_1804a8:
    // 0x1804a8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1804a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1804ac: 0x0  nop
    ctx->pc = 0x1804acu;
    // NOP
    // 0x1804b0: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x1804b0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x1804b4: 0x4614a81c  madd.s      $f0, $f21, $f20
    ctx->pc = 0x1804b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[20]));
    // 0x1804b8: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x1804b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_1804bc:
    // 0x1804bc: 0xc060264  jal         func_180990
    ctx->pc = 0x1804BCu;
    SET_GPR_U32(ctx, 31, 0x1804C4u);
    ctx->pc = 0x180990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180990u, 0x1804BCu, 0x1804C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1804C4u;
label_1804c4:
    // 0x1804c4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1804c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1804c8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1804c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1804cc: 0x8c42fa38  lw          $v0, -0x5C8($v0)
    ctx->pc = 0x1804ccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1804d0: 0x24510064  addiu       $s1, $v0, 0x64
    ctx->pc = 0x1804d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 100));
label_1804d4:
    // 0x1804d4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1804d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1804d8: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x1804d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1804dc: 0x8c42fa38  lw          $v0, -0x5C8($v0)
    ctx->pc = 0x1804dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1804e0: 0x26300018  addiu       $s0, $s1, 0x18
    ctx->pc = 0x1804e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x1804e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1804e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1804e8: 0x26310030  addiu       $s1, $s1, 0x30
    ctx->pc = 0x1804e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x1804ec: 0x24440024  addiu       $a0, $v0, 0x24
    ctx->pc = 0x1804ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x1804f0: 0xc0602c4  jal         func_180B10
    ctx->pc = 0x1804F0u;
    SET_GPR_U32(ctx, 31, 0x1804F8u);
    ctx->pc = 0x1804F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1804F0u;
    // 0x1804f4: 0x2445003c  addiu       $a1, $v0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180B10u, 0x1804F0u, 0x1804F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1804F8u;
label_1804f8:
    // 0x1804f8: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1804F8u;
    {
        const bool branch_taken_0x1804f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1804f8) {
            ctx->pc = 0x1805E8u;
            goto label_1805e8;
        }
    }
    ctx->pc = 0x180500u;
    // 0x180500: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x180500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180504: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x180504u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x180508: 0x0  nop
    ctx->pc = 0x180508u;
    // NOP
    // 0x18050c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18050cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x180510: 0x45000035  bc1f        . + 4 + (0x35 << 2)
    ctx->pc = 0x180510u;
    {
        const bool branch_taken_0x180510 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x180510) {
            ctx->pc = 0x1805E8u;
            goto label_1805e8;
        }
    }
    ctx->pc = 0x180518u;
    // 0x180518: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x180518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18051c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x18051cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180520: 0x8c42fa38  lw          $v0, -0x5C8($v0)
    ctx->pc = 0x180520u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180524: 0x24440030  addiu       $a0, $v0, 0x30
    ctx->pc = 0x180524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x180528: 0xc0602c4  jal         func_180B10
    ctx->pc = 0x180528u;
    SET_GPR_U32(ctx, 31, 0x180530u);
    ctx->pc = 0x18052Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180528u;
    // 0x18052c: 0x24450048  addiu       $a1, $v0, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180B10u, 0x180528u, 0x180530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180530u;
label_180530:
    // 0x180530: 0x104000b5  beqz        $v0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x180530u;
    {
        const bool branch_taken_0x180530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x180530) {
            ctx->pc = 0x180808u;
            goto label_180808;
        }
    }
    ctx->pc = 0x180538u;
    // 0x180538: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180538u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18053c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18053cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180540: 0x8c65fa38  lw          $a1, -0x5C8($v1)
    ctx->pc = 0x180540u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180544: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x180544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180548: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x180548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18054c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18054cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180550: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x180550u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x180554: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x180554u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x180558: 0x8c84fa38  lw          $a0, -0x5C8($a0)
    ctx->pc = 0x180558u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x18055c: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x18055cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180560: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x180560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180564: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x180564u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x180568: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x180568u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x18056c: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x18056cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180570: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x180570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180574: 0xc4610014  lwc1        $f1, 0x14($v1)
    ctx->pc = 0x180574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180578: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x180578u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18057c: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x18057cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_180580:
    // 0x180580: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180584: 0x8c65fa38  lw          $a1, -0x5C8($v1)
    ctx->pc = 0x180584u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180588: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x180588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18058c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18058cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180590: 0xc4a00018  lwc1        $f0, 0x18($a1)
    ctx->pc = 0x180590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180594: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180598: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x180598u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18059c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x18059cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1805a0: 0x8c84fa38  lw          $a0, -0x5C8($a0)
    ctx->pc = 0x1805a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1805a4: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x1805a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1805a8: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x1805a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1805ac: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1805acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1805b0: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x1805b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x1805b4: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x1805b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1805b8: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x1805b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1805bc: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x1805bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1805c0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1805c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1805c4: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x1805c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_1805c8:
    // 0x1805c8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1805c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1805cc: 0x2a630048  slti        $v1, $s3, 0x48
    ctx->pc = 0x1805ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)72) ? 1 : 0);
    // 0x1805d0: 0x1460ffc0  bnez        $v1, . + 4 + (-0x40 << 2)
    ctx->pc = 0x1805D0u;
    {
        const bool branch_taken_0x1805d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1805d0) {
            ctx->pc = 0x1804D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1804d4;
        }
    }
    ctx->pc = 0x1805D8u;
    // 0x1805d8: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x1805D8u;
    {
        const bool branch_taken_0x1805d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1805d8) {
            ctx->pc = 0x180958u;
            goto label_180958;
        }
    }
    ctx->pc = 0x1805E0u;
label_1805e0:
    // 0x1805e0: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x1805E0u;
    {
        const bool branch_taken_0x1805e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1805E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1805E0u;
        // 0x1805e4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1805e0) {
            ctx->pc = 0x1803D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1803d8;
        }
    }
    ctx->pc = 0x1805E8u;
label_1805e8:
    // 0x1805e8: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x1805E8u;
    SET_GPR_U32(ctx, 31, 0x1805F0u);
    ctx->pc = 0x1805ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1805E8u;
    // 0x1805ec: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x1805E8u, 0x1805F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1805F0u;
label_1805f0:
    // 0x1805f0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1805f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1805f4: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x1805F4u;
    {
        const bool branch_taken_0x1805f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1805f4) {
            ctx->pc = 0x1806D0u;
            goto label_1806d0;
        }
    }
    ctx->pc = 0x1805FCu;
    // 0x1805fc: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x1805fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180600: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x180600u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x180604: 0x0  nop
    ctx->pc = 0x180604u;
    // NOP
    // 0x180608: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x180608u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18060c: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x18060Cu;
    {
        const bool branch_taken_0x18060c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18060c) {
            ctx->pc = 0x180638u;
            goto label_180638;
        }
    }
    ctx->pc = 0x180614u;
    // 0x180614: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x180614u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x180618: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x180618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18061c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x18061cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x180620: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x180620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180624: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x180624u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x180628: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x180628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18062c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x18062Cu;
    {
        const bool branch_taken_0x18062c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18062Cu;
        // 0x180630: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18062c) {
            ctx->pc = 0x1805C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1805c8;
        }
    }
    ctx->pc = 0x180634u;
    // 0x180634: 0x0  nop
    ctx->pc = 0x180634u;
    // NOP
label_180638:
    // 0x180638: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18063c: 0x8c68fa38  lw          $t0, -0x5C8($v1)
    ctx->pc = 0x18063cu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180640: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x180640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180644: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x180644u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x180648: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x180648u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x18064c: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x18064cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x180650: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x180650u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180654: 0xc501000c  lwc1        $f1, 0xC($t0)
    ctx->pc = 0x180654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180658: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180658u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18065c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18065cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x180660: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x180660u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x180664: 0x8ce7fa38  lw          $a3, -0x5C8($a3)
    ctx->pc = 0x180664u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180668: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x180668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18066c: 0xc4e10010  lwc1        $f1, 0x10($a3)
    ctx->pc = 0x18066cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180670: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x180670u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x180674: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x180674u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x180678: 0x8cc6fa38  lw          $a2, -0x5C8($a2)
    ctx->pc = 0x180678u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x18067c: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x18067cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180680: 0xc4c10014  lwc1        $f1, 0x14($a2)
    ctx->pc = 0x180680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180684: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x180684u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x180688: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x180688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x18068c: 0x8ca5fa38  lw          $a1, -0x5C8($a1)
    ctx->pc = 0x18068cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180690: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x180690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180694: 0xc4a00018  lwc1        $f0, 0x18($a1)
    ctx->pc = 0x180694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180698: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x180698u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18069c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x18069cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1806a0: 0x8c84fa38  lw          $a0, -0x5C8($a0)
    ctx->pc = 0x1806a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1806a4: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x1806a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1806a8: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x1806a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1806ac: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1806acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1806b0: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x1806b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x1806b4: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x1806b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1806b8: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x1806b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1806bc: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x1806bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1806c0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1806c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1806c4: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x1806C4u;
    {
        const bool branch_taken_0x1806c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1806C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1806C4u;
        // 0x1806c8: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1806c4) {
            ctx->pc = 0x1805C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1805c8;
        }
    }
    ctx->pc = 0x1806CCu;
    // 0x1806cc: 0x0  nop
    ctx->pc = 0x1806ccu;
    // NOP
label_1806d0:
    // 0x1806d0: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x1806D0u;
    SET_GPR_U32(ctx, 31, 0x1806D8u);
    ctx->pc = 0x1806D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1806D0u;
    // 0x1806d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x1806D0u, 0x1806D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1806D8u;
label_1806d8:
    // 0x1806d8: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1806D8u;
    {
        const bool branch_taken_0x1806d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1806d8) {
            ctx->pc = 0x180750u;
            goto label_180750;
        }
    }
    ctx->pc = 0x1806E0u;
    // 0x1806e0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1806e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1806e4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1806e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1806e8: 0x8c42fa38  lw          $v0, -0x5C8($v0)
    ctx->pc = 0x1806e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1806ec: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1806ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1806f0: 0xc454003c  lwc1        $f20, 0x3C($v0)
    ctx->pc = 0x1806f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1806f4: 0x2455003c  addiu       $s5, $v0, 0x3C
    ctx->pc = 0x1806f4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x1806f8: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1806F8u;
    SET_GPR_U32(ctx, 31, 0x180700u);
    ctx->pc = 0x1806FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1806F8u;
    // 0x1806fc: 0x24540024  addiu       $s4, $v0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1806F8u, 0x180700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180700u;
label_180700:
    // 0x180700: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x180700u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x180704: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x180704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x180708: 0x46140041  sub.s       $f1, $f0, $f20
    ctx->pc = 0x180708u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x18070c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x18070cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180710: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x180710u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x180714: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x180714u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x180718: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x180718u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x18071c: 0xc05345c  jal         func_14D170
    ctx->pc = 0x18071Cu;
    SET_GPR_U32(ctx, 31, 0x180724u);
    ctx->pc = 0x180720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18071Cu;
    // 0x180720: 0xc6b40008  lwc1        $f20, 0x8($s5) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x18071Cu, 0x180724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180724u;
label_180724:
    // 0x180724: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x180724u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x180728: 0x46140041  sub.s       $f1, $f0, $f20
    ctx->pc = 0x180728u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x18072c: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x18072cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180730: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x180730u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x180734: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x180734u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x180738: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x180738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18073c: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x18073cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180740: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x180740u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x180744: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x180744u;
    {
        const bool branch_taken_0x180744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180744u;
        // 0x180748: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x180744) {
            ctx->pc = 0x1807B8u;
            goto label_1807b8;
        }
    }
    ctx->pc = 0x18074Cu;
    // 0x18074c: 0x0  nop
    ctx->pc = 0x18074cu;
    // NOP
label_180750:
    // 0x180750: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x180750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x180754: 0x8c43fa38  lw          $v1, -0x5C8($v0)
    ctx->pc = 0x180754u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180758: 0xc4740048  lwc1        $f20, 0x48($v1)
    ctx->pc = 0x180758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18075c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x18075cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x180760: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x180760u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x180764: 0x24750048  addiu       $s5, $v1, 0x48
    ctx->pc = 0x180764u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 72));
    // 0x180768: 0xc05345c  jal         func_14D170
    ctx->pc = 0x180768u;
    SET_GPR_U32(ctx, 31, 0x180770u);
    ctx->pc = 0x18076Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180768u;
    // 0x18076c: 0x24740030  addiu       $s4, $v1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x180768u, 0x180770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180770u;
label_180770:
    // 0x180770: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x180770u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x180774: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x180774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x180778: 0x46140041  sub.s       $f1, $f0, $f20
    ctx->pc = 0x180778u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x18077c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x18077cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180780: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x180780u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x180784: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x180784u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x180788: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x180788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x18078c: 0xc05345c  jal         func_14D170
    ctx->pc = 0x18078Cu;
    SET_GPR_U32(ctx, 31, 0x180794u);
    ctx->pc = 0x180790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18078Cu;
    // 0x180790: 0xc6b40008  lwc1        $f20, 0x8($s5) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x18078Cu, 0x180794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180794u;
label_180794:
    // 0x180794: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x180794u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x180798: 0x46140041  sub.s       $f1, $f0, $f20
    ctx->pc = 0x180798u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x18079c: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x18079cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1807a0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1807a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1807a4: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x1807a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x1807a8: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x1807a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1807ac: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x1807acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1807b0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1807b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1807b4: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x1807b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_1807b8:
    // 0x1807b8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1807b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1807bc: 0x8c65fa38  lw          $a1, -0x5C8($v1)
    ctx->pc = 0x1807bcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1807c0: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1807c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1807c4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1807c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1807c8: 0xc4a00018  lwc1        $f0, 0x18($a1)
    ctx->pc = 0x1807c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1807cc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1807ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1807d0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1807d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1807d4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1807d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1807d8: 0x8c84fa38  lw          $a0, -0x5C8($a0)
    ctx->pc = 0x1807d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1807dc: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x1807dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1807e0: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x1807e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1807e4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1807e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1807e8: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x1807e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x1807ec: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x1807ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1807f0: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x1807f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1807f4: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x1807f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1807f8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1807f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1807fc: 0x1000ff72  b           . + 4 + (-0x8E << 2)
    ctx->pc = 0x1807FCu;
    {
        const bool branch_taken_0x1807fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1807FCu;
        // 0x180800: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1807fc) {
            ctx->pc = 0x1805C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1805c8;
        }
    }
    ctx->pc = 0x180804u;
    // 0x180804: 0x0  nop
    ctx->pc = 0x180804u;
    // NOP
label_180808:
    // 0x180808: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x180808u;
    SET_GPR_U32(ctx, 31, 0x180810u);
    ctx->pc = 0x18080Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180808u;
    // 0x18080c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x180808u, 0x180810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180810u;
label_180810:
    // 0x180810: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x180810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x180814: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x180814u;
    {
        const bool branch_taken_0x180814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x180814) {
            ctx->pc = 0x180868u;
            goto label_180868;
        }
    }
    ctx->pc = 0x18081Cu;
    // 0x18081c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18081cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180820: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x180820u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180824: 0x8c65fa38  lw          $a1, -0x5C8($v1)
    ctx->pc = 0x180824u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180828: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x180828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18082c: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x18082cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180830: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180834: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x180834u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x180838: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x180838u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x18083c: 0x8c84fa38  lw          $a0, -0x5C8($a0)
    ctx->pc = 0x18083cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180840: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x180840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180844: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x180844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180848: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x180848u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18084c: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x18084cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x180850: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x180850u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180854: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x180854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180858: 0xc4610014  lwc1        $f1, 0x14($v1)
    ctx->pc = 0x180858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18085c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18085cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x180860: 0x1000ff47  b           . + 4 + (-0xB9 << 2)
    ctx->pc = 0x180860u;
    {
        const bool branch_taken_0x180860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180860u;
        // 0x180864: 0xe6400008  swc1        $f0, 0x8($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x180860) {
            ctx->pc = 0x180580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180580;
        }
    }
    ctx->pc = 0x180868u;
label_180868:
    // 0x180868: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x180868u;
    SET_GPR_U32(ctx, 31, 0x180870u);
    ctx->pc = 0x18086Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180868u;
    // 0x18086c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x180868u, 0x180870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180870u;
label_180870:
    // 0x180870: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x180870u;
    {
        const bool branch_taken_0x180870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x180870) {
            ctx->pc = 0x1808E8u;
            goto label_1808e8;
        }
    }
    ctx->pc = 0x180878u;
    // 0x180878: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x180878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18087c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x18087cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x180880: 0x8c42fa38  lw          $v0, -0x5C8($v0)
    ctx->pc = 0x180880u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x180884: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x180884u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x180888: 0xc454003c  lwc1        $f20, 0x3C($v0)
    ctx->pc = 0x180888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18088c: 0x2455003c  addiu       $s5, $v0, 0x3C
    ctx->pc = 0x18088cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x180890: 0xc05345c  jal         func_14D170
    ctx->pc = 0x180890u;
    SET_GPR_U32(ctx, 31, 0x180898u);
    ctx->pc = 0x180894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180890u;
    // 0x180894: 0x24540024  addiu       $s4, $v0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x180890u, 0x180898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180898u;
label_180898:
    // 0x180898: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x180898u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x18089c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x18089cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1808a0: 0x46140041  sub.s       $f1, $f0, $f20
    ctx->pc = 0x1808a0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x1808a4: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1808a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1808a8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1808a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1808ac: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1808acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1808b0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1808b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1808b4: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1808B4u;
    SET_GPR_U32(ctx, 31, 0x1808BCu);
    ctx->pc = 0x1808B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1808B4u;
    // 0x1808b8: 0xc6b40008  lwc1        $f20, 0x8($s5) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1808B4u, 0x1808BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1808BCu;
label_1808bc:
    // 0x1808bc: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1808bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1808c0: 0x46140041  sub.s       $f1, $f0, $f20
    ctx->pc = 0x1808c0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x1808c4: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x1808c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1808c8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1808c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1808cc: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x1808ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x1808d0: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x1808d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1808d4: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x1808d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1808d8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1808d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1808dc: 0x1000ff28  b           . + 4 + (-0xD8 << 2)
    ctx->pc = 0x1808DCu;
    {
        const bool branch_taken_0x1808dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1808E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1808DCu;
        // 0x1808e0: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1808dc) {
            ctx->pc = 0x180580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180580;
        }
    }
    ctx->pc = 0x1808E4u;
    // 0x1808e4: 0x0  nop
    ctx->pc = 0x1808e4u;
    // NOP
label_1808e8:
    // 0x1808e8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1808e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1808ec: 0x8c43fa38  lw          $v1, -0x5C8($v0)
    ctx->pc = 0x1808ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x1808f0: 0xc4740048  lwc1        $f20, 0x48($v1)
    ctx->pc = 0x1808f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1808f4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1808f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1808f8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1808f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1808fc: 0x24750048  addiu       $s5, $v1, 0x48
    ctx->pc = 0x1808fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 72));
    // 0x180900: 0xc05345c  jal         func_14D170
    ctx->pc = 0x180900u;
    SET_GPR_U32(ctx, 31, 0x180908u);
    ctx->pc = 0x180904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180900u;
    // 0x180904: 0x24740030  addiu       $s4, $v1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x180900u, 0x180908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180908u;
label_180908:
    // 0x180908: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x180908u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x18090c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x18090cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x180910: 0x46140041  sub.s       $f1, $f0, $f20
    ctx->pc = 0x180910u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x180914: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x180914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180918: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x180918u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18091c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18091cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x180920: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x180920u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x180924: 0xc05345c  jal         func_14D170
    ctx->pc = 0x180924u;
    SET_GPR_U32(ctx, 31, 0x18092Cu);
    ctx->pc = 0x180928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180924u;
    // 0x180928: 0xc6b40008  lwc1        $f20, 0x8($s5) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x180924u, 0x18092Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18092Cu;
label_18092c:
    // 0x18092c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x18092cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x180930: 0x46140041  sub.s       $f1, $f0, $f20
    ctx->pc = 0x180930u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x180934: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x180934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180938: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x180938u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18093c: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x18093cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x180940: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x180940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180944: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x180944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180948: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x180948u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x18094c: 0x1000ff0c  b           . + 4 + (-0xF4 << 2)
    ctx->pc = 0x18094Cu;
    {
        const bool branch_taken_0x18094c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18094Cu;
        // 0x180950: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18094c) {
            ctx->pc = 0x180580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180580;
        }
    }
    ctx->pc = 0x180954u;
    // 0x180954: 0x0  nop
    ctx->pc = 0x180954u;
    // NOP
label_180958:
    // 0x180958: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x180958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18095c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x18095cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x180960: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x180960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x180964: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x180964u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x180968: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x180968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18096c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x18096cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x180970: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x180970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x180974: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x180974u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x180978: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x180978u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18097c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18097cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x180980: 0x3e00008  jr          $ra
    ctx->pc = 0x180980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180980u;
        // 0x180984: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180988u;
    // 0x180988: 0x0  nop
    ctx->pc = 0x180988u;
    // NOP
    // 0x18098c: 0x0  nop
    ctx->pc = 0x18098cu;
    // NOP
    ctx->pc = 0x180990u;
}
