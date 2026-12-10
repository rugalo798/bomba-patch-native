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

// Function: sub_001F6800
// Address: 0x1f6800 - 0x1f6a20
void sub_001F6800_0x1f6800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F6800_0x1f6800");
#endif

    switch (ctx->pc) {
        case 0x1f6824u: goto label_1f6824;
        case 0x1f684cu: goto label_1f684c;
        case 0x1f6854u: goto label_1f6854;
        case 0x1f68e4u: goto label_1f68e4;
        case 0x1f6904u: goto label_1f6904;
        case 0x1f698cu: goto label_1f698c;
        case 0x1f69d8u: goto label_1f69d8;
        case 0x1f6a08u: goto label_1f6a08;
        default: break;
    }

    ctx->pc = 0x1f6800u;

    // 0x1f6800: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1f6800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1f6804: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f6804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f6808: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f6808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f680c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f680cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f6810: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1f6810u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6814: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1f6814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6818: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1f6818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f681c: 0xc0996cc  jal         func_265B30
    ctx->pc = 0x1F681Cu;
    SET_GPR_U32(ctx, 31, 0x1F6824u);
    ctx->pc = 0x1F6820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F681Cu;
    // 0x1f6820: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B30u, 0x1F681Cu, 0x1F6824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6824u;
label_1f6824:
    // 0x1f6824: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f6824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f6828: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1f6828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1f682c: 0x90452143  lbu         $a1, 0x2143($v0)
    ctx->pc = 0x1f682cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f6830: 0x2463b120  addiu       $v1, $v1, -0x4EE0
    ctx->pc = 0x1f6830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947104));
    // 0x1f6834: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1f6834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1f6838: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1f6838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1f683c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1f683cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f6840: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1f6840u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f6844: 0xc068250  jal         func_1A0940
    ctx->pc = 0x1F6844u;
    SET_GPR_U32(ctx, 31, 0x1F684Cu);
    ctx->pc = 0x1F6848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6844u;
    // 0x1f6848: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x1F6844u, 0x1F684Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F684Cu;
label_1f684c:
    // 0x1f684c: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x1F684Cu;
    SET_GPR_U32(ctx, 31, 0x1F6854u);
    ctx->pc = 0x1F6850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F684Cu;
    // 0x1f6850: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x1F684Cu, 0x1F6854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6854u;
label_1f6854:
    // 0x1f6854: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x1f6854u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1f6858: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x1f6858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f685c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f685cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6860: 0x0  nop
    ctx->pc = 0x1f6860u;
    // NOP
    // 0x1f6864: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f6864u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f6868: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f6868u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f686c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F686Cu;
    {
        const bool branch_taken_0x1f686c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F6870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F686Cu;
        // 0x1f6870: 0xc7a20048  lwc1        $f2, 0x48($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f686c) {
            ctx->pc = 0x1F6878u;
            goto label_1f6878;
        }
    }
    ctx->pc = 0x1F6874u;
    // 0x1f6874: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1f6874u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_1f6878:
    // 0x1f6878: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1f6878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1f687c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1f687cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1f6880: 0x31823  negu        $v1, $v1
    ctx->pc = 0x1f6880u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1f6884: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f6884u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6888: 0x0  nop
    ctx->pc = 0x1f6888u;
    // NOP
    // 0x1f688c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f688cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f6890: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f6890u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f6894: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F6894u;
    {
        const bool branch_taken_0x1f6894 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f6894) {
            ctx->pc = 0x1F68A0u;
            goto label_1f68a0;
        }
    }
    ctx->pc = 0x1F689Cu;
    // 0x1f689c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1f689cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_1f68a0:
    // 0x1f68a0: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x1f68a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1f68a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f68a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f68a8: 0x0  nop
    ctx->pc = 0x1f68a8u;
    // NOP
    // 0x1f68ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f68acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f68b0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1f68b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f68b4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F68B4u;
    {
        const bool branch_taken_0x1f68b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f68b4) {
            ctx->pc = 0x1F68C0u;
            goto label_1f68c0;
        }
    }
    ctx->pc = 0x1F68BCu;
    // 0x1f68bc: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x1f68bcu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_1f68c0:
    // 0x1f68c0: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x1f68c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1f68c4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f68c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f68c8: 0x0  nop
    ctx->pc = 0x1f68c8u;
    // NOP
    // 0x1f68cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f68ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f68d0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1f68d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f68d4: 0x45000040  bc1f        . + 4 + (0x40 << 2)
    ctx->pc = 0x1F68D4u;
    {
        const bool branch_taken_0x1f68d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f68d4) {
            ctx->pc = 0x1F69D8u;
            goto label_1f69d8;
        }
    }
    ctx->pc = 0x1F68DCu;
    // 0x1f68dc: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1F68DCu;
    {
        const bool branch_taken_0x1f68dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F68E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F68DCu;
        // 0x1f68e0: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f68dc) {
            ctx->pc = 0x1F69D8u;
            goto label_1f69d8;
        }
    }
    ctx->pc = 0x1F68E4u;
label_1f68e4:
    // 0x1f68e4: 0xe6410010  swc1        $f1, 0x10($s2)
    ctx->pc = 0x1f68e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x1f68e8: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x1f68e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1f68ec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f68ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f68f0: 0x0  nop
    ctx->pc = 0x1f68f0u;
    // NOP
    // 0x1f68f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f68f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f68f8: 0xe6400014  swc1        $f0, 0x14($s2)
    ctx->pc = 0x1f68f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x1f68fc: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x1F68FCu;
    {
        const bool branch_taken_0x1f68fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F68FCu;
        // 0x1f6900: 0xe6420018  swc1        $f2, 0x18($s2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f68fc) {
            ctx->pc = 0x1F69D0u;
            goto label_1f69d0;
        }
    }
    ctx->pc = 0x1F6904u;
label_1f6904:
    // 0x1f6904: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1f6904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1f6908: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x1f6908u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1f690c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f690cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6910: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1f6910u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1f6914: 0xe6410010  swc1        $f1, 0x10($s2)
    ctx->pc = 0x1f6914u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x1f6918: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x1f6918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1f691c: 0x86060002  lh          $a2, 0x2($s0)
    ctx->pc = 0x1f691cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1f6920: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1f6920u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1f6924: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f6924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f6928: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1f6928u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f692c: 0x0  nop
    ctx->pc = 0x1f692cu;
    // NOP
    // 0x1f6930: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6930u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6934: 0xe6410014  swc1        $f1, 0x14($s2)
    ctx->pc = 0x1f6934u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x1f6938: 0xe6420018  swc1        $f2, 0x18($s2)
    ctx->pc = 0x1f6938u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x1f693c: 0x96060010  lhu         $a2, 0x10($s0)
    ctx->pc = 0x1f693cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1f6940: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1f6940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1f6944: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1f6944u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6948: 0x0  nop
    ctx->pc = 0x1f6948u;
    // NOP
    // 0x1f694c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f694cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6950: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1f6950u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1f6954: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1f6954u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1f6958: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x1f6958u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1f695c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1f695cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6960: 0x0  nop
    ctx->pc = 0x1f6960u;
    // NOP
    // 0x1f6964: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f6964u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f6968: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x1f6968u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x1f696c: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x1f696cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1f6970: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1f6970u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6974: 0x0  nop
    ctx->pc = 0x1f6974u;
    // NOP
    // 0x1f6978: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f6978u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f697c: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1f697cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1f6980: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x1f6980u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x1f6984: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1F6984u;
    {
        const bool branch_taken_0x1f6984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6984u;
        // 0x1f6988: 0xa464214a  sh          $a0, 0x214A($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 8522), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6984) {
            ctx->pc = 0x1F69D0u;
            goto label_1f69d0;
        }
    }
    ctx->pc = 0x1F698Cu;
label_1f698c:
    // 0x1f698c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f698cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f6990: 0xa460214a  sh          $zero, 0x214A($v1)
    ctx->pc = 0x1f6990u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57214Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x57214Au, _value); } while (0);
    // 0x1f6994: 0xe6410010  swc1        $f1, 0x10($s2)
    ctx->pc = 0x1f6994u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x1f6998: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x1f6998u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
    // 0x1f699c: 0xe6420018  swc1        $f2, 0x18($s2)
    ctx->pc = 0x1f699cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x1f69a0: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x1f69a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1f69a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f69a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f69a8: 0x0  nop
    ctx->pc = 0x1f69a8u;
    // NOP
    // 0x1f69ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f69acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f69b0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f69b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f69b4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1f69b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1f69b8: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x1f69b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1f69bc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f69bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f69c0: 0x0  nop
    ctx->pc = 0x1f69c0u;
    // NOP
    // 0x1f69c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f69c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f69c8: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x1f69c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x1f69cc: 0xe6420008  swc1        $f2, 0x8($s2)
    ctx->pc = 0x1f69ccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_1f69d0:
    // 0x1f69d0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1F69D0u;
    {
        const bool branch_taken_0x1f69d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F69D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F69D0u;
        // 0x1f69d4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f69d0) {
            ctx->pc = 0x1F6A0Cu;
            goto label_1f6a0c;
        }
    }
    ctx->pc = 0x1F69D8u;
label_1f69d8:
    // 0x1f69d8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f69d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f69dc: 0x90632143  lbu         $v1, 0x2143($v1)
    ctx->pc = 0x1f69dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f69e0: 0x2c61000d  sltiu       $at, $v1, 0xD
    ctx->pc = 0x1f69e0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x1f69e4: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F69E4u;
    {
        const bool branch_taken_0x1f69e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f69e4) {
            ctx->pc = 0x1F6A08u;
            goto label_1f6a08;
        }
    }
    ctx->pc = 0x1F69ECu;
    // 0x1f69ec: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1f69ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1f69f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f69f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f69f4: 0x24845d10  addiu       $a0, $a0, 0x5D10
    ctx->pc = 0x1f69f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23824));
    // 0x1f69f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f69f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f69fc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1f69fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f6a00: 0x600008  jr          $v1
    ctx->pc = 0x1F6A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1F68E4u: goto label_1f68e4;
            case 0x1F6904u: goto label_1f6904;
            case 0x1F698Cu: goto label_1f698c;
            case 0x1F69D0u: goto label_1f69d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F6A00u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1F6A08u;
label_1f6a08:
    // 0x1f6a08: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f6a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1f6a0c:
    // 0x1f6a0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f6a0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f6a10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f6a10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f6a14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f6a14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f6a18: 0x3e00008  jr          $ra
    ctx->pc = 0x1F6A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F6A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6A18u;
        // 0x1f6a1c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F6A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F6A20u;
}
