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

// Function: sub_00182780
// Address: 0x182780 - 0x182b20
void sub_00182780_0x182780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182780_0x182780");
#endif

    switch (ctx->pc) {
        case 0x1827a8u: goto label_1827a8;
        case 0x18281cu: goto label_18281c;
        case 0x182878u: goto label_182878;
        case 0x18291cu: goto label_18291c;
        case 0x1829b4u: goto label_1829b4;
        case 0x182a00u: goto label_182a00;
        case 0x182a14u: goto label_182a14;
        case 0x182a38u: goto label_182a38;
        case 0x182a40u: goto label_182a40;
        case 0x182a54u: goto label_182a54;
        case 0x182ad0u: goto label_182ad0;
        case 0x182adcu: goto label_182adc;
        default: break;
    }

    ctx->pc = 0x182780u;

    // 0x182780: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x182780u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x182784: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x182784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x182788: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x182788u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x18278c: 0x8c42fa88  lw          $v0, -0x578($v0)
    ctx->pc = 0x18278cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA88u));
    // 0x182790: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x182790u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x182794: 0x84c2000a  lh          $v0, 0xA($a2)
    ctx->pc = 0x182794u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x182798: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x182798u;
    {
        const bool branch_taken_0x182798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x182798) {
            ctx->pc = 0x18279Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182798u;
            // 0x18279c: 0x84c3000c  lh          $v1, 0xC($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1827A8u;
            goto label_1827a8;
        }
    }
    ctx->pc = 0x1827A0u;
    // 0x1827a0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1827A0u;
    {
        const bool branch_taken_0x1827a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1827A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1827A0u;
        // 0x1827a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1827a0) {
            ctx->pc = 0x1827D0u;
            goto label_1827d0;
        }
    }
    ctx->pc = 0x1827A8u;
label_1827a8:
    // 0x1827a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1827a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1827ac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1827acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1827b0: 0x0  nop
    ctx->pc = 0x1827b0u;
    // NOP
    // 0x1827b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1827b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1827b8: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1827b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1827bc: 0x84c30010  lh          $v1, 0x10($a2)
    ctx->pc = 0x1827bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1827c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1827c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1827c4: 0x0  nop
    ctx->pc = 0x1827c4u;
    // NOP
    // 0x1827c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1827c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1827cc: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1827ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_1827d0:
    // 0x1827d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1827D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1827D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1827D8u;
    // 0x1827d8: 0x0  nop
    ctx->pc = 0x1827d8u;
    // NOP
    // 0x1827dc: 0x0  nop
    ctx->pc = 0x1827dcu;
    // NOP
    // 0x1827e0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1827e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1827e4: 0x8c42fa88  lw          $v0, -0x578($v0)
    ctx->pc = 0x1827e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA88u));
    // 0x1827e8: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x1827e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1827ec: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x1827ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1827f0: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x1827F0u;
    {
        const bool branch_taken_0x1827f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1827f0) {
            ctx->pc = 0x1827F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1827F0u;
            // 0x1827f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18287Cu;
            goto label_18287c;
        }
    }
    ctx->pc = 0x1827F8u;
    // 0x1827f8: 0x84620002  lh          $v0, 0x2($v1)
    ctx->pc = 0x1827f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1827fc: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1827fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182800: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182800u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182804: 0x0  nop
    ctx->pc = 0x182804u;
    // NOP
    // 0x182808: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182808u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18280c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18280cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x182810: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x182810u;
    {
        const bool branch_taken_0x182810 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x182810) {
            ctx->pc = 0x182878u;
            goto label_182878;
        }
    }
    ctx->pc = 0x182818u;
    // 0x182818: 0x84620006  lh          $v0, 0x6($v1)
    ctx->pc = 0x182818u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_18281c:
    // 0x18281c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18281cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182820: 0x0  nop
    ctx->pc = 0x182820u;
    // NOP
    // 0x182824: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182824u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182828: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x182828u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18282c: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x18282Cu;
    {
        const bool branch_taken_0x18282c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18282c) {
            ctx->pc = 0x182878u;
            goto label_182878;
        }
    }
    ctx->pc = 0x182834u;
    // 0x182834: 0x84620004  lh          $v0, 0x4($v1)
    ctx->pc = 0x182834u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x182838: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x182838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18283c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18283cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182840: 0x0  nop
    ctx->pc = 0x182840u;
    // NOP
    // 0x182844: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182844u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182848: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x182848u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18284c: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x18284Cu;
    {
        const bool branch_taken_0x18284c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18284c) {
            ctx->pc = 0x182878u;
            goto label_182878;
        }
    }
    ctx->pc = 0x182854u;
    // 0x182854: 0x84620008  lh          $v0, 0x8($v1)
    ctx->pc = 0x182854u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x182858: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182858u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18285c: 0x0  nop
    ctx->pc = 0x18285cu;
    // NOP
    // 0x182860: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182860u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182864: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x182864u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x182868: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x182868u;
    {
        const bool branch_taken_0x182868 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x182868) {
            ctx->pc = 0x182878u;
            goto label_182878;
        }
    }
    ctx->pc = 0x182870u;
    // 0x182870: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x182870u;
    {
        const bool branch_taken_0x182870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182870u;
        // 0x182874: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182870) {
            ctx->pc = 0x18287Cu;
            goto label_18287c;
        }
    }
    ctx->pc = 0x182878u;
label_182878:
    // 0x182878: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x182878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18287c:
    // 0x18287c: 0x3e00008  jr          $ra
    ctx->pc = 0x18287Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18287Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182884u;
    // 0x182884: 0x0  nop
    ctx->pc = 0x182884u;
    // NOP
    // 0x182888: 0x0  nop
    ctx->pc = 0x182888u;
    // NOP
    // 0x18288c: 0x0  nop
    ctx->pc = 0x18288cu;
    // NOP
    // 0x182890: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x182890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x182894: 0x3c0a0050  lui         $t2, 0x50
    ctx->pc = 0x182894u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)80 << 16));
    // 0x182898: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x182898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x18289c: 0x3c090050  lui         $t1, 0x50
    ctx->pc = 0x18289cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)80 << 16));
    // 0x1828a0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1828a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1828a4: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x1828a4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x1828a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1828a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1828ac: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1828acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1828b0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1828b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1828b4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1828b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1828b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1828b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1828bc: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1828bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1828c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1828c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1828c4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1828c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1828c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1828c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1828cc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1828ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1828d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1828d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1828d4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1828d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1828d8: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x1828d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1828dc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1828dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1828e0: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x1828e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1828e4: 0x2484fab8  addiu       $a0, $a0, -0x548
    ctx->pc = 0x1828e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965944));
    // 0x1828e8: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x1828e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1828ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1828ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1828f0: 0xe542faa0  swc1        $f2, -0x560($t2)
    ctx->pc = 0x1828f0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFAA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFAA0u, _value); } while (0); }
    // 0x1828f4: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1828f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1828f8: 0xe521faa4  swc1        $f1, -0x55C($t1)
    ctx->pc = 0x1828f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFAA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFAA4u, _value); } while (0); }
    // 0x1828fc: 0xe500faa8  swc1        $f0, -0x558($t0)
    ctx->pc = 0x1828fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFAA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFAA8u, _value); } while (0); }
    // 0x182900: 0xc4e20000  lwc1        $f2, 0x0($a3)
    ctx->pc = 0x182900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x182904: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x182904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182908: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x182908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18290c: 0xe4c2faac  swc1        $f2, -0x554($a2)
    ctx->pc = 0x18290cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFAACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFAACu, _value); } while (0); }
    // 0x182910: 0xe461fab0  swc1        $f1, -0x550($v1)
    ctx->pc = 0x182910u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFAB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFAB0u, _value); } while (0); }
    // 0x182914: 0xc070f60  jal         func_1C3D80
    ctx->pc = 0x182914u;
    SET_GPR_U32(ctx, 31, 0x18291Cu);
    ctx->pc = 0x182918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182914u;
    // 0x182918: 0xe440fab4  swc1        $f0, -0x54C($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294965940), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3D80u, 0x182914u, 0x18291Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18291Cu;
label_18291c:
    // 0x18291c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x18291cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182920: 0x3c090050  lui         $t1, 0x50
    ctx->pc = 0x182920u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)80 << 16));
    // 0x182924: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x182924u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x182928: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x182928u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x18292c: 0x3c0a3f80  lui         $t2, 0x3F80
    ctx->pc = 0x18292cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)16256 << 16));
    // 0x182930: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x182930u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x182934: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x182934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x182938: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x182938u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18293c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18293cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x182940: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x182940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x182944: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x182944u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182948: 0x0  nop
    ctx->pc = 0x182948u;
    // NOP
    // 0x18294c: 0xe521fae0  swc1        $f1, -0x520($t1)
    ctx->pc = 0x18294cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFAE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFAE0u, _value); } while (0); }
    // 0x182950: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x182950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182954: 0xe501fae4  swc1        $f1, -0x51C($t0)
    ctx->pc = 0x182954u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFAE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFAE4u, _value); } while (0); }
    // 0x182958: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x182958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18295c: 0xe4e1fae8  swc1        $f1, -0x518($a3)
    ctx->pc = 0x18295cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFAE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFAE8u, _value); } while (0); }
    // 0x182960: 0xaccafaec  sw          $t2, -0x514($a2)
    ctx->pc = 0x182960u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x4FFAECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFAECu, _value); } while (0);
    // 0x182964: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x182964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182968: 0xe4a1faf0  swc1        $f1, -0x510($a1)
    ctx->pc = 0x182968u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFAF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFAF0u, _value); } while (0); }
    // 0x18296c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x18296cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182970: 0xe481faf4  swc1        $f1, -0x50C($a0)
    ctx->pc = 0x182970u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFAF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFAF4u, _value); } while (0); }
    // 0x182974: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x182974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182978: 0xe461faf8  swc1        $f1, -0x508($v1)
    ctx->pc = 0x182978u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFAF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFAF8u, _value); } while (0); }
    // 0x18297c: 0xac4afafc  sw          $t2, -0x504($v0)
    ctx->pc = 0x18297cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x4FFAFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFAFCu, _value); } while (0);
    // 0x182980: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x182980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182984: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x182984u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x182988: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x182988u;
    {
        const bool branch_taken_0x182988 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x182988) {
            ctx->pc = 0x1829B4u;
            goto label_1829b4;
        }
    }
    ctx->pc = 0x182990u;
    // 0x182990: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x182990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x182994: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x182994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x182998: 0x8c65fa90  lw          $a1, -0x570($v1)
    ctx->pc = 0x182998u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA90u));
    // 0x18299c: 0x8c44fa88  lw          $a0, -0x578($v0)
    ctx->pc = 0x18299cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA88u));
    // 0x1829a0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1829a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1829a4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1829a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1829a8: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x1829a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x1829ac: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1829ACu;
    {
        const bool branch_taken_0x1829ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1829B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1829ACu;
        // 0x1829b0: 0xafa20088  sw          $v0, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1829ac) {
            ctx->pc = 0x1829D4u;
            goto label_1829d4;
        }
    }
    ctx->pc = 0x1829B4u;
label_1829b4:
    // 0x1829b4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1829b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1829b8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1829b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1829bc: 0x8c65fa90  lw          $a1, -0x570($v1)
    ctx->pc = 0x1829bcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA90u));
    // 0x1829c0: 0x8c44fa88  lw          $a0, -0x578($v0)
    ctx->pc = 0x1829c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA88u));
    // 0x1829c4: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x1829c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1829c8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x1829c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1829cc: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x1829ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x1829d0: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x1829d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
label_1829d4:
    // 0x1829d4: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x1829d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1829d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1829d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1829dc: 0x0  nop
    ctx->pc = 0x1829dcu;
    // NOP
    // 0x1829e0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1829e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1829e4: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x1829E4u;
    {
        const bool branch_taken_0x1829e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1829e4) {
            ctx->pc = 0x1829E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1829E4u;
            // 0x1829e8: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182A00u;
            goto label_182a00;
        }
    }
    ctx->pc = 0x1829ECu;
    // 0x1829ec: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x1829ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1829f0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1829f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1829f4: 0xafa30084  sw          $v1, 0x84($sp)
    ctx->pc = 0x1829f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
    // 0x1829f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1829F8u;
    {
        const bool branch_taken_0x1829f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1829FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1829F8u;
        // 0x1829fc: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1829f8) {
            ctx->pc = 0x182A0Cu;
            goto label_182a0c;
        }
    }
    ctx->pc = 0x182A00u;
label_182a00:
    // 0x182a00: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x182a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x182a04: 0xafa30084  sw          $v1, 0x84($sp)
    ctx->pc = 0x182a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
    // 0x182a08: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x182a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
label_182a0c:
    // 0x182a0c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x182a0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182a10: 0x27b60080  addiu       $s6, $sp, 0x80
    ctx->pc = 0x182a10u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_182a14:
    // 0x182a14: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x182a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x182a18: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x182a18u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x182a1c: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x182a1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x182a20: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x182A20u;
    {
        const bool branch_taken_0x182a20 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x182a20) {
            ctx->pc = 0x182A68u;
            goto label_182a68;
        }
    }
    ctx->pc = 0x182A28u;
    // 0x182a28: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x182a28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x182a2c: 0x26120002  addiu       $s2, $s0, 0x2
    ctx->pc = 0x182a2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x182a30: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x182A30u;
    {
        const bool branch_taken_0x182a30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x182A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182A30u;
        // 0x182a34: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182a30) {
            ctx->pc = 0x182A68u;
            goto label_182a68;
        }
    }
    ctx->pc = 0x182A38u;
label_182a38:
    // 0x182a38: 0xc060ac8  jal         func_182B20
    ctx->pc = 0x182A38u;
    SET_GPR_U32(ctx, 31, 0x182A40u);
    ctx->pc = 0x182A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182A38u;
    // 0x182a3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182B20u, 0x182A38u, 0x182A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182A40u;
label_182a40:
    // 0x182a40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x182a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182a44: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x182A44u;
    {
        const bool branch_taken_0x182a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x182a44) {
            ctx->pc = 0x182A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182A44u;
            // 0x182a48: 0x86020000  lh          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182A54u;
            goto label_182a54;
        }
    }
    ctx->pc = 0x182A4Cu;
    // 0x182a4c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x182A4Cu;
    {
        const bool branch_taken_0x182a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182A4Cu;
        // 0x182a50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182a4c) {
            ctx->pc = 0x182A70u;
            goto label_182a70;
        }
    }
    ctx->pc = 0x182A54u;
label_182a54:
    // 0x182a54: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x182a54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x182a58: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x182a58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x182a5c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x182A5Cu;
    {
        const bool branch_taken_0x182a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x182A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182A5Cu;
        // 0x182a60: 0x2652001e  addiu       $s2, $s2, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182a5c) {
            ctx->pc = 0x182A38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182a38;
        }
    }
    ctx->pc = 0x182A64u;
    // 0x182a64: 0x0  nop
    ctx->pc = 0x182a64u;
    // NOP
label_182a68:
    // 0x182a68: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x182a68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182a6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x182a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_182a70:
    // 0x182a70: 0x5462001a  bnel        $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x182A70u;
    {
        const bool branch_taken_0x182a70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x182a70) {
            ctx->pc = 0x182A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182A70u;
            // 0x182a74: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x182ADCu;
            goto label_182adc;
        }
    }
    ctx->pc = 0x182A78u;
    // 0x182a78: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x182a78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x182a7c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x182a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x182a80: 0xc462fac4  lwc1        $f2, -0x53C($v1)
    ctx->pc = 0x182a80u;
    { uint32_t bits = FAST_READ32(0x4FFAC4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x182a84: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x182a84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x182a88: 0xc481fac8  lwc1        $f1, -0x538($a0)
    ctx->pc = 0x182a88u;
    { uint32_t bits = FAST_READ32(0x4FFAC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182a8c: 0x2a610002  slti        $at, $s3, 0x2
    ctx->pc = 0x182a8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x182a90: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x182a90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x182a94: 0xc460facc  lwc1        $f0, -0x534($v1)
    ctx->pc = 0x182a94u;
    { uint32_t bits = FAST_READ32(0x4FFACCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x182a98: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x182a98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x182a9c: 0xe6a20000  swc1        $f2, 0x0($s5)
    ctx->pc = 0x182a9cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x182aa0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x182aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x182aa4: 0xe6a10004  swc1        $f1, 0x4($s5)
    ctx->pc = 0x182aa4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
    // 0x182aa8: 0xe6a00008  swc1        $f0, 0x8($s5)
    ctx->pc = 0x182aa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8), bits); }
    // 0x182aac: 0xc4a2fad0  lwc1        $f2, -0x530($a1)
    ctx->pc = 0x182aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4294965968)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x182ab0: 0xc481fad4  lwc1        $f1, -0x52C($a0)
    ctx->pc = 0x182ab0u;
    { uint32_t bits = FAST_READ32(0x4FFAD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182ab4: 0xc460fad8  lwc1        $f0, -0x528($v1)
    ctx->pc = 0x182ab4u;
    { uint32_t bits = FAST_READ32(0x4FFAD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x182ab8: 0xe6820000  swc1        $f2, 0x0($s4)
    ctx->pc = 0x182ab8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x182abc: 0xe6810004  swc1        $f1, 0x4($s4)
    ctx->pc = 0x182abcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x182ac0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x182AC0u;
    {
        const bool branch_taken_0x182ac0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x182AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182AC0u;
        // 0x182ac4: 0xe6800008  swc1        $f0, 0x8($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x182ac0) {
            ctx->pc = 0x182AD0u;
            goto label_182ad0;
        }
    }
    ctx->pc = 0x182AC8u;
    // 0x182ac8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x182AC8u;
    {
        const bool branch_taken_0x182ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x182ac8) {
            ctx->pc = 0x182AD4u;
            goto label_182ad4;
        }
    }
    ctx->pc = 0x182AD0u;
label_182ad0:
    // 0x182ad0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x182ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_182ad4:
    // 0x182ad4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x182AD4u;
    {
        const bool branch_taken_0x182ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182AD4u;
        // 0x182ad8: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182ad4) {
            ctx->pc = 0x182AF0u;
            goto label_182af0;
        }
    }
    ctx->pc = 0x182ADCu;
label_182adc:
    // 0x182adc: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x182adcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x182ae0: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x182AE0u;
    {
        const bool branch_taken_0x182ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x182AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182AE0u;
        // 0x182ae4: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182ae0) {
            ctx->pc = 0x182A14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182a14;
        }
    }
    ctx->pc = 0x182AE8u;
    // 0x182ae8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x182ae8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182aec: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x182aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_182af0:
    // 0x182af0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x182af0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x182af4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x182af4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x182af8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x182af8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x182afc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x182afcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x182b00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x182b00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x182b04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x182b04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182b08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x182b08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x182B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182B0Cu;
        // 0x182b10: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182B14u;
    // 0x182b14: 0x0  nop
    ctx->pc = 0x182b14u;
    // NOP
    // 0x182b18: 0x0  nop
    ctx->pc = 0x182b18u;
    // NOP
    // 0x182b1c: 0x0  nop
    ctx->pc = 0x182b1cu;
    // NOP
    ctx->pc = 0x182b20u;
}
