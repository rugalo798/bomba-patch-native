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

// Function: sub_002A0370
// Address: 0x2a0370 - 0x2a0a00
void sub_002A0370_0x2a0370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A0370_0x2a0370");
#endif

    switch (ctx->pc) {
        case 0x2a03c0u: goto label_2a03c0;
        case 0x2a03f8u: goto label_2a03f8;
        case 0x2a0404u: goto label_2a0404;
        case 0x2a043cu: goto label_2a043c;
        case 0x2a045cu: goto label_2a045c;
        case 0x2a0488u: goto label_2a0488;
        case 0x2a04b8u: goto label_2a04b8;
        case 0x2a04e4u: goto label_2a04e4;
        case 0x2a0524u: goto label_2a0524;
        case 0x2a0574u: goto label_2a0574;
        case 0x2a05a4u: goto label_2a05a4;
        case 0x2a05dcu: goto label_2a05dc;
        case 0x2a0608u: goto label_2a0608;
        case 0x2a062cu: goto label_2a062c;
        case 0x2a0638u: goto label_2a0638;
        case 0x2a0654u: goto label_2a0654;
        case 0x2a0664u: goto label_2a0664;
        case 0x2a0670u: goto label_2a0670;
        case 0x2a0684u: goto label_2a0684;
        case 0x2a06f0u: goto label_2a06f0;
        case 0x2a06fcu: goto label_2a06fc;
        case 0x2a0750u: goto label_2a0750;
        case 0x2a07d4u: goto label_2a07d4;
        case 0x2a07f0u: goto label_2a07f0;
        case 0x2a0838u: goto label_2a0838;
        case 0x2a0844u: goto label_2a0844;
        case 0x2a085cu: goto label_2a085c;
        case 0x2a0874u: goto label_2a0874;
        case 0x2a0880u: goto label_2a0880;
        case 0x2a0888u: goto label_2a0888;
        case 0x2a0894u: goto label_2a0894;
        case 0x2a08a0u: goto label_2a08a0;
        case 0x2a08bcu: goto label_2a08bc;
        case 0x2a08d4u: goto label_2a08d4;
        case 0x2a0910u: goto label_2a0910;
        case 0x2a091cu: goto label_2a091c;
        case 0x2a092cu: goto label_2a092c;
        case 0x2a0934u: goto label_2a0934;
        case 0x2a094cu: goto label_2a094c;
        case 0x2a095cu: goto label_2a095c;
        case 0x2a0978u: goto label_2a0978;
        case 0x2a0994u: goto label_2a0994;
        case 0x2a09a4u: goto label_2a09a4;
        case 0x2a09d0u: goto label_2a09d0;
        default: break;
    }

    ctx->pc = 0x2a0370u;

    // 0x2a0370: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2a0370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2a0374: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0378: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2a0378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2a037c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2a037cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2a0380: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2a0380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2a0384: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a0384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a0388: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a0388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a038c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2a038cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2a0390: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2a0390u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2a0394: 0xc4611720  lwc1        $f1, 0x1720($v1)
    ctx->pc = 0x2a0394u;
    { uint32_t bits = FAST_READ32(0x5C1720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a0398: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x2a0398u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x2a039c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a039cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a03a0: 0x0  nop
    ctx->pc = 0x2a03a0u;
    // NOP
    // 0x2a03a4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2a03a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a03a8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2A03A8u;
    {
        const bool branch_taken_0x2a03a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a03a8) {
            ctx->pc = 0x2A03ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A03A8u;
            // 0x2a03ac: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A03C0u;
            goto label_2a03c0;
        }
    }
    ctx->pc = 0x2A03B0u;
    // 0x2a03b0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a03b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a03b4: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x2a03b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x2a03b8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2A03B8u;
    {
        const bool branch_taken_0x2a03b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a03b8) {
            ctx->pc = 0x2A03D4u;
            goto label_2a03d4;
        }
    }
    ctx->pc = 0x2A03C0u;
label_2a03c0:
    // 0x2a03c0: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x2a03c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x2a03c4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a03c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a03c8: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x2a03c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x2a03cc: 0x0  nop
    ctx->pc = 0x2a03ccu;
    // NOP
    // 0x2a03d0: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x2a03d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
label_2a03d4:
    // 0x2a03d4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a03d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a03d8: 0x90631f20  lbu         $v1, 0x1F20($v1)
    ctx->pc = 0x2a03d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C1F20u));
    // 0x2a03dc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2a03dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2a03e0: 0x1460017b  bnez        $v1, . + 4 + (0x17B << 2)
    ctx->pc = 0x2A03E0u;
    {
        const bool branch_taken_0x2a03e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a03e0) {
            ctx->pc = 0x2A09D0u;
            goto label_2a09d0;
        }
    }
    ctx->pc = 0x2A03E8u;
    // 0x2a03e8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a03e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a03ec: 0x90451f21  lbu         $a1, 0x1F21($v0)
    ctx->pc = 0x2a03ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C1F21u));
    // 0x2a03f0: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A03F0u;
    SET_GPR_U32(ctx, 31, 0x2A03F8u);
    ctx->pc = 0x2A03F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A03F0u;
    // 0x2a03f4: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A03F0u, 0x2A03F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A03F8u;
label_2a03f8:
    // 0x2a03f8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a03f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a03fc: 0xc0a5748  jal         func_295D20
    ctx->pc = 0x2A03FCu;
    SET_GPR_U32(ctx, 31, 0x2A0404u);
    ctx->pc = 0x2A0400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A03FCu;
    // 0x2a0400: 0x90441f21  lbu         $a0, 0x1F21($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7969)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295D20u, 0x2A03FCu, 0x2A0404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0404u;
label_2a0404:
    // 0x2a0404: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0408: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a0408u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a040c: 0xc46e1c50  lwc1        $f14, 0x1C50($v1)
    ctx->pc = 0x2a040cu;
    { uint32_t bits = FAST_READ32(0x5C1C50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2a0410: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2a0410u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2a0414: 0xc4801c0c  lwc1        $f0, 0x1C0C($a0)
    ctx->pc = 0x2a0414u;
    { uint32_t bits = FAST_READ32(0x5C1C0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a0418: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x2a0418u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a041c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a041cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0420: 0xc46f1c58  lwc1        $f15, 0x1C58($v1)
    ctx->pc = 0x2a0420u;
    { uint32_t bits = FAST_READ32(0x5C1C58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x2a0424: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0428: 0xc4612030  lwc1        $f1, 0x2030($v1)
    ctx->pc = 0x2a0428u;
    { uint32_t bits = FAST_READ32(0x5C2030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a042c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a042cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0430: 0xe4a12034  swc1        $f1, 0x2034($a1)
    ctx->pc = 0x2a0430u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2034u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2034u, _value); } while (0); }
    // 0x2a0434: 0x1200010f  beqz        $s0, . + 4 + (0x10F << 2)
    ctx->pc = 0x2A0434u;
    {
        const bool branch_taken_0x2a0434 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0434u;
        // 0x2a0438: 0xe4602030  swc1        $f0, 0x2030($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8240), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0434) {
            ctx->pc = 0x2A0874u;
            goto label_2a0874;
        }
    }
    ctx->pc = 0x2A043Cu;
label_2a043c:
    // 0x2a043c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2a043cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a0440: 0x203001b  divu        $zero, $s0, $v1
    ctx->pc = 0x2a0440u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x2a0444: 0x1810  mfhi        $v1
    ctx->pc = 0x2a0444u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2a0448: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0448u;
    {
        const bool branch_taken_0x2a0448 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x2a0448) {
            ctx->pc = 0x2A044Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0448u;
            // 0x2a044c: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A045Cu;
            goto label_2a045c;
        }
    }
    ctx->pc = 0x2A0450u;
    // 0x2a0450: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a0450u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0454: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A0454u;
    {
        const bool branch_taken_0x2a0454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0454u;
        // 0x2a0458: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0454) {
            ctx->pc = 0x2A0474u;
            goto label_2a0474;
        }
    }
    ctx->pc = 0x2A045Cu;
label_2a045c:
    // 0x2a045c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2a045cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2a0460: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2a0460u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2a0464: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2a0464u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0468: 0x0  nop
    ctx->pc = 0x2a0468u;
    // NOP
    // 0x2a046c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2a046cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a0470: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x2a0470u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2a0474:
    // 0x2a0474: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x2a0474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2a0478: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x2a0478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a047c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a047cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0480: 0x450300ff  bc1tl       . + 4 + (0xFF << 2)
    ctx->pc = 0x2A0480u;
    {
        const bool branch_taken_0x2a0480 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0480) {
            ctx->pc = 0x2A0484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0480u;
            // 0x2a0484: 0xc7ac0070  lwc1        $f12, 0x70($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0880u;
            goto label_2a0880;
        }
    }
    ctx->pc = 0x2A0488u;
label_2a0488:
    // 0x2a0488: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a0488u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a048c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a048cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0490: 0xc480203c  lwc1        $f0, 0x203C($a0)
    ctx->pc = 0x2a0490u;
    { uint32_t bits = FAST_READ32(0x5C203Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a0494: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x2a0494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2a0498: 0xe4602040  swc1        $f0, 0x2040($v1)
    ctx->pc = 0x2a0498u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2040u, _value); } while (0); }
    // 0x2a049c: 0x204001b  divu        $zero, $s0, $a0
    ctx->pc = 0x2a049cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x2a04a0: 0x1810  mfhi        $v1
    ctx->pc = 0x2a04a0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2a04a4: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A04A4u;
    {
        const bool branch_taken_0x2a04a4 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x2a04a4) {
            ctx->pc = 0x2A04A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A04A4u;
            // 0x2a04a8: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A04B8u;
            goto label_2a04b8;
        }
    }
    ctx->pc = 0x2A04ACu;
    // 0x2a04ac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a04acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a04b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A04B0u;
    {
        const bool branch_taken_0x2a04b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A04B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A04B0u;
        // 0x2a04b4: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a04b0) {
            ctx->pc = 0x2A04D0u;
            goto label_2a04d0;
        }
    }
    ctx->pc = 0x2A04B8u;
label_2a04b8:
    // 0x2a04b8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2a04b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2a04bc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2a04bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2a04c0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2a04c0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a04c4: 0x0  nop
    ctx->pc = 0x2a04c4u;
    // NOP
    // 0x2a04c8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2a04c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a04cc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x2a04ccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2a04d0:
    // 0x2a04d0: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x2a04d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2a04d4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x2a04d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a04d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a04d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a04dc: 0x450300f0  bc1tl       . + 4 + (0xF0 << 2)
    ctx->pc = 0x2A04DCu;
    {
        const bool branch_taken_0x2a04dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a04dc) {
            ctx->pc = 0x2A04E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A04DCu;
            // 0x2a04e0: 0x3c023e4c  lui         $v0, 0x3E4C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A08A0u;
            goto label_2a08a0;
        }
    }
    ctx->pc = 0x2A04E4u;
label_2a04e4:
    // 0x2a04e4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a04e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a04e8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a04e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a04ec: 0xc4612044  lwc1        $f1, 0x2044($v1)
    ctx->pc = 0x2a04ecu;
    { uint32_t bits = FAST_READ32(0x5C2044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a04f0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2a04f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2a04f4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a04f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a04f8: 0xc4602054  lwc1        $f0, 0x2054($v1)
    ctx->pc = 0x2a04f8u;
    { uint32_t bits = FAST_READ32(0x5C2054u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a04fc: 0xe4812048  swc1        $f1, 0x2048($a0)
    ctx->pc = 0x2a04fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2048u, _value); } while (0); }
    // 0x2a0500: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0504: 0xe4602058  swc1        $f0, 0x2058($v1)
    ctx->pc = 0x2a0504u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2058u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2058u, _value); } while (0); }
    // 0x2a0508: 0x205001b  divu        $zero, $s0, $a1
    ctx->pc = 0x2a0508u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x2a050c: 0x1810  mfhi        $v1
    ctx->pc = 0x2a050cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2a0510: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0510u;
    {
        const bool branch_taken_0x2a0510 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x2a0510) {
            ctx->pc = 0x2A0514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0510u;
            // 0x2a0514: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0524u;
            goto label_2a0524;
        }
    }
    ctx->pc = 0x2A0518u;
    // 0x2a0518: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a0518u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a051c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A051Cu;
    {
        const bool branch_taken_0x2a051c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A051Cu;
        // 0x2a0520: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a051c) {
            ctx->pc = 0x2A053Cu;
            goto label_2a053c;
        }
    }
    ctx->pc = 0x2A0524u;
label_2a0524:
    // 0x2a0524: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2a0524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2a0528: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2a0528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2a052c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2a052cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0530: 0x0  nop
    ctx->pc = 0x2a0530u;
    // NOP
    // 0x2a0534: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2a0534u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a0538: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x2a0538u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2a053c:
    // 0x2a053c: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x2a053cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2a0540: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x2a0540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a0544: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a0544u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0548: 0x45000075  bc1f        . + 4 + (0x75 << 2)
    ctx->pc = 0x2A0548u;
    {
        const bool branch_taken_0x2a0548 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0548) {
            ctx->pc = 0x2A0720u;
            goto label_2a0720;
        }
    }
    ctx->pc = 0x2A0550u;
    // 0x2a0550: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0554: 0x90421f22  lbu         $v0, 0x1F22($v0)
    ctx->pc = 0x2a0554u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C1F22u));
    // 0x2a0558: 0x44000de  bltz        $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x2A0558u;
    {
        const bool branch_taken_0x2a0558 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2a0558) {
            ctx->pc = 0x2A08D4u;
            goto label_2a08d4;
        }
    }
    ctx->pc = 0x2A0560u;
    // 0x2a0560: 0x2841001d  slti        $at, $v0, 0x1D
    ctx->pc = 0x2a0560u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x2a0564: 0x102000db  beqz        $at, . + 4 + (0xDB << 2)
    ctx->pc = 0x2A0564u;
    {
        const bool branch_taken_0x2a0564 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0564) {
            ctx->pc = 0x2A08D4u;
            goto label_2a08d4;
        }
    }
    ctx->pc = 0x2A056Cu;
    // 0x2a056c: 0xc0a753c  jal         func_29D4F0
    ctx->pc = 0x2A056Cu;
    SET_GPR_U32(ctx, 31, 0x2A0574u);
    ctx->pc = 0x29D4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D4F0u, 0x2A056Cu, 0x2A0574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0574u;
label_2a0574:
    // 0x2a0574: 0x3c034340  lui         $v1, 0x4340
    ctx->pc = 0x2a0574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17216 << 16));
    // 0x2a0578: 0x3c0244ab  lui         $v0, 0x44AB
    ctx->pc = 0x2a0578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
    // 0x2a057c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2a057cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a0580: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x2a0580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x2a0584: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a0584u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a0588: 0x0  nop
    ctx->pc = 0x2a0588u;
    // NOP
    // 0x2a058c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x2a058cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x2a0590: 0x46010543  div.s       $f21, $f0, $f1
    ctx->pc = 0x2a0590u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2a0594: 0x0  nop
    ctx->pc = 0x2a0594u;
    // NOP
    // 0x2a0598: 0x0  nop
    ctx->pc = 0x2a0598u;
    // NOP
    // 0x2a059c: 0xc0a753c  jal         func_29D4F0
    ctx->pc = 0x2A059Cu;
    SET_GPR_U32(ctx, 31, 0x2A05A4u);
    ctx->pc = 0x29D4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D4F0u, 0x2A059Cu, 0x2A05A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A05A4u;
label_2a05a4:
    // 0x2a05a4: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x2a05a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x2a05a8: 0x3c0244ab  lui         $v0, 0x44AB
    ctx->pc = 0x2a05a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
    // 0x2a05ac: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2a05acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a05b0: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x2a05b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x2a05b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a05b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a05b8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2a05b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a05bc: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x2a05bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x2a05c0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a05c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a05c4: 0x90451f22  lbu         $a1, 0x1F22($v0)
    ctx->pc = 0x2a05c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C1F22u));
    // 0x2a05c8: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x2a05c8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2a05cc: 0x0  nop
    ctx->pc = 0x2a05ccu;
    // NOP
    // 0x2a05d0: 0x0  nop
    ctx->pc = 0x2a05d0u;
    // NOP
    // 0x2a05d4: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A05D4u;
    SET_GPR_U32(ctx, 31, 0x2A05DCu);
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A05D4u, 0x2A05DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A05DCu;
label_2a05dc:
    // 0x2a05dc: 0x27b30068  addiu       $s3, $sp, 0x68
    ctx->pc = 0x2a05dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2a05e0: 0x27b20078  addiu       $s2, $sp, 0x78
    ctx->pc = 0x2a05e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2a05e4: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x2a05e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a05e8: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x2a05e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a05ec: 0xc7a30070  lwc1        $f3, 0x70($sp)
    ctx->pc = 0x2a05ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2a05f0: 0xc7a20060  lwc1        $f2, 0x60($sp)
    ctx->pc = 0x2a05f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a05f4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2a05f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2a05f8: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x2a05f8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x2a05fc: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x2a05fcu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x2a0600: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x2A0600u;
    SET_GPR_U32(ctx, 31, 0x2A0608u);
    ctx->pc = 0x2A0604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0600u;
    // 0x2a0604: 0x4602131c  madd.s      $f12, $f2, $f2 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x2A0600u, 0x2A0608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0608u;
label_2a0608:
    // 0x2a0608: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a0608u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a060c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a060cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0610: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a0610u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a0614: 0xc7ac0070  lwc1        $f12, 0x70($sp)
    ctx->pc = 0x2a0614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2a0618: 0xc7ae0060  lwc1        $f14, 0x60($sp)
    ctx->pc = 0x2a0618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2a061c: 0xc64d0000  lwc1        $f13, 0x0($s2)
    ctx->pc = 0x2a061cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2a0620: 0xc66f0000  lwc1        $f15, 0x0($s3)
    ctx->pc = 0x2a0620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x2a0624: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A0624u;
    SET_GPR_U32(ctx, 31, 0x2A062Cu);
    ctx->pc = 0x2A0628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0624u;
    // 0x2a0628: 0xe4402044  swc1        $f0, 0x2044($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8260), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A0624u, 0x2A062Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A062Cu;
label_2a062c:
    // 0x2a062c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a062cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0630: 0xc261cc8  jal         func_987320
    ctx->pc = 0x2A0630u;
    SET_GPR_U32(ctx, 31, 0x2A0638u);
    ctx->pc = 0x2A0634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0630u;
    // 0x2a0634: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987320u, 0x2A0630u, 0x2A0638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0638u;
label_2a0638:
    // 0x2a0638: 0xc66d0000  lwc1        $f13, 0x0($s3)
    ctx->pc = 0x2a0638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2a063c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a063cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0640: 0xc64f0000  lwc1        $f15, 0x0($s2)
    ctx->pc = 0x2a0640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x2a0644: 0xc7ac0060  lwc1        $f12, 0x60($sp)
    ctx->pc = 0x2a0644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2a0648: 0xc7ae0070  lwc1        $f14, 0x70($sp)
    ctx->pc = 0x2a0648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2a064c: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A064Cu;
    SET_GPR_U32(ctx, 31, 0x2A0654u);
    ctx->pc = 0x2A0650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A064Cu;
    // 0x2a0650: 0xa462204c  sh          $v0, 0x204C($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 8268), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A064Cu, 0x2A0654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0654u;
label_2a0654:
    // 0x2a0654: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x2a0654u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a0658: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a065c: 0xc0a5748  jal         func_295D20
    ctx->pc = 0x2A065Cu;
    SET_GPR_U32(ctx, 31, 0x2A0664u);
    ctx->pc = 0x2A0660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A065Cu;
    // 0x2a0660: 0x90441f22  lbu         $a0, 0x1F22($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7970)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295D20u, 0x2A065Cu, 0x2A0664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0664u;
label_2a0664:
    // 0x2a0664: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a0664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0668: 0xc261cc8  jal         func_987320
    ctx->pc = 0x2A0668u;
    SET_GPR_U32(ctx, 31, 0x2A0670u);
    ctx->pc = 0x2A066Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0668u;
    // 0x2a066c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987320u, 0x2A0668u, 0x2A0670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0670u;
label_2a0670:
    // 0x2a0670: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a0670u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a0674: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0678: 0xa482204c  sh          $v0, 0x204C($a0)
    ctx->pc = 0x2a0678u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5C204Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C204Cu, _value); } while (0);
    // 0x2a067c: 0xc0a568c  jal         func_295A30
    ctx->pc = 0x2A067Cu;
    SET_GPR_U32(ctx, 31, 0x2A0684u);
    ctx->pc = 0x2A0680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A067Cu;
    // 0x2a0680: 0x90641f22  lbu         $a0, 0x1F22($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7970)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295A30u, 0x2A067Cu, 0x2A0684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0684u;
label_2a0684:
    // 0x2a0684: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0688: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a068c: 0x90441f22  lbu         $a0, 0x1F22($v0)
    ctx->pc = 0x2a068cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C1F22u));
    // 0x2a0690: 0xe460205c  swc1        $f0, 0x205C($v1)
    ctx->pc = 0x2a0690u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C205Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C205Cu, _value); } while (0); }
    // 0x2a0694: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2a0694u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2a0698: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a069c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2a069cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a06a0: 0x244214b4  addiu       $v0, $v0, 0x14B4
    ctx->pc = 0x2a06a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5300));
    // 0x2a06a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a06a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a06a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2a06a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2a06ac: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x2a06acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a06b0: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x2a06b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a06b4: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x2a06b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a06b8: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x2a06b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x2a06bc: 0xe7a10080  swc1        $f1, 0x80($sp)
    ctx->pc = 0x2a06bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2a06c0: 0xe7a20084  swc1        $f2, 0x84($sp)
    ctx->pc = 0x2a06c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x2a06c4: 0x46000805  abs.s       $f0, $f1
    ctx->pc = 0x2a06c4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x2a06c8: 0x46140043  div.s       $f1, $f0, $f20
    ctx->pc = 0x2a06c8u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x2a06cc: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x2a06ccu;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x2a06d0: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x2a06d0u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x2a06d4: 0x0  nop
    ctx->pc = 0x2a06d4u;
    // NOP
    // 0x2a06d8: 0x0  nop
    ctx->pc = 0x2a06d8u;
    // NOP
    // 0x2a06dc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a06dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a06e0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2A06E0u;
    {
        const bool branch_taken_0x2a06e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a06e0) {
            ctx->pc = 0x2A06E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A06E0u;
            // 0x2a06e4: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A06E8u;
            goto label_2a06e8;
        }
    }
    ctx->pc = 0x2A06E8u;
label_2a06e8:
    // 0x2a06e8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a06e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a06ec: 0xe4412050  swc1        $f1, 0x2050($v0)
    ctx->pc = 0x2a06ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2050u, _value); } while (0); }
label_2a06f0:
    // 0x2a06f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a06f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a06f4: 0xc0a568c  jal         func_295A30
    ctx->pc = 0x2A06F4u;
    SET_GPR_U32(ctx, 31, 0x2A06FCu);
    ctx->pc = 0x2A06F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A06F4u;
    // 0x2a06f8: 0x90441f21  lbu         $a0, 0x1F21($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7969)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295A30u, 0x2A06F4u, 0x2A06FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A06FCu;
label_2a06fc:
    // 0x2a06fc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a06fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0700: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A0700u;
    {
        const bool branch_taken_0x2a0700 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0700u;
        // 0x2a0704: 0xe4602054  swc1        $f0, 0x2054($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8276), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0700) {
            ctx->pc = 0x2A0720u;
            goto label_2a0720;
        }
    }
    ctx->pc = 0x2A0708u;
    // 0x2a0708: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0708u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a070c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a070cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a0710: 0xc4612044  lwc1        $f1, 0x2044($v1)
    ctx->pc = 0x2a0710u;
    { uint32_t bits = FAST_READ32(0x5C2044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a0714: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0718: 0xe4602058  swc1        $f0, 0x2058($v1)
    ctx->pc = 0x2a0718u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2058u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2058u, _value); } while (0); }
    // 0x2a071c: 0xe4812048  swc1        $f1, 0x2048($a0)
    ctx->pc = 0x2a071cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2048u, _value); } while (0); }
label_2a0720:
    // 0x2a0720: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a0720u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a0724: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0728: 0xc4802060  lwc1        $f0, 0x2060($a0)
    ctx->pc = 0x2a0728u;
    { uint32_t bits = FAST_READ32(0x5C2060u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a072c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2a072cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a0730: 0xe4602064  swc1        $f0, 0x2064($v1)
    ctx->pc = 0x2a0730u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2064u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2064u, _value); } while (0); }
    // 0x2a0734: 0x204001b  divu        $zero, $s0, $a0
    ctx->pc = 0x2a0734u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x2a0738: 0x1810  mfhi        $v1
    ctx->pc = 0x2a0738u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2a073c: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A073Cu;
    {
        const bool branch_taken_0x2a073c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x2a073c) {
            ctx->pc = 0x2A0740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A073Cu;
            // 0x2a0740: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0750u;
            goto label_2a0750;
        }
    }
    ctx->pc = 0x2A0744u;
    // 0x2a0744: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a0744u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0748: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A0748u;
    {
        const bool branch_taken_0x2a0748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0748u;
        // 0x2a074c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0748) {
            ctx->pc = 0x2A0768u;
            goto label_2a0768;
        }
    }
    ctx->pc = 0x2A0750u;
label_2a0750:
    // 0x2a0750: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2a0750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2a0754: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2a0754u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2a0758: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2a0758u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a075c: 0x0  nop
    ctx->pc = 0x2a075cu;
    // NOP
    // 0x2a0760: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2a0760u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a0764: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x2a0764u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2a0768:
    // 0x2a0768: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x2a0768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2a076c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x2a076cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a0770: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a0770u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0774: 0x45000039  bc1f        . + 4 + (0x39 << 2)
    ctx->pc = 0x2A0774u;
    {
        const bool branch_taken_0x2a0774 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0774) {
            ctx->pc = 0x2A085Cu;
            goto label_2a085c;
        }
    }
    ctx->pc = 0x2A077Cu;
    // 0x2a077c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a077cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0780: 0x90631f21  lbu         $v1, 0x1F21($v1)
    ctx->pc = 0x2a0780u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C1F21u));
    // 0x2a0784: 0x28610017  slti        $at, $v1, 0x17
    ctx->pc = 0x2a0784u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2a0788: 0x10200086  beqz        $at, . + 4 + (0x86 << 2)
    ctx->pc = 0x2A0788u;
    {
        const bool branch_taken_0x2a0788 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0788) {
            ctx->pc = 0x2A09A4u;
            goto label_2a09a4;
        }
    }
    ctx->pc = 0x2A0790u;
    // 0x2a0790: 0x12000084  beqz        $s0, . + 4 + (0x84 << 2)
    ctx->pc = 0x2A0790u;
    {
        const bool branch_taken_0x2a0790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0790) {
            ctx->pc = 0x2A09A4u;
            goto label_2a09a4;
        }
    }
    ctx->pc = 0x2A0798u;
    // 0x2a0798: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2a0798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2a079c: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A079Cu;
    {
        const bool branch_taken_0x2a079c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a079c) {
            ctx->pc = 0x2A07A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A079Cu;
            // 0x2a07a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A07B0u;
            goto label_2a07b0;
        }
    }
    ctx->pc = 0x2A07A4u;
    // 0x2a07a4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2a07a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2a07a8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2a07a8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2a07ac: 0x2010  mfhi        $a0
    ctx->pc = 0x2a07acu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2a07b0:
    // 0x2a07b0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2a07b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a07b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a07b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a07b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2a07b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a07bc: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2a07bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2a07c0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2a07c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2a07c4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2a07c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a07c8: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x2a07c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2a07cc: 0xc09c7f4  jal         func_271FD0
    ctx->pc = 0x2A07CCu;
    SET_GPR_U32(ctx, 31, 0x2A07D4u);
    ctx->pc = 0x2A07D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A07CCu;
    // 0x2a07d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271FD0u, 0x2A07CCu, 0x2A07D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A07D4u;
label_2a07d4:
    // 0x2a07d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a07d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a07d8: 0x27b20064  addiu       $s2, $sp, 0x64
    ctx->pc = 0x2a07d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x2a07dc: 0xc4401870  lwc1        $f0, 0x1870($v0)
    ctx->pc = 0x2a07dcu;
    { uint32_t bits = FAST_READ32(0x571870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a07e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a07e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a07e4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2a07e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2a07e8: 0xc09c7f4  jal         func_271FD0
    ctx->pc = 0x2A07E8u;
    SET_GPR_U32(ctx, 31, 0x2A07F0u);
    ctx->pc = 0x2A07ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A07E8u;
    // 0x2a07ec: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x271FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271FD0u, 0x2A07E8u, 0x2A07F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A07F0u;
label_2a07f0:
    // 0x2a07f0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2a07f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2a07f4: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x2a07f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a07f8: 0xc4621870  lwc1        $f2, 0x1870($v1)
    ctx->pc = 0x2a07f8u;
    { uint32_t bits = FAST_READ32(0x571870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a07fc: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x2a07fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0800: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2A0800u;
    {
        const bool branch_taken_0x2a0800 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0800) {
            ctx->pc = 0x2A0804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0800u;
            // 0x2a0804: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0808u;
            goto label_2a0808;
        }
    }
    ctx->pc = 0x2A0808u;
label_2a0808:
    // 0x2a0808: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a080c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a080cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a0810: 0xe4622060  swc1        $f2, 0x2060($v1)
    ctx->pc = 0x2a0810u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2060u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2060u, _value); } while (0); }
    // 0x2a0814: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2a0814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2a0818: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a081c: 0xc4611454  lwc1        $f1, 0x1454($v1)
    ctx->pc = 0x2a081cu;
    { uint32_t bits = FAST_READ32(0x5C1454u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a0820: 0xc4801444  lwc1        $f0, 0x1444($a0)
    ctx->pc = 0x2a0820u;
    { uint32_t bits = FAST_READ32(0x5C1444u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a0824: 0xe6420000  swc1        $f2, 0x0($s2)
    ctx->pc = 0x2a0824u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2a0828: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a082c: 0xe4a12068  swc1        $f1, 0x2068($a1)
    ctx->pc = 0x2a082cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C2068u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2068u, _value); } while (0); }
    // 0x2a0830: 0x12000037  beqz        $s0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2A0830u;
    {
        const bool branch_taken_0x2a0830 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0830u;
        // 0x2a0834: 0xe460206c  swc1        $f0, 0x206C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8300), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0830) {
            ctx->pc = 0x2A0910u;
            goto label_2a0910;
        }
    }
    ctx->pc = 0x2A0838u;
label_2a0838:
    // 0x2a0838: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2a0838u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2a083c: 0x50600037  beql        $v1, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x2A083Cu;
    {
        const bool branch_taken_0x2a083c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a083c) {
            ctx->pc = 0x2A0840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A083Cu;
            // 0x2a0840: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A091Cu;
            goto label_2a091c;
        }
    }
    ctx->pc = 0x2A0844u;
label_2a0844:
    // 0x2a0844: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0848: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x2a0848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2a084c: 0x8c652070  lw          $a1, 0x2070($v1)
    ctx->pc = 0x2a084cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C2070u));
    // 0x2a0850: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0854: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x2a0854u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x2a0858: 0xac642070  sw          $a0, 0x2070($v1)
    ctx->pc = 0x2a0858u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8304), GPR_U32(ctx, 4));
label_2a085c:
    // 0x2a085c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a085cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a0860: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0864: 0x90841f20  lbu         $a0, 0x1F20($a0)
    ctx->pc = 0x2a0864u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C1F20u));
    // 0x2a0868: 0x34840001  ori         $a0, $a0, 0x1
    ctx->pc = 0x2a0868u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x2a086c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x2A086Cu;
    {
        const bool branch_taken_0x2a086c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A086Cu;
        // 0x2a0870: 0xa0641f20  sb          $a0, 0x1F20($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7968), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a086c) {
            ctx->pc = 0x2A09D0u;
            goto label_2a09d0;
        }
    }
    ctx->pc = 0x2A0874u;
label_2a0874:
    // 0x2a0874: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0878: 0x1000fef0  b           . + 4 + (-0x110 << 2)
    ctx->pc = 0x2A0878u;
    {
        const bool branch_taken_0x2a0878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0878u;
        // 0x2a087c: 0xe4602034  swc1        $f0, 0x2034($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8244), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0878) {
            ctx->pc = 0x2A043Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a043c;
        }
    }
    ctx->pc = 0x2A0880u;
label_2a0880:
    // 0x2a0880: 0xc261ddc  jal         func_987770
    ctx->pc = 0x2A0880u;
    SET_GPR_U32(ctx, 31, 0x2A0888u);
    ctx->pc = 0x2A0884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0880u;
    // 0x2a0884: 0xc7ad0078  lwc1        $f13, 0x78($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x2A0880u, 0x2A0888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0888u;
label_2a0888:
    // 0x2a0888: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x2a0888u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a088c: 0xc261cc8  jal         func_987320
    ctx->pc = 0x2A088Cu;
    SET_GPR_U32(ctx, 31, 0x2A0894u);
    ctx->pc = 0x2A0890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A088Cu;
    // 0x2a0890: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987320u, 0x2A088Cu, 0x2A0894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0894u;
label_2a0894:
    // 0x2a0894: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0894u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0898: 0x1000fefb  b           . + 4 + (-0x105 << 2)
    ctx->pc = 0x2A0898u;
    {
        const bool branch_taken_0x2a0898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0898u;
        // 0x2a089c: 0xa4622038  sh          $v0, 0x2038($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 8248), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0898) {
            ctx->pc = 0x2A0488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0488;
        }
    }
    ctx->pc = 0x2A08A0u;
label_2a08a0:
    // 0x2a08a0: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x2a08a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x2a08a4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x2a08a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x2a08a8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2a08a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a08ac: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x2a08acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2a08b0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x2a08b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2a08b4: 0xc0a65f0  jal         func_2997C0
    ctx->pc = 0x2A08B4u;
    SET_GPR_U32(ctx, 31, 0x2A08BCu);
    ctx->pc = 0x2A08B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A08B4u;
    // 0x2a08b8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2997C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2997C0u, 0x2A08B4u, 0x2A08BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A08BCu;
label_2a08bc:
    // 0x2a08bc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a08bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a08c0: 0x1600ff08  bnez        $s0, . + 4 + (-0xF8 << 2)
    ctx->pc = 0x2A08C0u;
    {
        const bool branch_taken_0x2a08c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A08C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A08C0u;
        // 0x2a08c4: 0xe460203c  swc1        $f0, 0x203C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8252), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a08c0) {
            ctx->pc = 0x2A04E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a04e4;
        }
    }
    ctx->pc = 0x2A08C8u;
    // 0x2a08c8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a08c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a08cc: 0x1000ff05  b           . + 4 + (-0xFB << 2)
    ctx->pc = 0x2A08CCu;
    {
        const bool branch_taken_0x2a08cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A08D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A08CCu;
        // 0x2a08d0: 0xe4602040  swc1        $f0, 0x2040($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8256), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a08cc) {
            ctx->pc = 0x2A04E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a04e4;
        }
    }
    ctx->pc = 0x2A08D4u;
label_2a08d4:
    // 0x2a08d4: 0x3c034912  lui         $v1, 0x4912
    ctx->pc = 0x2a08d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18706 << 16));
    // 0x2a08d8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a08d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a08dc: 0x34647c00  ori         $a0, $v1, 0x7C00
    ctx->pc = 0x2a08dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)31744);
    // 0x2a08e0: 0xac442044  sw          $a0, 0x2044($v0)
    ctx->pc = 0x2a08e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C2044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2044u, _value); } while (0);
    // 0x2a08e4: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x2a08e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x2a08e8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a08e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a08ec: 0xa443204c  sh          $v1, 0x204C($v0)
    ctx->pc = 0x2a08ecu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C204Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C204Cu, _value); } while (0);
    // 0x2a08f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a08f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a08f4: 0xa443204e  sh          $v1, 0x204E($v0)
    ctx->pc = 0x2a08f4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C204Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C204Eu, _value); } while (0);
    // 0x2a08f8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a08f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a08fc: 0x3c03447a  lui         $v1, 0x447A
    ctx->pc = 0x2a08fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
    // 0x2a0900: 0xac40205c  sw          $zero, 0x205C($v0)
    ctx->pc = 0x2a0900u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C205Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C205Cu, _value); } while (0);
    // 0x2a0904: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a0904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a0908: 0x1000ff79  b           . + 4 + (-0x87 << 2)
    ctx->pc = 0x2A0908u;
    {
        const bool branch_taken_0x2a0908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0908u;
        // 0x2a090c: 0xac432050  sw          $v1, 0x2050($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8272), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0908) {
            ctx->pc = 0x2A06F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a06f0;
        }
    }
    ctx->pc = 0x2A0910u;
label_2a0910:
    // 0x2a0910: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0910u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a0914: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x2A0914u;
    {
        const bool branch_taken_0x2a0914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0914u;
        // 0x2a0918: 0xe4622064  swc1        $f2, 0x2064($v1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8292), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0914) {
            ctx->pc = 0x2A0838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0838;
        }
    }
    ctx->pc = 0x2A091Cu;
label_2a091c:
    // 0x2a091c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2a091cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a0920: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2a0920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a0924: 0xc09c024  jal         func_270090
    ctx->pc = 0x2A0924u;
    SET_GPR_U32(ctx, 31, 0x2A092Cu);
    ctx->pc = 0x2A0928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0924u;
    // 0x2a0928: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x270090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270090u, 0x2A0924u, 0x2A092Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A092Cu;
label_2a092c:
    // 0x2a092c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A092Cu;
    {
        const bool branch_taken_0x2a092c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a092c) {
            ctx->pc = 0x2A0930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A092Cu;
            // 0x2a0930: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A094Cu;
            goto label_2a094c;
        }
    }
    ctx->pc = 0x2A0934u;
label_2a0934:
    // 0x2a0934: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a0934u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a0938: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a0938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a093c: 0x8c842070  lw          $a0, 0x2070($a0)
    ctx->pc = 0x2a093cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C2070u));
    // 0x2a0940: 0x34840001  ori         $a0, $a0, 0x1
    ctx->pc = 0x2a0940u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x2a0944: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x2A0944u;
    {
        const bool branch_taken_0x2a0944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0944u;
        // 0x2a0948: 0xac642070  sw          $a0, 0x2070($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8304), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0944) {
            ctx->pc = 0x2A085Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a085c;
        }
    }
    ctx->pc = 0x2A094Cu;
label_2a094c:
    // 0x2a094c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2a094cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a0950: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2a0950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a0954: 0xc09c024  jal         func_270090
    ctx->pc = 0x2A0954u;
    SET_GPR_U32(ctx, 31, 0x2A095Cu);
    ctx->pc = 0x2A0958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0954u;
    // 0x2a0958: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x270090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270090u, 0x2A0954u, 0x2A095Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A095Cu;
label_2a095c:
    // 0x2a095c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2A095Cu;
    {
        const bool branch_taken_0x2a095c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a095c) {
            ctx->pc = 0x2A0934u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0934;
        }
    }
    ctx->pc = 0x2A0964u;
    // 0x2a0964: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2a0964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2a0968: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2a0968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a096c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2a096cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a0970: 0xc09c024  jal         func_270090
    ctx->pc = 0x2A0970u;
    SET_GPR_U32(ctx, 31, 0x2A0978u);
    ctx->pc = 0x2A0974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0970u;
    // 0x2a0974: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x270090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270090u, 0x2A0970u, 0x2A0978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0978u;
label_2a0978:
    // 0x2a0978: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2A0978u;
    {
        const bool branch_taken_0x2a0978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0978) {
            ctx->pc = 0x2A0934u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0934;
        }
    }
    ctx->pc = 0x2A0980u;
    // 0x2a0980: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2a0980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2a0984: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2a0984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2a0988: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2a0988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a098c: 0xc09c024  jal         func_270090
    ctx->pc = 0x2A098Cu;
    SET_GPR_U32(ctx, 31, 0x2A0994u);
    ctx->pc = 0x2A0990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A098Cu;
    // 0x2a0990: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x270090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270090u, 0x2A098Cu, 0x2A0994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0994u;
label_2a0994:
    // 0x2a0994: 0x1040ffab  beqz        $v0, . + 4 + (-0x55 << 2)
    ctx->pc = 0x2A0994u;
    {
        const bool branch_taken_0x2a0994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0994) {
            ctx->pc = 0x2A0844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0844;
        }
    }
    ctx->pc = 0x2A099Cu;
    // 0x2a099c: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2A099Cu;
    {
        const bool branch_taken_0x2a099c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a099c) {
            ctx->pc = 0x2A0934u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0934;
        }
    }
    ctx->pc = 0x2A09A4u;
label_2a09a4:
    // 0x2a09a4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a09a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a09a8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a09a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a09ac: 0xac602060  sw          $zero, 0x2060($v1)
    ctx->pc = 0x2a09acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2060u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2060u, _value); } while (0);
    // 0x2a09b0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a09b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a09b4: 0xac802064  sw          $zero, 0x2064($a0)
    ctx->pc = 0x2a09b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2064u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2064u, _value); } while (0);
    // 0x2a09b8: 0x8c652070  lw          $a1, 0x2070($v1)
    ctx->pc = 0x2a09b8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C2070u));
    // 0x2a09bc: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x2a09bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2a09c0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a09c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a09c4: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x2a09c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x2a09c8: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x2A09C8u;
    {
        const bool branch_taken_0x2a09c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A09CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A09C8u;
        // 0x2a09cc: 0xac642070  sw          $a0, 0x2070($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8304), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a09c8) {
            ctx->pc = 0x2A085Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a085c;
        }
    }
    ctx->pc = 0x2A09D0u;
label_2a09d0:
    // 0x2a09d0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2a09d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a09d4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2a09d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2a09d8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2a09d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a09dc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2a09dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2a09e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2a09e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a09e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a09e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a09e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a09e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a09ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2A09ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A09ECu;
        // 0x2a09f0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A09ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A09F4u;
    // 0x2a09f4: 0x0  nop
    ctx->pc = 0x2a09f4u;
    // NOP
    // 0x2a09f8: 0x0  nop
    ctx->pc = 0x2a09f8u;
    // NOP
    // 0x2a09fc: 0x0  nop
    ctx->pc = 0x2a09fcu;
    // NOP
    ctx->pc = 0x2a0a00u;
}
