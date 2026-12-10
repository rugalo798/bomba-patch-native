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

// Function: sub_002DB730
// Address: 0x2db730 - 0x2dba20
void sub_002DB730_0x2db730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DB730_0x2db730");
#endif

    switch (ctx->pc) {
        case 0x2db780u: goto label_2db780;
        case 0x2db7e0u: goto label_2db7e0;
        case 0x2db824u: goto label_2db824;
        case 0x2db880u: goto label_2db880;
        case 0x2db8b8u: goto label_2db8b8;
        case 0x2db908u: goto label_2db908;
        case 0x2db940u: goto label_2db940;
        case 0x2db988u: goto label_2db988;
        default: break;
    }

    ctx->pc = 0x2db730u;

    // 0x2db730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2db730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2db734: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2db734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2db738: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x2db738u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2db73c: 0x24635fc0  addiu       $v1, $v1, 0x5FC0
    ctx->pc = 0x2db73cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24512));
    // 0x2db740: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2db740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2db744: 0x2cc1000c  sltiu       $at, $a2, 0xC
    ctx->pc = 0x2db744u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2db748: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x2db748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2db74c: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x2db74cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db750: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x2db750u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2db754: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x2db754u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x2db758: 0xdfa30008  ld          $v1, 0x8($sp)
    ctx->pc = 0x2db758u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2db75c: 0x10200099  beqz        $at, . + 4 + (0x99 << 2)
    ctx->pc = 0x2DB75Cu;
    {
        const bool branch_taken_0x2db75c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB75Cu;
        // 0x2db760: 0xffa30018  sd          $v1, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db75c) {
            ctx->pc = 0x2DB9C4u;
            goto label_2db9c4;
        }
    }
    ctx->pc = 0x2DB764u;
    // 0x2db764: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2db764u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2db768: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2db768u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2db76c: 0x24e7cf60  addiu       $a3, $a3, -0x30A0
    ctx->pc = 0x2db76cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954848));
    // 0x2db770: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2db770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2db774: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2db774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2db778: 0x600008  jr          $v1
    ctx->pc = 0x2DB778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2DB780u: goto label_2db780;
            case 0x2DB7E0u: goto label_2db7e0;
            case 0x2DB8B8u: goto label_2db8b8;
            case 0x2DB940u: goto label_2db940;
            case 0x2DB9C4u: goto label_2db9c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB778u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2DB780u;
label_2db780:
    // 0x2db780: 0xc7a50018  lwc1        $f5, 0x18($sp)
    ctx->pc = 0x2db780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2db784: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2db784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2db788: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2db788u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2db78c: 0xc7a4001c  lwc1        $f4, 0x1C($sp)
    ctx->pc = 0x2db78cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2db790: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x2db790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x2db794: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2db794u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2db798: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x2db798u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2db79c: 0x46050802  mul.s       $f0, $f1, $f5
    ctx->pc = 0x2db79cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x2db7a0: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x2db7a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x2db7a4: 0x46040802  mul.s       $f0, $f1, $f4
    ctx->pc = 0x2db7a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x2db7a8: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x2db7a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x2db7ac: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x2db7acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db7b0: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x2db7b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2db7b4: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x2db7b4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x2db7b8: 0x4601181c  madd.s      $f0, $f3, $f1
    ctx->pc = 0x2db7b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x2db7bc: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->pc = 0x2db7bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x2db7c0: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x2db7c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2db7c4: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x2db7c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db7c8: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x2db7c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2db7cc: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x2db7ccu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x2db7d0: 0x4601181c  madd.s      $f0, $f3, $f1
    ctx->pc = 0x2db7d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x2db7d4: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x2db7d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x2db7d8: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x2DB7D8u;
    {
        const bool branch_taken_0x2db7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB7D8u;
        // 0x2db7dc: 0xe4800004  swc1        $f0, 0x4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db7d8) {
            ctx->pc = 0x2DB9C4u;
            goto label_2db9c4;
        }
    }
    ctx->pc = 0x2DB7E0u;
label_2db7e0:
    // 0x2db7e0: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x2db7e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2db7e4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2db7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2db7e8: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x2db7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db7ec: 0x24c7fffe  addiu       $a3, $a2, -0x2
    ctx->pc = 0x2db7ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967294));
    // 0x2db7f0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2db7f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2db7f4: 0x30e30002  andi        $v1, $a3, 0x2
    ctx->pc = 0x2db7f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2);
    // 0x2db7f8: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2db7f8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2db7fc: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x2db7fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x2db800: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x2db800u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x2db804: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x2db804u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x2db808: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x2db808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2db80c: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x2db80cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db810: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DB810u;
    {
        const bool branch_taken_0x2db810 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x2DB814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB810u;
        // 0x2db814: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db810) {
            ctx->pc = 0x2DB824u;
            goto label_2db824;
        }
    }
    ctx->pc = 0x2DB818u;
    // 0x2db818: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2db818u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db81c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2DB81Cu;
    {
        const bool branch_taken_0x2db81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB81Cu;
        // 0x2db820: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db81c) {
            ctx->pc = 0x2DB840u;
            goto label_2db840;
        }
    }
    ctx->pc = 0x2DB824u;
label_2db824:
    // 0x2db824: 0x33042  srl         $a2, $v1, 1
    ctx->pc = 0x2db824u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x2db828: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2db828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2db82c: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x2db82cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x2db830: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x2db830u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db834: 0x0  nop
    ctx->pc = 0x2db834u;
    // NOP
    // 0x2db838: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2db838u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2db83c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2db83cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2db840:
    // 0x2db840: 0x460100c2  mul.s       $f3, $f0, $f1
    ctx->pc = 0x2db840u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2db844: 0x3c063f00  lui         $a2, 0x3F00
    ctx->pc = 0x2db844u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16128 << 16));
    // 0x2db848: 0x30e30001  andi        $v1, $a3, 0x1
    ctx->pc = 0x2db848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x2db84c: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x2db84cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2db850: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2db850u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db854: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x2db854u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2db858: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x2db858u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x2db85c: 0x4603101c  madd.s      $f0, $f2, $f3
    ctx->pc = 0x2db85cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x2db860: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x2db860u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2db864: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x2db864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2db868: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x2db868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db86c: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DB86Cu;
    {
        const bool branch_taken_0x2db86c = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x2DB870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB86Cu;
        // 0x2db870: 0x460008c1  sub.s       $f3, $f1, $f0 (Delay Slot)
        ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db86c) {
            ctx->pc = 0x2DB880u;
            goto label_2db880;
        }
    }
    ctx->pc = 0x2DB874u;
    // 0x2db874: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2db874u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db878: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2DB878u;
    {
        const bool branch_taken_0x2db878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB878u;
        // 0x2db87c: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db878) {
            ctx->pc = 0x2DB89Cu;
            goto label_2db89c;
        }
    }
    ctx->pc = 0x2DB880u;
label_2db880:
    // 0x2db880: 0x33042  srl         $a2, $v1, 1
    ctx->pc = 0x2db880u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x2db884: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2db884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2db888: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x2db888u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x2db88c: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x2db88cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db890: 0x0  nop
    ctx->pc = 0x2db890u;
    // NOP
    // 0x2db894: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x2db894u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2db898: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x2db898u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_2db89c:
    // 0x2db89c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x2db89cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2db8a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2db8a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db8a4: 0x0  nop
    ctx->pc = 0x2db8a4u;
    // NOP
    // 0x2db8a8: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x2db8a8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x2db8ac: 0x4603101c  madd.s      $f0, $f2, $f3
    ctx->pc = 0x2db8acu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x2db8b0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x2DB8B0u;
    {
        const bool branch_taken_0x2db8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB8B0u;
        // 0x2db8b4: 0xe4800004  swc1        $f0, 0x4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db8b0) {
            ctx->pc = 0x2DB9C4u;
            goto label_2db9c4;
        }
    }
    ctx->pc = 0x2DB8B8u;
label_2db8b8:
    // 0x2db8b8: 0xc7a2001c  lwc1        $f2, 0x1C($sp)
    ctx->pc = 0x2db8b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2db8bc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2db8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2db8c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2db8c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db8c4: 0x24c7fffa  addiu       $a3, $a2, -0x6
    ctx->pc = 0x2db8c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967290));
    // 0x2db8c8: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x2db8c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2db8cc: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x2db8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x2db8d0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2db8d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2db8d4: 0x0  nop
    ctx->pc = 0x2db8d4u;
    // NOP
    // 0x2db8d8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2db8d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x2db8dc: 0xe4830008  swc1        $f3, 0x8($a0)
    ctx->pc = 0x2db8dcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x2db8e0: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x2db8e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x2db8e4: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x2db8e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db8e8: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x2db8e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2db8ec: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x2db8ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db8f0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2db8f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2db8f4: 0x4e00004  bltz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DB8F4u;
    {
        const bool branch_taken_0x2db8f4 = (GPR_S64(ctx, 7) < 0);
        ctx->pc = 0x2DB8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB8F4u;
        // 0x2db8f8: 0x460200c1  sub.s       $f3, $f0, $f2 (Delay Slot)
        ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db8f4) {
            ctx->pc = 0x2DB908u;
            goto label_2db908;
        }
    }
    ctx->pc = 0x2DB8FCu;
    // 0x2db8fc: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x2db8fcu;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db900: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2DB900u;
    {
        const bool branch_taken_0x2db900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB900u;
        // 0x2db904: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db900) {
            ctx->pc = 0x2DB924u;
            goto label_2db924;
        }
    }
    ctx->pc = 0x2DB908u;
label_2db908:
    // 0x2db908: 0x73042  srl         $a2, $a3, 1
    ctx->pc = 0x2db908u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x2db90c: 0x30e30001  andi        $v1, $a3, 0x1
    ctx->pc = 0x2db90cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x2db910: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x2db910u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x2db914: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x2db914u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db918: 0x0  nop
    ctx->pc = 0x2db918u;
    // NOP
    // 0x2db91c: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x2db91cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2db920: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x2db920u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_2db924:
    // 0x2db924: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x2db924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2db928: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2db928u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db92c: 0x0  nop
    ctx->pc = 0x2db92cu;
    // NOP
    // 0x2db930: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x2db930u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x2db934: 0x4603101c  madd.s      $f0, $f2, $f3
    ctx->pc = 0x2db934u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x2db938: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2DB938u;
    {
        const bool branch_taken_0x2db938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB938u;
        // 0x2db93c: 0xe4800004  swc1        $f0, 0x4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db938) {
            ctx->pc = 0x2DB9C4u;
            goto label_2db9c4;
        }
    }
    ctx->pc = 0x2DB940u;
label_2db940:
    // 0x2db940: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x2db940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2db944: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2db944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2db948: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2db948u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db94c: 0x24c7fff7  addiu       $a3, $a2, -0x9
    ctx->pc = 0x2db94cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967287));
    // 0x2db950: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x2db950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x2db954: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2db954u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2db958: 0x0  nop
    ctx->pc = 0x2db958u;
    // NOP
    // 0x2db95c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2db95cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x2db960: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x2db960u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x2db964: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x2db964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db968: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x2db968u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x2db96c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x2db96cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db970: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2db970u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2db974: 0x4e00004  bltz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DB974u;
    {
        const bool branch_taken_0x2db974 = (GPR_S64(ctx, 7) < 0);
        ctx->pc = 0x2DB978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB974u;
        // 0x2db978: 0x460200c1  sub.s       $f3, $f0, $f2 (Delay Slot)
        ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db974) {
            ctx->pc = 0x2DB988u;
            goto label_2db988;
        }
    }
    ctx->pc = 0x2DB97Cu;
    // 0x2db97c: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x2db97cu;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db980: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2DB980u;
    {
        const bool branch_taken_0x2db980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB980u;
        // 0x2db984: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db980) {
            ctx->pc = 0x2DB9A4u;
            goto label_2db9a4;
        }
    }
    ctx->pc = 0x2DB988u;
label_2db988:
    // 0x2db988: 0x73042  srl         $a2, $a3, 1
    ctx->pc = 0x2db988u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x2db98c: 0x30e30001  andi        $v1, $a3, 0x1
    ctx->pc = 0x2db98cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x2db990: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x2db990u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x2db994: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x2db994u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db998: 0x0  nop
    ctx->pc = 0x2db998u;
    // NOP
    // 0x2db99c: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x2db99cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2db9a0: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x2db9a0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_2db9a4:
    // 0x2db9a4: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x2db9a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2db9a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2db9a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db9ac: 0x0  nop
    ctx->pc = 0x2db9acu;
    // NOP
    // 0x2db9b0: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x2db9b0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x2db9b4: 0x4603101c  madd.s      $f0, $f2, $f3
    ctx->pc = 0x2db9b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x2db9b8: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x2db9b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2db9bc: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x2db9bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db9c0: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x2db9c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
label_2db9c4:
    // 0x2db9c4: 0xdfa50008  ld          $a1, 0x8($sp)
    ctx->pc = 0x2db9c4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2db9c8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2db9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2db9cc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2db9ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2db9d0: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x2db9d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db9d4: 0xffa50010  sd          $a1, 0x10($sp)
    ctx->pc = 0x2db9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 5));
    // 0x2db9d8: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x2db9d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2db9dc: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2db9dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2db9e0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2db9e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2db9e4: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2DB9E4u;
    {
        const bool branch_taken_0x2db9e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2db9e4) {
            ctx->pc = 0x2DB9E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB9E4u;
            // 0x2db9e8: 0xe4810008  swc1        $f1, 0x8($a0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB9ECu;
            goto label_2db9ec;
        }
    }
    ctx->pc = 0x2DB9ECu;
label_2db9ec:
    // 0x2db9ec: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x2db9ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2db9f0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2db9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2db9f4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2db9f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2db9f8: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x2db9f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db9fc: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2db9fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2dba00: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2dba00u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dba04: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2DBA04u;
    {
        const bool branch_taken_0x2dba04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dba04) {
            ctx->pc = 0x2DBA08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBA04u;
            // 0x2dba08: 0xe481000c  swc1        $f1, 0xC($a0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBA0Cu;
            goto label_2dba0c;
        }
    }
    ctx->pc = 0x2DBA0Cu;
label_2dba0c:
    // 0x2dba0c: 0x3e00008  jr          $ra
    ctx->pc = 0x2DBA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DBA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBA0Cu;
        // 0x2dba10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DBA14u;
    // 0x2dba14: 0x0  nop
    ctx->pc = 0x2dba14u;
    // NOP
    // 0x2dba18: 0x0  nop
    ctx->pc = 0x2dba18u;
    // NOP
    // 0x2dba1c: 0x0  nop
    ctx->pc = 0x2dba1cu;
    // NOP
    ctx->pc = 0x2dba20u;
}
