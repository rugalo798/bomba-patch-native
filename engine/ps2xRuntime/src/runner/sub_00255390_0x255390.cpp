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

// Function: sub_00255390
// Address: 0x255390 - 0x2556e0
void sub_00255390_0x255390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255390_0x255390");
#endif

    switch (ctx->pc) {
        case 0x2555c0u: goto label_2555c0;
        default: break;
    }

    ctx->pc = 0x255390u;

    // 0x255390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x255390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x255394: 0x1080008a  beqz        $a0, . + 4 + (0x8A << 2)
    ctx->pc = 0x255394u;
    {
        const bool branch_taken_0x255394 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x255398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255394u;
        // 0x255398: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255394) {
            ctx->pc = 0x2555C0u;
            goto label_2555c0;
        }
    }
    ctx->pc = 0x25539Cu;
    // 0x25539c: 0x10a00088  beqz        $a1, . + 4 + (0x88 << 2)
    ctx->pc = 0x25539Cu;
    {
        const bool branch_taken_0x25539c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x25539c) {
            ctx->pc = 0x2555C0u;
            goto label_2555c0;
        }
    }
    ctx->pc = 0x2553A4u;
    // 0x2553a4: 0x10800041  beqz        $a0, . + 4 + (0x41 << 2)
    ctx->pc = 0x2553A4u;
    {
        const bool branch_taken_0x2553a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2553a4) {
            ctx->pc = 0x2554ACu;
            goto label_2554ac;
        }
    }
    ctx->pc = 0x2553ACu;
    // 0x2553ac: 0x27a2001c  addiu       $v0, $sp, 0x1C
    ctx->pc = 0x2553acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2553b0: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x2553B0u;
    {
        const bool branch_taken_0x2553b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2553b0) {
            ctx->pc = 0x2554ACu;
            goto label_2554ac;
        }
    }
    ctx->pc = 0x2553B8u;
    // 0x2553b8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2553b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2553bc: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2553bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2553c0: 0x8c48cce0  lw          $t0, -0x3320($v0)
    ctx->pc = 0x2553c0u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x56CCE0u));
    // 0x2553c4: 0x24639f50  addiu       $v1, $v1, -0x60B0
    ctx->pc = 0x2553c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942544));
    // 0x2553c8: 0x84890002  lh          $t1, 0x2($a0)
    ctx->pc = 0x2553c8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2553cc: 0x84870000  lh          $a3, 0x0($a0)
    ctx->pc = 0x2553ccu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2553d0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2553d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2553d4: 0xc442ccf8  lwc1        $f2, -0x3308($v0)
    ctx->pc = 0x2553d4u;
    { uint32_t bits = FAST_READ32(0x56CCF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2553d8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2553d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2553dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2553dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2553e0: 0xc441ccec  lwc1        $f1, -0x3314($v0)
    ctx->pc = 0x2553e0u;
    { uint32_t bits = FAST_READ32(0x56CCECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2553e4: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2553e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x2553e8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2553e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2553ec: 0x8446cce6  lh          $a2, -0x331A($v0)
    ctx->pc = 0x2553ecu;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x56CCE6u));
    // 0x2553f0: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2553f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2553f4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2553f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2553f8: 0x63043  sra         $a2, $a2, 1
    ctx->pc = 0x2553f8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 1));
    // 0x2553fc: 0xc440ccf4  lwc1        $f0, -0x330C($v0)
    ctx->pc = 0x2553fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294954228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x255400: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x255400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x255404: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x255404u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x255408: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255408u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25540c: 0x8463cce4  lh          $v1, -0x331C($v1)
    ctx->pc = 0x25540cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CCE4u));
    // 0x255410: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x255410u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x255414: 0x8443c  dsll32      $t0, $t0, 16
    ctx->pc = 0x255414u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 16));
    // 0x255418: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x255418u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25541c: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x25541cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x255420: 0x1284023  subu        $t0, $t1, $t0
    ctx->pc = 0x255420u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x255424: 0x84c3c  dsll32      $t1, $t0, 16
    ctx->pc = 0x255424u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) << (32 + 16));
    // 0x255428: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x255428u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x25542c: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x25542cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x255430: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x255430u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x255434: 0x8443c  dsll32      $t0, $t0, 16
    ctx->pc = 0x255434u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 16));
    // 0x255438: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x255438u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x25543c: 0x1284023  subu        $t0, $t1, $t0
    ctx->pc = 0x25543cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x255440: 0x8443c  dsll32      $t0, $t0, 16
    ctx->pc = 0x255440u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 16));
    // 0x255444: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x255444u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x255448: 0x484007  srav        $t0, $t0, $v0
    ctx->pc = 0x255448u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), GPR_U32(ctx, 2) & 0x1F));
    // 0x25544c: 0x8443c  dsll32      $t0, $t0, 16
    ctx->pc = 0x25544cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 16));
    // 0x255450: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x255450u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x255454: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x255454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x255458: 0xa7a6001e  sh          $a2, 0x1E($sp)
    ctx->pc = 0x255458u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 30), (uint16_t)GPR_U32(ctx, 6));
    // 0x25545c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x25545cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x255460: 0xc480cce8  lwc1        $f0, -0x3318($a0)
    ctx->pc = 0x255460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294954216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x255464: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x255464u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x255468: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x255468u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x25546c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x25546cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x255470: 0xe42023  subu        $a0, $a3, $a0
    ctx->pc = 0x255470u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x255474: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x255474u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x255478: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x255478u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x25547c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x25547cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x255480: 0x0  nop
    ctx->pc = 0x255480u;
    // NOP
    // 0x255484: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x255484u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x255488: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x255488u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x25548c: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x25548cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x255490: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x255490u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x255494: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x255494u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x255498: 0x441007  srav        $v0, $a0, $v0
    ctx->pc = 0x255498u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x25549c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x25549cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2554a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2554a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2554a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2554a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2554a8: 0xa7a2001c  sh          $v0, 0x1C($sp)
    ctx->pc = 0x2554a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 2));
label_2554ac:
    // 0x2554ac: 0x10a00041  beqz        $a1, . + 4 + (0x41 << 2)
    ctx->pc = 0x2554ACu;
    {
        const bool branch_taken_0x2554ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2554ac) {
            ctx->pc = 0x2555B4u;
            goto label_2555b4;
        }
    }
    ctx->pc = 0x2554B4u;
    // 0x2554b4: 0x27a20018  addiu       $v0, $sp, 0x18
    ctx->pc = 0x2554b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x2554b8: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x2554B8u;
    {
        const bool branch_taken_0x2554b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2554b8) {
            ctx->pc = 0x2555B4u;
            goto label_2555b4;
        }
    }
    ctx->pc = 0x2554C0u;
    // 0x2554c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2554c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2554c4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2554c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2554c8: 0x8c47cce0  lw          $a3, -0x3320($v0)
    ctx->pc = 0x2554c8u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x56CCE0u));
    // 0x2554cc: 0x24639f50  addiu       $v1, $v1, -0x60B0
    ctx->pc = 0x2554ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942544));
    // 0x2554d0: 0x84a80002  lh          $t0, 0x2($a1)
    ctx->pc = 0x2554d0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x2554d4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2554d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2554d8: 0x84a60000  lh          $a2, 0x0($a1)
    ctx->pc = 0x2554d8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2554dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2554dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2554e0: 0xc442ccf8  lwc1        $f2, -0x3308($v0)
    ctx->pc = 0x2554e0u;
    { uint32_t bits = FAST_READ32(0x56CCF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2554e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2554e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2554e8: 0xc441ccec  lwc1        $f1, -0x3314($v0)
    ctx->pc = 0x2554e8u;
    { uint32_t bits = FAST_READ32(0x56CCECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2554ec: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2554ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x2554f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2554f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2554f4: 0x8445cce6  lh          $a1, -0x331A($v0)
    ctx->pc = 0x2554f4u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x56CCE6u));
    // 0x2554f8: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2554f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2554fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2554fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255500: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x255500u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x255504: 0xc440ccf4  lwc1        $f0, -0x330C($v0)
    ctx->pc = 0x255504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294954228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x255508: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x255508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x25550c: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x25550cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x255510: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255514: 0x8463cce4  lh          $v1, -0x331C($v1)
    ctx->pc = 0x255514u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CCE4u));
    // 0x255518: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x255518u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x25551c: 0x73c3c  dsll32      $a3, $a3, 16
    ctx->pc = 0x25551cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 16));
    // 0x255520: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x255520u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x255524: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x255524u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x255528: 0x1073823  subu        $a3, $t0, $a3
    ctx->pc = 0x255528u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x25552c: 0x7443c  dsll32      $t0, $a3, 16
    ctx->pc = 0x25552cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) << (32 + 16));
    // 0x255530: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x255530u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x255534: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x255534u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x255538: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x255538u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x25553c: 0x73c3c  dsll32      $a3, $a3, 16
    ctx->pc = 0x25553cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 16));
    // 0x255540: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x255540u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x255544: 0x1073823  subu        $a3, $t0, $a3
    ctx->pc = 0x255544u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x255548: 0x73c3c  dsll32      $a3, $a3, 16
    ctx->pc = 0x255548u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 16));
    // 0x25554c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x25554cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x255550: 0x473807  srav        $a3, $a3, $v0
    ctx->pc = 0x255550u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), GPR_U32(ctx, 2) & 0x1F));
    // 0x255554: 0x73c3c  dsll32      $a3, $a3, 16
    ctx->pc = 0x255554u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 16));
    // 0x255558: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x255558u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x25555c: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x25555cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x255560: 0xa7a5001a  sh          $a1, 0x1A($sp)
    ctx->pc = 0x255560u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 26), (uint16_t)GPR_U32(ctx, 5));
    // 0x255564: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x255564u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x255568: 0xc480cce8  lwc1        $f0, -0x3318($a0)
    ctx->pc = 0x255568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294954216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25556c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x25556cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x255570: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x255570u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x255574: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x255574u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x255578: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x255578u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x25557c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x25557cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x255580: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x255580u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x255584: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x255584u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x255588: 0x0  nop
    ctx->pc = 0x255588u;
    // NOP
    // 0x25558c: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x25558cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x255590: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x255590u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x255594: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x255594u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x255598: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x255598u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x25559c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x25559cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2555a0: 0x441007  srav        $v0, $a0, $v0
    ctx->pc = 0x2555a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x2555a4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2555a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2555a8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2555a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2555ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2555acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2555b0: 0xa7a20018  sh          $v0, 0x18($sp)
    ctx->pc = 0x2555b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 2));
label_2555b4:
    // 0x2555b4: 0x27a4001c  addiu       $a0, $sp, 0x1C
    ctx->pc = 0x2555b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2555b8: 0xc09547c  jal         func_2551F0
    ctx->pc = 0x2555B8u;
    SET_GPR_U32(ctx, 31, 0x2555C0u);
    ctx->pc = 0x2555BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2555B8u;
    // 0x2555bc: 0x27a50018  addiu       $a1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2551F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2551F0u, 0x2555B8u, 0x2555C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2555C0u;
label_2555c0:
    // 0x2555c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2555c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2555c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2555C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2555C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2555C4u;
        // 0x2555c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2555C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2555CCu;
    // 0x2555cc: 0x0  nop
    ctx->pc = 0x2555ccu;
    // NOP
    // 0x2555d0: 0x10800041  beqz        $a0, . + 4 + (0x41 << 2)
    ctx->pc = 0x2555D0u;
    {
        const bool branch_taken_0x2555d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2555d0) {
            ctx->pc = 0x2556D8u;
            goto label_2556d8;
        }
    }
    ctx->pc = 0x2555D8u;
    // 0x2555d8: 0x10a0003f  beqz        $a1, . + 4 + (0x3F << 2)
    ctx->pc = 0x2555D8u;
    {
        const bool branch_taken_0x2555d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2555d8) {
            ctx->pc = 0x2556D8u;
            goto label_2556d8;
        }
    }
    ctx->pc = 0x2555E0u;
    // 0x2555e0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2555e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2555e4: 0x3c0a003c  lui         $t2, 0x3C
    ctx->pc = 0x2555e4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)60 << 16));
    // 0x2555e8: 0x8c6bcce0  lw          $t3, -0x3320($v1)
    ctx->pc = 0x2555e8u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x56CCE0u));
    // 0x2555ec: 0x254a9f50  addiu       $t2, $t2, -0x60B0
    ctx->pc = 0x2555ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294942544));
    // 0x2555f0: 0x84890002  lh          $t1, 0x2($a0)
    ctx->pc = 0x2555f0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2555f4: 0x84870000  lh          $a3, 0x0($a0)
    ctx->pc = 0x2555f4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2555f8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2555f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2555fc: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x2555fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x255600: 0x8468cce6  lh          $t0, -0x331A($v1)
    ctx->pc = 0x255600u;
    SET_GPR_S32(ctx, 8, (int16_t)FAST_READ16(0x56CCE6u));
    // 0x255604: 0x914a0000  lbu         $t2, 0x0($t2)
    ctx->pc = 0x255604u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x255608: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x255608u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25560c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25560cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255610: 0x84043  sra         $t0, $t0, 1
    ctx->pc = 0x255610u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 1));
    // 0x255614: 0xc461ccec  lwc1        $f1, -0x3314($v1)
    ctx->pc = 0x255614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294954220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x255618: 0x1284023  subu        $t0, $t1, $t0
    ctx->pc = 0x255618u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x25561c: 0x8443c  dsll32      $t0, $t0, 16
    ctx->pc = 0x25561cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 16));
    // 0x255620: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x255620u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x255624: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255628: 0x8466cce4  lh          $a2, -0x331C($v1)
    ctx->pc = 0x255628u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x56CCE4u));
    // 0x25562c: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x25562cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x255630: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255634: 0x63043  sra         $a2, $a2, 1
    ctx->pc = 0x255634u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 1));
    // 0x255638: 0xc460cce8  lwc1        $f0, -0x3318($v1)
    ctx->pc = 0x255638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294954216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25563c: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x25563cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x255640: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x255640u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x255644: 0x1483804  sllv        $a3, $t0, $t2
    ctx->pc = 0x255644u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 10) & 0x1F));
    // 0x255648: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x255648u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x25564c: 0x7443c  dsll32      $t0, $a3, 16
    ctx->pc = 0x25564cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) << (32 + 16));
    // 0x255650: 0x1463004  sllv        $a2, $a2, $t2
    ctx->pc = 0x255650u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 10) & 0x1F));
    // 0x255654: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x255654u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x255658: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x255658u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
    // 0x25565c: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x25565cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x255660: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x255660u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x255664: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x255664u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x255668: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25566c: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x25566cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x255670: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x255670u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x255674: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x255674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x255678: 0x6443c  dsll32      $t0, $a2, 16
    ctx->pc = 0x255678u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) << (32 + 16));
    // 0x25567c: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x25567cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x255680: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x255680u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x255684: 0xc480ccf4  lwc1        $f0, -0x330C($a0)
    ctx->pc = 0x255684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294954228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x255688: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x255688u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x25568c: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x25568cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x255690: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x255690u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x255694: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x255694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x255698: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x255698u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x25569c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x25569cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2556a0: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x2556a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2556a4: 0x0  nop
    ctx->pc = 0x2556a4u;
    // NOP
    // 0x2556a8: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x2556a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2556ac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2556acu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2556b0: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x2556b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2556b4: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x2556b4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x2556b8: 0xc460ccf8  lwc1        $f0, -0x3308($v1)
    ctx->pc = 0x2556b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294954232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2556bc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2556bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2556c0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2556c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2556c4: 0x0  nop
    ctx->pc = 0x2556c4u;
    // NOP
    // 0x2556c8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2556c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2556cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2556ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2556d0: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x2556d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x2556d4: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x2556d4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
label_2556d8:
    // 0x2556d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2556D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2556D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2556E0u;
}
