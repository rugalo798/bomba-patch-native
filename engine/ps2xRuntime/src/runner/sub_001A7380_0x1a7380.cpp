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

// Function: sub_001A7380
// Address: 0x1a7380 - 0x1a76e0
void sub_001A7380_0x1a7380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A7380_0x1a7380");
#endif

    switch (ctx->pc) {
        case 0x1a74bcu: goto label_1a74bc;
        case 0x1a7578u: goto label_1a7578;
        case 0x1a75acu: goto label_1a75ac;
        default: break;
    }

    ctx->pc = 0x1a7380u;

    // 0x1a7380: 0x90880039  lbu         $t0, 0x39($a0)
    ctx->pc = 0x1a7380u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 57)));
    // 0x1a7384: 0x3c034337  lui         $v1, 0x4337
    ctx->pc = 0x1a7384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17207 << 16));
    // 0x1a7388: 0x3463c9fc  ori         $v1, $v1, 0xC9FC
    ctx->pc = 0x1a7388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)51708);
    // 0x1a738c: 0x8f859bc4  lw          $a1, -0x643C($gp)
    ctx->pc = 0x1a738cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a7390: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1a7390u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a7394: 0x9089003a  lbu         $t1, 0x3A($a0)
    ctx->pc = 0x1a7394u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 58)));
    // 0x1a7398: 0x2487005c  addiu       $a3, $a0, 0x5C
    ctx->pc = 0x1a7398u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
    // 0x1a739c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a739cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a73a0: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x1a73a0u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a73a4: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x1a73a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a73a8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a73a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a73ac: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x1a73acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1a73b0: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1a73b0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1a73b4: 0xe4810060  swc1        $f1, 0x60($a0)
    ctx->pc = 0x1a73b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 96), bits); }
    // 0x1a73b8: 0x8f849bc4  lw          $a0, -0x643C($gp)
    ctx->pc = 0x1a73b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a73bc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a73bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a73c0: 0xc4650000  lwc1        $f5, 0x0($v1)
    ctx->pc = 0x1a73c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1a73c4: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1a73c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1a73c8: 0xc4630004  lwc1        $f3, 0x4($v1)
    ctx->pc = 0x1a73c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a73cc: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x1a73ccu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x1a73d0: 0x46051841  sub.s       $f1, $f3, $f5
    ctx->pc = 0x1a73d0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[5]);
    // 0x1a73d4: 0x46011183  div.s       $f6, $f2, $f1
    ctx->pc = 0x1a73d4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1a73d8: 0x0  nop
    ctx->pc = 0x1a73d8u;
    // NOP
    // 0x1a73dc: 0x0  nop
    ctx->pc = 0x1a73dcu;
    // NOP
    // 0x1a73e0: 0x46003034  c.lt.s      $f6, $f0
    ctx->pc = 0x1a73e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a73e4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1A73E4u;
    {
        const bool branch_taken_0x1a73e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a73e4) {
            ctx->pc = 0x1A73F0u;
            goto label_1a73f0;
        }
    }
    ctx->pc = 0x1A73ECu;
    // 0x1a73ec: 0x46000186  mov.s       $f6, $f0
    ctx->pc = 0x1a73ecu;
    ctx->f[6] = FPU_MOV_S(ctx->f[0]);
label_1a73f0:
    // 0x1a73f0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1a73f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1a73f4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a73f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a73f8: 0x0  nop
    ctx->pc = 0x1a73f8u;
    // NOP
    // 0x1a73fc: 0x46003036  c.le.s      $f6, $f0
    ctx->pc = 0x1a73fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a7400: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1A7400u;
    {
        const bool branch_taken_0x1a7400 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a7400) {
            ctx->pc = 0x1A740Cu;
            goto label_1a740c;
        }
    }
    ctx->pc = 0x1A7408u;
    // 0x1a7408: 0x46000186  mov.s       $f6, $f0
    ctx->pc = 0x1a7408u;
    ctx->f[6] = FPU_MOV_S(ctx->f[0]);
label_1a740c:
    // 0x1a740c: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x1a740cu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a7410: 0x46051801  sub.s       $f0, $f3, $f5
    ctx->pc = 0x1a7410u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[5]);
    // 0x1a7414: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a7414u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a7418: 0x46050841  sub.s       $f1, $f1, $f5
    ctx->pc = 0x1a7418u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x1a741c: 0x46000943  div.s       $f5, $f1, $f0
    ctx->pc = 0x1a741cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a7420: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1a7420u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a7424: 0xc4840000  lwc1        $f4, 0x0($a0)
    ctx->pc = 0x1a7424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1a7428: 0xc4830008  lwc1        $f3, 0x8($a0)
    ctx->pc = 0x1a7428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a742c: 0x46022834  c.lt.s      $f5, $f2
    ctx->pc = 0x1a742cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a7430: 0x46041018  adda.s      $f2, $f4
    ctx->pc = 0x1a7430u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[4]));
    // 0x1a7434: 0x46041801  sub.s       $f0, $f3, $f4
    ctx->pc = 0x1a7434u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x1a7438: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1A7438u;
    {
        const bool branch_taken_0x1a7438 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7438u;
        // 0x1a743c: 0x4600311c  madd.s      $f4, $f6, $f0 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[0]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7438) {
            ctx->pc = 0x1A7444u;
            goto label_1a7444;
        }
    }
    ctx->pc = 0x1A7440u;
    // 0x1a7440: 0x46001146  mov.s       $f5, $f2
    ctx->pc = 0x1a7440u;
    ctx->f[5] = FPU_MOV_S(ctx->f[2]);
label_1a7444:
    // 0x1a7444: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1a7444u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1a7448: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a7448u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a744c: 0x0  nop
    ctx->pc = 0x1a744cu;
    // NOP
    // 0x1a7450: 0x46002836  c.le.s      $f5, $f0
    ctx->pc = 0x1a7450u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a7454: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1A7454u;
    {
        const bool branch_taken_0x1a7454 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a7454) {
            ctx->pc = 0x1A7460u;
            goto label_1a7460;
        }
    }
    ctx->pc = 0x1A745Cu;
    // 0x1a745c: 0x46000146  mov.s       $f5, $f0
    ctx->pc = 0x1a745cu;
    ctx->f[5] = FPU_MOV_S(ctx->f[0]);
label_1a7460:
    // 0x1a7460: 0xc4830004  lwc1        $f3, 0x4($a0)
    ctx->pc = 0x1a7460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a7464: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x1a7464u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a7468: 0xc482000c  lwc1        $f2, 0xC($a0)
    ctx->pc = 0x1a7468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a746c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a746cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a7470: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1a7470u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a7474: 0x0  nop
    ctx->pc = 0x1a7474u;
    // NOP
    // 0x1a7478: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x1a7478u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a747c: 0x46030818  adda.s      $f1, $f3
    ctx->pc = 0x1a747cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[3]));
    // 0x1a7480: 0x46031041  sub.s       $f1, $f2, $f3
    ctx->pc = 0x1a7480u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x1a7484: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7484u;
    {
        const bool branch_taken_0x1a7484 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A7488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7484u;
        // 0x1a7488: 0x4601289c  madd.s      $f2, $f5, $f1 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7484) {
            ctx->pc = 0x1A7494u;
            goto label_1a7494;
        }
    }
    ctx->pc = 0x1A748Cu;
    // 0x1a748c: 0x46002024  .word       0x46002024                   # cvt.w.s     $f0, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a748cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a7490: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x1a7490u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
label_1a7494:
    // 0x1a7494: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x1a7494u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a7498: 0x0  nop
    ctx->pc = 0x1a7498u;
    // NOP
    // 0x1a749c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a749cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a74a0: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1a74a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a74a4: 0x45010034  bc1t        . + 4 + (0x34 << 2)
    ctx->pc = 0x1A74A4u;
    {
        const bool branch_taken_0x1a74a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a74a4) {
            ctx->pc = 0x1A7578u;
            goto label_1a7578;
        }
    }
    ctx->pc = 0x1A74ACu;
    // 0x1a74ac: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a74acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a74b0: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x1a74b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x1a74b4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1A74B4u;
    {
        const bool branch_taken_0x1a74b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a74b4) {
            ctx->pc = 0x1A7578u;
            goto label_1a7578;
        }
    }
    ctx->pc = 0x1A74BCu;
label_1a74bc:
    // 0x1a74bc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1a74bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1a74c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a74c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a74c4: 0x0  nop
    ctx->pc = 0x1a74c4u;
    // NOP
    // 0x1a74c8: 0x46002836  c.le.s      $f5, $f0
    ctx->pc = 0x1a74c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a74cc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1A74CCu;
    {
        const bool branch_taken_0x1a74cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a74cc) {
            ctx->pc = 0x1A74D8u;
            goto label_1a74d8;
        }
    }
    ctx->pc = 0x1A74D4u;
    // 0x1a74d4: 0x46000146  mov.s       $f5, $f0
    ctx->pc = 0x1a74d4u;
    ctx->f[5] = FPU_MOV_S(ctx->f[0]);
label_1a74d8:
    // 0x1a74d8: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x1a74d8u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a74dc: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x1a74dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a74e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a74e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a74e4: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x1a74e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a74e8: 0x46030081  sub.s       $f2, $f0, $f3
    ctx->pc = 0x1a74e8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1a74ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a74ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a74f0: 0x0  nop
    ctx->pc = 0x1a74f0u;
    // NOP
    // 0x1a74f4: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x1a74f4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1a74f8: 0x46011183  div.s       $f6, $f2, $f1
    ctx->pc = 0x1a74f8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1a74fc: 0x0  nop
    ctx->pc = 0x1a74fcu;
    // NOP
    // 0x1a7500: 0x0  nop
    ctx->pc = 0x1a7500u;
    // NOP
    // 0x1a7504: 0x46003034  c.lt.s      $f6, $f0
    ctx->pc = 0x1a7504u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a7508: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1A7508u;
    {
        const bool branch_taken_0x1a7508 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a7508) {
            ctx->pc = 0x1A7514u;
            goto label_1a7514;
        }
    }
    ctx->pc = 0x1A7510u;
    // 0x1a7510: 0x46000186  mov.s       $f6, $f0
    ctx->pc = 0x1a7510u;
    ctx->f[6] = FPU_MOV_S(ctx->f[0]);
label_1a7514:
    // 0x1a7514: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1a7514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1a7518: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a7518u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a751c: 0x0  nop
    ctx->pc = 0x1a751cu;
    // NOP
    // 0x1a7520: 0x46003036  c.le.s      $f6, $f0
    ctx->pc = 0x1a7520u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a7524: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1A7524u;
    {
        const bool branch_taken_0x1a7524 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a7524) {
            ctx->pc = 0x1A7530u;
            goto label_1a7530;
        }
    }
    ctx->pc = 0x1A752Cu;
    // 0x1a752c: 0x46000186  mov.s       $f6, $f0
    ctx->pc = 0x1a752cu;
    ctx->f[6] = FPU_MOV_S(ctx->f[0]);
label_1a7530:
    // 0x1a7530: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x1a7530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1a7534: 0xc4a3000c  lwc1        $f3, 0xC($a1)
    ctx->pc = 0x1a7534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a7538: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a7538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a753c: 0xc4a00010  lwc1        $f0, 0x10($a1)
    ctx->pc = 0x1a753cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a7540: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1a7540u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a7544: 0x0  nop
    ctx->pc = 0x1a7544u;
    // NOP
    // 0x1a7548: 0x46041018  adda.s      $f2, $f4
    ctx->pc = 0x1a7548u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[4]));
    // 0x1a754c: 0x460418c1  sub.s       $f3, $f3, $f4
    ctx->pc = 0x1a754cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x1a7550: 0x460330dc  madd.s      $f3, $f6, $f3
    ctx->pc = 0x1a7550u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[3]));
    // 0x1a7554: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1a7554u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1a7558: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x1a7558u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x1a755c: 0x4600301c  madd.s      $f0, $f6, $f0
    ctx->pc = 0x1a755cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[0]));
    // 0x1a7560: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1a7560u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1a7564: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x1a7564u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x1a7568: 0x4600281c  madd.s      $f0, $f5, $f0
    ctx->pc = 0x1a7568u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[0]));
    // 0x1a756c: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x1a756cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x1a7570: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1A7570u;
    {
        const bool branch_taken_0x1a7570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7570u;
        // 0x1a7574: 0xe4e00000  swc1        $f0, 0x0($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7570) {
            ctx->pc = 0x1A75ACu;
            goto label_1a75ac;
        }
    }
    ctx->pc = 0x1A7578u;
label_1a7578:
    // 0x1a7578: 0x44890800  mtc1        $t1, $f1
    ctx->pc = 0x1a7578u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a757c: 0x46041001  sub.s       $f0, $f2, $f4
    ctx->pc = 0x1a757cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x1a7580: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a7580u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a7584: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x1a7584u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x1a7588: 0x46000943  div.s       $f5, $f1, $f0
    ctx->pc = 0x1a7588u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a758c: 0x0  nop
    ctx->pc = 0x1a758cu;
    // NOP
    // 0x1a7590: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a7590u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a7594: 0x0  nop
    ctx->pc = 0x1a7594u;
    // NOP
    // 0x1a7598: 0x46002834  c.lt.s      $f5, $f0
    ctx->pc = 0x1a7598u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a759c: 0x4500ffc7  bc1f        . + 4 + (-0x39 << 2)
    ctx->pc = 0x1A759Cu;
    {
        const bool branch_taken_0x1a759c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a759c) {
            ctx->pc = 0x1A74BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a74bc;
        }
    }
    ctx->pc = 0x1A75A4u;
    // 0x1a75a4: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x1A75A4u;
    {
        const bool branch_taken_0x1a75a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A75A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A75A4u;
        // 0x1a75a8: 0x46000146  mov.s       $f5, $f0 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a75a4) {
            ctx->pc = 0x1A74BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a74bc;
        }
    }
    ctx->pc = 0x1A75ACu;
label_1a75ac:
    // 0x1a75ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1A75ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A75ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A75B4u;
    // 0x1a75b4: 0x0  nop
    ctx->pc = 0x1a75b4u;
    // NOP
    // 0x1a75b8: 0x0  nop
    ctx->pc = 0x1a75b8u;
    // NOP
    // 0x1a75bc: 0x0  nop
    ctx->pc = 0x1a75bcu;
    // NOP
    // 0x1a75c0: 0x8f839bc4  lw          $v1, -0x643C($gp)
    ctx->pc = 0x1a75c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a75c4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1a75c4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a75c8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a75c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a75cc: 0x0  nop
    ctx->pc = 0x1a75ccu;
    // NOP
    // 0x1a75d0: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1a75d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a75d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a75d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a75d8: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x1a75d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a75dc: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x1a75dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1a75e0: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1a75e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a75e4: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x1a75e4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x1a75e8: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x1a75e8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1a75ec: 0x460110c3  div.s       $f3, $f2, $f1
    ctx->pc = 0x1a75ecu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1a75f0: 0x0  nop
    ctx->pc = 0x1a75f0u;
    // NOP
    // 0x1a75f4: 0x0  nop
    ctx->pc = 0x1a75f4u;
    // NOP
    // 0x1a75f8: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x1a75f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a75fc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1A75FCu;
    {
        const bool branch_taken_0x1a75fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a75fc) {
            ctx->pc = 0x1A7608u;
            goto label_1a7608;
        }
    }
    ctx->pc = 0x1A7604u;
    // 0x1a7604: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x1a7604u;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
label_1a7608:
    // 0x1a7608: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a7608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a760c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a760cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a7610: 0x0  nop
    ctx->pc = 0x1a7610u;
    // NOP
    // 0x1a7614: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x1a7614u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a7618: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1A7618u;
    {
        const bool branch_taken_0x1a7618 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a7618) {
            ctx->pc = 0x1A7624u;
            goto label_1a7624;
        }
    }
    ctx->pc = 0x1A7620u;
    // 0x1a7620: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x1a7620u;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
label_1a7624:
    // 0x1a7624: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1a7624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a7628: 0xc461000c  lwc1        $f1, 0xC($v1)
    ctx->pc = 0x1a7628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a762c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a762cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a7630: 0x0  nop
    ctx->pc = 0x1a7630u;
    // NOP
    // 0x1a7634: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x1a7634u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x1a7638: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x1a7638u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1a763c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A763Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A763Cu;
        // 0x1a7640: 0x4600181c  madd.s      $f0, $f3, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A763Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7644u;
    // 0x1a7644: 0x0  nop
    ctx->pc = 0x1a7644u;
    // NOP
    // 0x1a7648: 0x0  nop
    ctx->pc = 0x1a7648u;
    // NOP
    // 0x1a764c: 0x0  nop
    ctx->pc = 0x1a764cu;
    // NOP
    // 0x1a7650: 0x8f839bc4  lw          $v1, -0x643C($gp)
    ctx->pc = 0x1a7650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a7654: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1a7654u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a7658: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a7658u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a765c: 0x0  nop
    ctx->pc = 0x1a765cu;
    // NOP
    // 0x1a7660: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1a7660u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a7664: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a7664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a7668: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x1a7668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a766c: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x1a766cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1a7670: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1a7670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7674: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x1a7674u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x1a7678: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x1a7678u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1a767c: 0x460110c3  div.s       $f3, $f2, $f1
    ctx->pc = 0x1a767cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1a7680: 0x0  nop
    ctx->pc = 0x1a7680u;
    // NOP
    // 0x1a7684: 0x0  nop
    ctx->pc = 0x1a7684u;
    // NOP
    // 0x1a7688: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x1a7688u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a768c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1A768Cu;
    {
        const bool branch_taken_0x1a768c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a768c) {
            ctx->pc = 0x1A7698u;
            goto label_1a7698;
        }
    }
    ctx->pc = 0x1A7694u;
    // 0x1a7694: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x1a7694u;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
label_1a7698:
    // 0x1a7698: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a7698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a769c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a769cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a76a0: 0x0  nop
    ctx->pc = 0x1a76a0u;
    // NOP
    // 0x1a76a4: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x1a76a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a76a8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1A76A8u;
    {
        const bool branch_taken_0x1a76a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a76a8) {
            ctx->pc = 0x1A76B4u;
            goto label_1a76b4;
        }
    }
    ctx->pc = 0x1A76B0u;
    // 0x1a76b0: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x1a76b0u;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
label_1a76b4:
    // 0x1a76b4: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x1a76b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a76b8: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1a76b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a76bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a76bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a76c0: 0x0  nop
    ctx->pc = 0x1a76c0u;
    // NOP
    // 0x1a76c4: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x1a76c4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x1a76c8: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x1a76c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1a76cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A76CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A76D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A76CCu;
        // 0x1a76d0: 0x4600181c  madd.s      $f0, $f3, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A76CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A76D4u;
    // 0x1a76d4: 0x0  nop
    ctx->pc = 0x1a76d4u;
    // NOP
    // 0x1a76d8: 0x0  nop
    ctx->pc = 0x1a76d8u;
    // NOP
    // 0x1a76dc: 0x0  nop
    ctx->pc = 0x1a76dcu;
    // NOP
    ctx->pc = 0x1a76e0u;
}
