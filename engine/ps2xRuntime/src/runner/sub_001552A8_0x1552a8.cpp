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

// Function: sub_001552A8
// Address: 0x1552a8 - 0x155408
void sub_001552A8_0x1552a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001552A8_0x1552a8");
#endif

    switch (ctx->pc) {
        case 0x155308u: goto label_155308;
        case 0x155340u: goto label_155340;
        case 0x15535cu: goto label_15535c;
        case 0x155398u: goto label_155398;
        default: break;
    }

    ctx->pc = 0x1552a8u;

    // 0x1552a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1552a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1552ac: 0xe7b60038  swc1        $f22, 0x38($sp)
    ctx->pc = 0x1552acu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1552b0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x1552b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x1552b4: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x1552b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1552b8: 0xe7b40028  swc1        $f20, 0x28($sp)
    ctx->pc = 0x1552b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1552bc: 0x0  nop
    ctx->pc = 0x1552bcu;
    // NOP
    // 0x1552c0: 0x0  nop
    ctx->pc = 0x1552c0u;
    // NOP
    // 0x1552c4: 0x46160504  c1          0x160504
    ctx->pc = 0x1552c4u;
    ctx->f[20] = FPU_SQRT_S(ctx->f[22]);
    // 0x1552c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1552c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1552cc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1552ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1552d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1552d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1552d4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1552d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1552d8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1552d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1552dc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1552dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1552e0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1552e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1552e4: 0xe7b50030  swc1        $f21, 0x30($sp)
    ctx->pc = 0x1552e4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1552e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1552e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1552ec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1552ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1552f0: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1552f0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1552f4: 0x4614a032  c.eq.s      $f20, $f20
    ctx->pc = 0x1552f4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1552f8: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1552F8u;
    {
        const bool branch_taken_0x1552f8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1552FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1552F8u;
        // 0x1552fc: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1552f8) {
            ctx->pc = 0x15530Cu;
            goto label_15530c;
        }
    }
    ctx->pc = 0x155300u;
    // 0x155300: 0xc0474ee  jal         func_11D3B8
    ctx->pc = 0x155300u;
    SET_GPR_U32(ctx, 31, 0x155308u);
    ctx->pc = 0x11D3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3B8u, 0x155300u, 0x155308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155308u;
label_155308:
    // 0x155308: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x155308u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_15530c:
    // 0x15530c: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x15530cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x155310: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x155310u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x155314: 0x3c0140c9  lui         $at, 0x40C9
    ctx->pc = 0x155314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16585 << 16));
    // 0x155318: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x155318u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x15531c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x15531cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x155320: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x155320u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x155324: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x155324u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x155328: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x155328u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x15532c: 0x0  nop
    ctx->pc = 0x15532cu;
    // NOP
    // 0x155330: 0x0  nop
    ctx->pc = 0x155330u;
    // NOP
    // 0x155334: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x155334u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[1]); }
    // 0x155338: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x155338u;
    SET_GPR_U32(ctx, 31, 0x155340u);
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x155338u, 0x155340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155340u;
label_155340:
    // 0x155340: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x155340u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x155344: 0x4600a046  mov.s       $f1, $f20
    ctx->pc = 0x155344u;
    ctx->f[1] = FPU_MOV_S(ctx->f[20]);
    // 0x155348: 0x46010832  c.eq.s      $f1, $f1
    ctx->pc = 0x155348u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15534c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x15534Cu;
    {
        const bool branch_taken_0x15534c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x155350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15534Cu;
        // 0x155350: 0x4600ad41  sub.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15534c) {
            ctx->pc = 0x155360u;
            goto label_155360;
        }
    }
    ctx->pc = 0x155354u;
    // 0x155354: 0xc0474ee  jal         func_11D3B8
    ctx->pc = 0x155354u;
    SET_GPR_U32(ctx, 31, 0x15535Cu);
    ctx->pc = 0x11D3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3B8u, 0x155354u, 0x15535Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15535Cu;
label_15535c:
    // 0x15535c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x15535cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_155360:
    // 0x155360: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x155360u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x155364: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x155364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x155368: 0x46000d01  sub.s       $f20, $f1, $f0
    ctx->pc = 0x155368u;
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x15536c: 0x4614a801  sub.s       $f0, $f21, $f20
    ctx->pc = 0x15536cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x155370: 0x4614ab00  add.s       $f12, $f21, $f20
    ctx->pc = 0x155370u;
    ctx->f[12] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
    // 0x155374: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x155374u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x155378: 0x0  nop
    ctx->pc = 0x155378u;
    // NOP
    // 0x15537c: 0x0  nop
    ctx->pc = 0x15537cu;
    // NOP
    // 0x155380: 0x460c0004  c1          0xC0004
    ctx->pc = 0x155380u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[12]);
    // 0x155384: 0x46000032  c.eq.s      $f0, $f0
    ctx->pc = 0x155384u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x155388: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x155388u;
    {
        const bool branch_taken_0x155388 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x155388) {
            ctx->pc = 0x15538Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x155388u;
            // 0x15538c: 0x4600a801  sub.s       $f0, $f21, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x15539Cu;
            goto label_15539c;
        }
    }
    ctx->pc = 0x155390u;
    // 0x155390: 0xc0474ee  jal         func_11D3B8
    ctx->pc = 0x155390u;
    SET_GPR_U32(ctx, 31, 0x155398u);
    ctx->pc = 0x11D3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3B8u, 0x155390u, 0x155398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155398u;
label_155398:
    // 0x155398: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x155398u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_15539c:
    // 0x15539c: 0xc7b50030  lwc1        $f21, 0x30($sp)
    ctx->pc = 0x15539cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1553a0: 0x3c014580  lui         $at, 0x4580
    ctx->pc = 0x1553a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17792 << 16));
    // 0x1553a4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x1553a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1553a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1553a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1553ac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1553acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1553b0: 0x0  nop
    ctx->pc = 0x1553b0u;
    // NOP
    // 0x1553b4: 0x0  nop
    ctx->pc = 0x1553b4u;
    // NOP
    // 0x1553b8: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x1553b8u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x1553bc: 0xc7b40028  lwc1        $f20, 0x28($sp)
    ctx->pc = 0x1553bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1553c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1553c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1553c4: 0xc7b60038  lwc1        $f22, 0x38($sp)
    ctx->pc = 0x1553c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1553c8: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x1553c8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x1553cc: 0x46000080  add.s       $f2, $f0, $f0
    ctx->pc = 0x1553ccu;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1553d0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1553d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1553d4: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x1553d4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1553d8: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1553d8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1553dc: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1553dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1553e0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1553e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1553e4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1553e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1553e8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1553e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1553ec: 0xa6620000  sh          $v0, 0x0($s3)
    ctx->pc = 0x1553ecu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1553f0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1553f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1553f4: 0xa6430000  sh          $v1, 0x0($s2)
    ctx->pc = 0x1553f4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1553f8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1553f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1553fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1553FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x155400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1553FCu;
        // 0x155400: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1553FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155404u;
    // 0x155404: 0x0  nop
    ctx->pc = 0x155404u;
    // NOP
    ctx->pc = 0x155408u;
}
