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

// Function: sub_00138FD0
// Address: 0x138fd0 - 0x139190
void sub_00138FD0_0x138fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138FD0_0x138fd0");
#endif

    switch (ctx->pc) {
        case 0x139004u: goto label_139004;
        case 0x139048u: goto label_139048;
        case 0x139060u: goto label_139060;
        case 0x139070u: goto label_139070;
        case 0x13908cu: goto label_13908c;
        case 0x1390a8u: goto label_1390a8;
        case 0x1390b0u: goto label_1390b0;
        case 0x1390b8u: goto label_1390b8;
        case 0x1390ccu: goto label_1390cc;
        case 0x139110u: goto label_139110;
        case 0x139128u: goto label_139128;
        case 0x139140u: goto label_139140;
        case 0x139148u: goto label_139148;
        case 0x13917cu: goto label_13917c;
        default: break;
    }

    ctx->pc = 0x138fd0u;

    // 0x138fd0: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x138fd0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x138fd4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x138fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x138fd8: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x138fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x138fdc: 0x2463cc4c  addiu       $v1, $v1, -0x33B4
    ctx->pc = 0x138fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954060));
    // 0x138fe0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x138fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x138fe4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x138fe4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x138fe8: 0x4800033  bltz        $a0, . + 4 + (0x33 << 2)
    ctx->pc = 0x138FE8u;
    {
        const bool branch_taken_0x138fe8 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x138FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138FE8u;
        // 0x138fec: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138fe8) {
            ctx->pc = 0x1390B8u;
            goto label_1390b8;
        }
    }
    ctx->pc = 0x138FF0u;
    // 0x138ff0: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x138ff0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x138ff4: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x138FF4u;
    {
        const bool branch_taken_0x138ff4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x138FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138FF4u;
        // 0x138ff8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138ff4) {
            ctx->pc = 0x139028u;
            goto label_139028;
        }
    }
    ctx->pc = 0x138FFCu;
    // 0x138ffc: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x138ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x139000: 0x24a5cc04  addiu       $a1, $a1, -0x33FC
    ctx->pc = 0x139000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953988));
label_139004:
    // 0x139004: 0xc4a0004c  lwc1        $f0, 0x4C($a1)
    ctx->pc = 0x139004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x139008: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x139008u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13900c: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x13900cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x139010: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x139010u;
    {
        const bool branch_taken_0x139010 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x139010) {
            ctx->pc = 0x139014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139010u;
            // 0x139014: 0xaca6004c  sw          $a2, 0x4C($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 76), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x139018u;
            goto label_139018;
        }
    }
    ctx->pc = 0x139018u;
label_139018:
    // 0x139018: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x139018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x13901c: 0xe4182a  slt         $v1, $a3, $a0
    ctx->pc = 0x13901cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x139020: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x139020u;
    {
        const bool branch_taken_0x139020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x139024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139020u;
        // 0x139024: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139020) {
            ctx->pc = 0x139004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139004;
        }
    }
    ctx->pc = 0x139028u;
label_139028:
    // 0x139028: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x139028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x13902c: 0x28a10003  slti        $at, $a1, 0x3
    ctx->pc = 0x13902cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x139030: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x139030u;
    {
        const bool branch_taken_0x139030 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x139030) {
            ctx->pc = 0x139070u;
            goto label_139070;
        }
    }
    ctx->pc = 0x139038u;
    // 0x139038: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13903c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x13903cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x139040: 0x2463cc00  addiu       $v1, $v1, -0x3400
    ctx->pc = 0x139040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953984));
    // 0x139044: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x139044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_139048:
    // 0x139048: 0xc460004c  lwc1        $f0, 0x4C($v1)
    ctx->pc = 0x139048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13904c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13904cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x139050: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x139050u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x139054: 0x45010016  bc1t        . + 4 + (0x16 << 2)
    ctx->pc = 0x139054u;
    {
        const bool branch_taken_0x139054 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x139054) {
            ctx->pc = 0x1390B0u;
            goto label_1390b0;
        }
    }
    ctx->pc = 0x13905Cu;
    // 0x13905c: 0x0  nop
    ctx->pc = 0x13905cu;
    // NOP
label_139060:
    // 0x139060: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x139060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x139064: 0x28a10003  slti        $at, $a1, 0x3
    ctx->pc = 0x139064u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x139068: 0x1420fff7  bnez        $at, . + 4 + (-0x9 << 2)
    ctx->pc = 0x139068u;
    {
        const bool branch_taken_0x139068 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x13906Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139068u;
        // 0x13906c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139068) {
            ctx->pc = 0x139048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139048;
        }
    }
    ctx->pc = 0x139070u;
label_139070:
    // 0x139070: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139074: 0xc460cc48  lwc1        $f0, -0x33B8($v1)
    ctx->pc = 0x139074u;
    { uint32_t bits = FAST_READ32(0x4DCC48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x139078: 0xc781802c  lwc1        $f1, -0x7FD4($gp)
    ctx->pc = 0x139078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934572)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13907c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x13907cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x139080: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x139080u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x139084: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    ctx->pc = 0x139084u;
    {
        const bool branch_taken_0x139084 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x139084) {
            ctx->pc = 0x139148u;
            goto label_139148;
        }
    }
    ctx->pc = 0x13908Cu;
label_13908c:
    // 0x13908c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13908cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139090: 0xc460cc48  lwc1        $f0, -0x33B8($v1)
    ctx->pc = 0x139090u;
    { uint32_t bits = FAST_READ32(0x4DCC48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x139094: 0xc7818030  lwc1        $f1, -0x7FD0($gp)
    ctx->pc = 0x139094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x139098: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x139098u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x13909c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x13909cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1390a0: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
    ctx->pc = 0x1390A0u;
    {
        const bool branch_taken_0x1390a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1390a0) {
            ctx->pc = 0x139160u;
            goto label_139160;
        }
    }
    ctx->pc = 0x1390A8u;
label_1390a8:
    // 0x1390a8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x1390A8u;
    {
        const bool branch_taken_0x1390a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1390a8) {
            ctx->pc = 0x13917Cu;
            goto label_13917c;
        }
    }
    ctx->pc = 0x1390B0u;
label_1390b0:
    // 0x1390b0: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1390B0u;
    {
        const bool branch_taken_0x1390b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1390B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1390B0u;
        // 0x1390b4: 0xac66004c  sw          $a2, 0x4C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1390b0) {
            ctx->pc = 0x139060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139060;
        }
    }
    ctx->pc = 0x1390B8u;
label_1390b8:
    // 0x1390b8: 0x2881ffff  slti        $at, $a0, -0x1
    ctx->pc = 0x1390b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294967295) ? 1 : 0);
    // 0x1390bc: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1390BCu;
    {
        const bool branch_taken_0x1390bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1390C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1390BCu;
        // 0x1390c0: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1390bc) {
            ctx->pc = 0x1390F0u;
            goto label_1390f0;
        }
    }
    ctx->pc = 0x1390C4u;
    // 0x1390c4: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x1390c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x1390c8: 0x24a5cbfc  addiu       $a1, $a1, -0x3404
    ctx->pc = 0x1390c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953980));
label_1390cc:
    // 0x1390cc: 0xc4a0004c  lwc1        $f0, 0x4C($a1)
    ctx->pc = 0x1390ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1390d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1390d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1390d4: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x1390d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1390d8: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1390D8u;
    {
        const bool branch_taken_0x1390d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1390d8) {
            ctx->pc = 0x1390DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1390D8u;
            // 0x1390dc: 0xaca6004c  sw          $a2, 0x4C($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 76), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1390E0u;
            goto label_1390e0;
        }
    }
    ctx->pc = 0x1390E0u;
label_1390e0:
    // 0x1390e0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1390e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1390e4: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1390e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1390e8: 0x1420fff8  bnez        $at, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1390E8u;
    {
        const bool branch_taken_0x1390e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1390ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1390E8u;
        // 0x1390ec: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1390e8) {
            ctx->pc = 0x1390CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1390cc;
        }
    }
    ctx->pc = 0x1390F0u;
label_1390f0:
    // 0x1390f0: 0x2485ffff  addiu       $a1, $a0, -0x1
    ctx->pc = 0x1390f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1390f4: 0x28a3fffc  slti        $v1, $a1, -0x4
    ctx->pc = 0x1390f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967292) ? 1 : 0);
    // 0x1390f8: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1390F8u;
    {
        const bool branch_taken_0x1390f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1390f8) {
            ctx->pc = 0x139070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139070;
        }
    }
    ctx->pc = 0x139100u;
    // 0x139100: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139104: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x139104u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x139108: 0x2463cc00  addiu       $v1, $v1, -0x3400
    ctx->pc = 0x139108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953984));
    // 0x13910c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13910cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_139110:
    // 0x139110: 0xc460004c  lwc1        $f0, 0x4C($v1)
    ctx->pc = 0x139110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x139114: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x139114u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x139118: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x139118u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13911c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x13911Cu;
    {
        const bool branch_taken_0x13911c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x13911c) {
            ctx->pc = 0x139140u;
            goto label_139140;
        }
    }
    ctx->pc = 0x139124u;
    // 0x139124: 0x0  nop
    ctx->pc = 0x139124u;
    // NOP
label_139128:
    // 0x139128: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x139128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x13912c: 0x28a1fffc  slti        $at, $a1, -0x4
    ctx->pc = 0x13912cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967292) ? 1 : 0);
    // 0x139130: 0x1020fff7  beqz        $at, . + 4 + (-0x9 << 2)
    ctx->pc = 0x139130u;
    {
        const bool branch_taken_0x139130 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x139134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139130u;
        // 0x139134: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139130) {
            ctx->pc = 0x139110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139110;
        }
    }
    ctx->pc = 0x139138u;
    // 0x139138: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x139138u;
    {
        const bool branch_taken_0x139138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x139138) {
            ctx->pc = 0x139070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139070;
        }
    }
    ctx->pc = 0x139140u;
label_139140:
    // 0x139140: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x139140u;
    {
        const bool branch_taken_0x139140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139140u;
        // 0x139144: 0xac66004c  sw          $a2, 0x4C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139140) {
            ctx->pc = 0x139128u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139128;
        }
    }
    ctx->pc = 0x139148u;
label_139148:
    // 0x139148: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13914c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13914cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x139150: 0x0  nop
    ctx->pc = 0x139150u;
    // NOP
    // 0x139154: 0x0  nop
    ctx->pc = 0x139154u;
    // NOP
    // 0x139158: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x139158u;
    {
        const bool branch_taken_0x139158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139158u;
        // 0x13915c: 0xe460cc58  swc1        $f0, -0x33A8($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294954072), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x139158) {
            ctx->pc = 0x13908Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13908c;
        }
    }
    ctx->pc = 0x139160u;
label_139160:
    // 0x139160: 0x0  nop
    ctx->pc = 0x139160u;
    // NOP
    // 0x139164: 0x0  nop
    ctx->pc = 0x139164u;
    // NOP
    // 0x139168: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x139168u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13916c: 0x0  nop
    ctx->pc = 0x13916cu;
    // NOP
    // 0x139170: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139174: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x139174u;
    {
        const bool branch_taken_0x139174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139174u;
        // 0x139178: 0xe460cc5c  swc1        $f0, -0x33A4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294954076), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x139174) {
            ctx->pc = 0x1390A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1390a8;
        }
    }
    ctx->pc = 0x13917Cu;
label_13917c:
    // 0x13917c: 0x3e00008  jr          $ra
    ctx->pc = 0x13917Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13917Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139184u;
    // 0x139184: 0x0  nop
    ctx->pc = 0x139184u;
    // NOP
    // 0x139188: 0x0  nop
    ctx->pc = 0x139188u;
    // NOP
    // 0x13918c: 0x0  nop
    ctx->pc = 0x13918cu;
    // NOP
    ctx->pc = 0x139190u;
}
