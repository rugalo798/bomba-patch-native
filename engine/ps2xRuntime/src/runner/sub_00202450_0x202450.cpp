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

// Function: sub_00202450
// Address: 0x202450 - 0x2026b0
void sub_00202450_0x202450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202450_0x202450");
#endif

    switch (ctx->pc) {
        case 0x202498u: goto label_202498;
        case 0x2024d4u: goto label_2024d4;
        case 0x202548u: goto label_202548;
        case 0x202580u: goto label_202580;
        case 0x2025d4u: goto label_2025d4;
        case 0x202628u: goto label_202628;
        case 0x202648u: goto label_202648;
        case 0x202650u: goto label_202650;
        case 0x202664u: goto label_202664;
        case 0x202684u: goto label_202684;
        case 0x20268cu: goto label_20268c;
        case 0x202698u: goto label_202698;
        default: break;
    }

    ctx->pc = 0x202450u;

    // 0x202450: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x202450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x202454: 0x3c0340e0  lui         $v1, 0x40E0
    ctx->pc = 0x202454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16608 << 16));
    // 0x202458: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x202458u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20245c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20245cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x202460: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x202460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x202464: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x202464u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x202468: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x202468u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x20246c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20246cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x202470: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x202470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202474: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x202474u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202478: 0x0  nop
    ctx->pc = 0x202478u;
    // NOP
    // 0x20247c: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x20247cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x202480: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x202480u;
    {
        const bool branch_taken_0x202480 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x202484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202480u;
        // 0x202484: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202480) {
            ctx->pc = 0x202498u;
            goto label_202498;
        }
    }
    ctx->pc = 0x202488u;
    // 0x202488: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x202488u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x20248c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x20248cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x202490: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x202490u;
    {
        const bool branch_taken_0x202490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202490u;
        // 0x202494: 0x24c40001  addiu       $a0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202490) {
            ctx->pc = 0x2024B4u;
            goto label_2024b4;
        }
    }
    ctx->pc = 0x202498u;
label_202498:
    // 0x202498: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x202498u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x20249c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x20249cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x2024a0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2024a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2024a4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2024a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2024a8: 0x0  nop
    ctx->pc = 0x2024a8u;
    // NOP
    // 0x2024ac: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x2024acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x2024b0: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x2024b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2024b4:
    // 0x2024b4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2024b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2024b8: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x2024b8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2024bc: 0x0  nop
    ctx->pc = 0x2024bcu;
    // NOP
    // 0x2024c0: 0x4c00004  bltz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2024C0u;
    {
        const bool branch_taken_0x2024c0 = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x2024C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2024C0u;
        // 0x2024c4: 0x2810  mfhi        $a1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2024c0) {
            ctx->pc = 0x2024D4u;
            goto label_2024d4;
        }
    }
    ctx->pc = 0x2024C8u;
    // 0x2024c8: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x2024c8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2024cc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2024CCu;
    {
        const bool branch_taken_0x2024cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2024D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2024CCu;
        // 0x2024d0: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2024cc) {
            ctx->pc = 0x2024F0u;
            goto label_2024f0;
        }
    }
    ctx->pc = 0x2024D4u;
label_2024d4:
    // 0x2024d4: 0x62042  srl         $a0, $a2, 1
    ctx->pc = 0x2024d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x2024d8: 0x30c30001  andi        $v1, $a2, 0x1
    ctx->pc = 0x2024d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x2024dc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2024dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2024e0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2024e0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2024e4: 0x0  nop
    ctx->pc = 0x2024e4u;
    // NOP
    // 0x2024e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2024e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2024ec: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2024ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2024f0:
    // 0x2024f0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2024f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2024f4: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x2024f4u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x2024f8: 0xc3001b  divu        $zero, $a2, $v1
    ctx->pc = 0x2024f8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x2024fc: 0x2010  mfhi        $a0
    ctx->pc = 0x2024fcu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x202500: 0x3c0338d1  lui         $v1, 0x38D1
    ctx->pc = 0x202500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14545 << 16));
    // 0x202504: 0x3463b717  ori         $v1, $v1, 0xB717
    ctx->pc = 0x202504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46871);
    // 0x202508: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x202508u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20250c: 0x0  nop
    ctx->pc = 0x20250cu;
    // NOP
    // 0x202510: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x202510u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x202514: 0x4501004e  bc1t        . + 4 + (0x4E << 2)
    ctx->pc = 0x202514u;
    {
        const bool branch_taken_0x202514 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x202514) {
            ctx->pc = 0x202650u;
            goto label_202650;
        }
    }
    ctx->pc = 0x20251Cu;
    // 0x20251c: 0x3c033f7f  lui         $v1, 0x3F7F
    ctx->pc = 0x20251cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16255 << 16));
    // 0x202520: 0x3463f972  ori         $v1, $v1, 0xF972
    ctx->pc = 0x202520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)63858);
    // 0x202524: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x202524u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202528: 0x0  nop
    ctx->pc = 0x202528u;
    // NOP
    // 0x20252c: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x20252cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x202530: 0x4501004c  bc1t        . + 4 + (0x4C << 2)
    ctx->pc = 0x202530u;
    {
        const bool branch_taken_0x202530 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x202530) {
            ctx->pc = 0x202664u;
            goto label_202664;
        }
    }
    ctx->pc = 0x202538u;
    // 0x202538: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x202538u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x20253c: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x20253cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x202540: 0x2463b4d0  addiu       $v1, $v1, -0x4B30
    ctx->pc = 0x202540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948048));
    // 0x202544: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x202544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_202548:
    // 0x202548: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x202548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20254c: 0x3c04437f  lui         $a0, 0x437F
    ctx->pc = 0x20254cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17279 << 16));
    // 0x202550: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x202550u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x202554: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x202554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x202558: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x202558u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20255c: 0x0  nop
    ctx->pc = 0x20255cu;
    // NOP
    // 0x202560: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x202560u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x202564: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x202564u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x202568: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x202568u;
    {
        const bool branch_taken_0x202568 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x202568) {
            ctx->pc = 0x20256Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202568u;
            // 0x20256c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x202580u;
            goto label_202580;
        }
    }
    ctx->pc = 0x202570u;
    // 0x202570: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x202570u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x202574: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x202574u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x202578: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x202578u;
    {
        const bool branch_taken_0x202578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202578u;
        // 0x20257c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x202578) {
            ctx->pc = 0x202598u;
            goto label_202598;
        }
    }
    ctx->pc = 0x202580u;
label_202580:
    // 0x202580: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x202580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x202584: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x202584u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x202588: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x202588u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x20258c: 0x0  nop
    ctx->pc = 0x20258cu;
    // NOP
    // 0x202590: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x202590u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x202594: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x202594u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_202598:
    // 0x202598: 0xa2040000  sb          $a0, 0x0($s0)
    ctx->pc = 0x202598u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x20259c: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x20259cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x2025a0: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x2025a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2025a4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2025a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2025a8: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x2025a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x2025ac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2025acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2025b0: 0x0  nop
    ctx->pc = 0x2025b0u;
    // NOP
    // 0x2025b4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2025b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2025b8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2025b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2025bc: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2025BCu;
    {
        const bool branch_taken_0x2025bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2025bc) {
            ctx->pc = 0x2025C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2025BCu;
            // 0x2025c0: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2025D4u;
            goto label_2025d4;
        }
    }
    ctx->pc = 0x2025C4u;
    // 0x2025c4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2025c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2025c8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x2025c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2025cc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2025CCu;
    {
        const bool branch_taken_0x2025cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2025D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2025CCu;
        // 0x2025d0: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2025cc) {
            ctx->pc = 0x2025ECu;
            goto label_2025ec;
        }
    }
    ctx->pc = 0x2025D4u;
label_2025d4:
    // 0x2025d4: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x2025d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x2025d8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2025d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2025dc: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x2025dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2025e0: 0x0  nop
    ctx->pc = 0x2025e0u;
    // NOP
    // 0x2025e4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2025e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2025e8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2025e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2025ec:
    // 0x2025ec: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x2025ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x2025f0: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x2025f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x2025f4: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x2025f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2025f8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2025f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2025fc: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x2025fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x202600: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x202600u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x202604: 0x0  nop
    ctx->pc = 0x202604u;
    // NOP
    // 0x202608: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x202608u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x20260c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x20260cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x202610: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x202610u;
    {
        const bool branch_taken_0x202610 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x202610) {
            ctx->pc = 0x202614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202610u;
            // 0x202614: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x202628u;
            goto label_202628;
        }
    }
    ctx->pc = 0x202618u;
    // 0x202618: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x202618u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x20261c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x20261cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x202620: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x202620u;
    {
        const bool branch_taken_0x202620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202620u;
        // 0x202624: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x202620) {
            ctx->pc = 0x202640u;
            goto label_202640;
        }
    }
    ctx->pc = 0x202628u;
label_202628:
    // 0x202628: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x202628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x20262c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x20262cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x202630: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x202630u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x202634: 0x0  nop
    ctx->pc = 0x202634u;
    // NOP
    // 0x202638: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x202638u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x20263c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x20263cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_202640:
    // 0x202640: 0x16200012  bnez        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x202640u;
    {
        const bool branch_taken_0x202640 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x202644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202640u;
        // 0x202644: 0xa2040002  sb          $a0, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202640) {
            ctx->pc = 0x20268Cu;
            goto label_20268c;
        }
    }
    ctx->pc = 0x202648u;
label_202648:
    // 0x202648: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x202648u;
    {
        const bool branch_taken_0x202648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202648u;
        // 0x20264c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202648) {
            ctx->pc = 0x202698u;
            goto label_202698;
        }
    }
    ctx->pc = 0x202650u;
label_202650:
    // 0x202650: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x202650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x202654: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x202654u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x202658: 0x2463b4d0  addiu       $v1, $v1, -0x4B30
    ctx->pc = 0x202658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948048));
    // 0x20265c: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x20265Cu;
    {
        const bool branch_taken_0x20265c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20265Cu;
        // 0x202660: 0x642821  addu        $a1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20265c) {
            ctx->pc = 0x202548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202548;
        }
    }
    ctx->pc = 0x202664u;
label_202664:
    // 0x202664: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x202664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x202668: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x202668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x20266c: 0x2463b4d0  addiu       $v1, $v1, -0x4B30
    ctx->pc = 0x20266cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948048));
    // 0x202670: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x202670u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x202674: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x202674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x202678: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x202678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x20267c: 0xc040f60  jal         func_103D80
    ctx->pc = 0x20267Cu;
    SET_GPR_U32(ctx, 31, 0x202684u);
    ctx->pc = 0x202680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20267Cu;
    // 0x202680: 0x623021  addu        $a2, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x20267Cu, 0x202684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202684u;
label_202684:
    // 0x202684: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x202684u;
    {
        const bool branch_taken_0x202684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202684u;
        // 0x202688: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202684) {
            ctx->pc = 0x202548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202548;
        }
    }
    ctx->pc = 0x20268Cu;
label_20268c:
    // 0x20268c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x20268cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x202690: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x202690u;
    {
        const bool branch_taken_0x202690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202690u;
        // 0x202694: 0xa2030003  sb          $v1, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202690) {
            ctx->pc = 0x202648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202648;
        }
    }
    ctx->pc = 0x202698u;
label_202698:
    // 0x202698: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x202698u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20269c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20269cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2026a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2026A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2026A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2026A0u;
        // 0x2026a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2026A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2026A8u;
    // 0x2026a8: 0x0  nop
    ctx->pc = 0x2026a8u;
    // NOP
    // 0x2026ac: 0x0  nop
    ctx->pc = 0x2026acu;
    // NOP
    ctx->pc = 0x2026b0u;
}
