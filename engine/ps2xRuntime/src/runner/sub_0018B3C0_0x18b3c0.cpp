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

// Function: sub_0018B3C0
// Address: 0x18b3c0 - 0x18b4c0
void sub_0018B3C0_0x18b3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B3C0_0x18b3c0");
#endif

    switch (ctx->pc) {
        case 0x18b41cu: goto label_18b41c;
        case 0x18b43cu: goto label_18b43c;
        case 0x18b4acu: goto label_18b4ac;
        case 0x18b4b8u: goto label_18b4b8;
        default: break;
    }

    ctx->pc = 0x18b3c0u;

    // 0x18b3c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18b3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18b3c4: 0x3c033f19  lui         $v1, 0x3F19
    ctx->pc = 0x18b3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16153 << 16));
    // 0x18b3c8: 0xc482001c  lwc1        $f2, 0x1C($a0)
    ctx->pc = 0x18b3c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18b3cc: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x18b3ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x18b3d0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18b3d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b3d4: 0x0  nop
    ctx->pc = 0x18b3d4u;
    // NOP
    // 0x18b3d8: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x18b3d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18b3dc: 0x45020033  bc1fl       . + 4 + (0x33 << 2)
    ctx->pc = 0x18B3DCu;
    {
        const bool branch_taken_0x18b3dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18b3dc) {
            ctx->pc = 0x18B3E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B3DCu;
            // 0x18b3e0: 0x27a6000f  addiu       $a2, $sp, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B4ACu;
            goto label_18b4ac;
        }
    }
    ctx->pc = 0x18B3E4u;
    // 0x18b3e4: 0x3c0343d4  lui         $v1, 0x43D4
    ctx->pc = 0x18b3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17364 << 16));
    // 0x18b3e8: 0x34658000  ori         $a1, $v1, 0x8000
    ctx->pc = 0x18b3e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x18b3ec: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x18b3ecu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18b3f0: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x18b3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x18b3f4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18b3f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b3f8: 0x0  nop
    ctx->pc = 0x18b3f8u;
    // NOP
    // 0x18b3fc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x18b3fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x18b400: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18b400u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18b404: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x18B404u;
    {
        const bool branch_taken_0x18b404 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18B408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B404u;
        // 0x18b408: 0x27a6000f  addiu       $a2, $sp, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b404) {
            ctx->pc = 0x18B41Cu;
            goto label_18b41c;
        }
    }
    ctx->pc = 0x18B40Cu;
    // 0x18b40c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18b40cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18b410: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x18b410u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x18b414: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18B414u;
    {
        const bool branch_taken_0x18b414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B414u;
        // 0x18b418: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b414) {
            ctx->pc = 0x18B438u;
            goto label_18b438;
        }
    }
    ctx->pc = 0x18B41Cu;
label_18b41c:
    // 0x18b41c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x18b41cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x18b420: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x18b420u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x18b424: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18b424u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18b428: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x18b428u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x18b42c: 0x0  nop
    ctx->pc = 0x18b42cu;
    // NOP
    // 0x18b430: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x18b430u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x18b434: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x18b434u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18b438:
    // 0x18b438: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x18b438u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
label_18b43c:
    // 0x18b43c: 0x240700ef  addiu       $a3, $zero, 0xEF
    ctx->pc = 0x18b43cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
    // 0x18b440: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x18b440u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x18b444: 0xa3a7000c  sb          $a3, 0xC($sp)
    ctx->pc = 0x18b444u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x18b448: 0x240300b4  addiu       $v1, $zero, 0xB4
    ctx->pc = 0x18b448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x18b44c: 0xa3a7000d  sb          $a3, 0xD($sp)
    ctx->pc = 0x18b44cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 7));
    // 0x18b450: 0xa3a7000e  sb          $a3, 0xE($sp)
    ctx->pc = 0x18b450u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 14), (uint8_t)GPR_U32(ctx, 7));
    // 0x18b454: 0x93aa000c  lbu         $t2, 0xC($sp)
    ctx->pc = 0x18b454u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x18b458: 0x93a9000d  lbu         $t1, 0xD($sp)
    ctx->pc = 0x18b458u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 13)));
    // 0x18b45c: 0x93a8000e  lbu         $t0, 0xE($sp)
    ctx->pc = 0x18b45cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x18b460: 0x240600c6  addiu       $a2, $zero, 0xC6
    ctx->pc = 0x18b460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 198));
    // 0x18b464: 0x93a7000f  lbu         $a3, 0xF($sp)
    ctx->pc = 0x18b464u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 15)));
    // 0x18b468: 0xa08a0024  sb          $t2, 0x24($a0)
    ctx->pc = 0x18b468u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 36), (uint8_t)GPR_U32(ctx, 10));
    // 0x18b46c: 0xa0890025  sb          $t1, 0x25($a0)
    ctx->pc = 0x18b46cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 37), (uint8_t)GPR_U32(ctx, 9));
    // 0x18b470: 0xa0880026  sb          $t0, 0x26($a0)
    ctx->pc = 0x18b470u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 38), (uint8_t)GPR_U32(ctx, 8));
    // 0x18b474: 0xa0870027  sb          $a3, 0x27($a0)
    ctx->pc = 0x18b474u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 39), (uint8_t)GPR_U32(ctx, 7));
    // 0x18b478: 0xa08a0030  sb          $t2, 0x30($a0)
    ctx->pc = 0x18b478u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 48), (uint8_t)GPR_U32(ctx, 10));
    // 0x18b47c: 0xa0890031  sb          $t1, 0x31($a0)
    ctx->pc = 0x18b47cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 49), (uint8_t)GPR_U32(ctx, 9));
    // 0x18b480: 0xa0880032  sb          $t0, 0x32($a0)
    ctx->pc = 0x18b480u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 50), (uint8_t)GPR_U32(ctx, 8));
    // 0x18b484: 0xa0870033  sb          $a3, 0x33($a0)
    ctx->pc = 0x18b484u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 51), (uint8_t)GPR_U32(ctx, 7));
    // 0x18b488: 0xa0860028  sb          $a2, 0x28($a0)
    ctx->pc = 0x18b488u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 40), (uint8_t)GPR_U32(ctx, 6));
    // 0x18b48c: 0xa0860029  sb          $a2, 0x29($a0)
    ctx->pc = 0x18b48cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 41), (uint8_t)GPR_U32(ctx, 6));
    // 0x18b490: 0xa086002a  sb          $a2, 0x2A($a0)
    ctx->pc = 0x18b490u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 42), (uint8_t)GPR_U32(ctx, 6));
    // 0x18b494: 0xa085002b  sb          $a1, 0x2B($a0)
    ctx->pc = 0x18b494u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 43), (uint8_t)GPR_U32(ctx, 5));
    // 0x18b498: 0xa083002c  sb          $v1, 0x2C($a0)
    ctx->pc = 0x18b498u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 44), (uint8_t)GPR_U32(ctx, 3));
    // 0x18b49c: 0xa083002d  sb          $v1, 0x2D($a0)
    ctx->pc = 0x18b49cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 45), (uint8_t)GPR_U32(ctx, 3));
    // 0x18b4a0: 0xa083002e  sb          $v1, 0x2E($a0)
    ctx->pc = 0x18b4a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 46), (uint8_t)GPR_U32(ctx, 3));
    // 0x18b4a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18B4A4u;
    {
        const bool branch_taken_0x18b4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4A4u;
        // 0x18b4a8: 0xa085002f  sb          $a1, 0x2F($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 47), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b4a4) {
            ctx->pc = 0x18B4B8u;
            goto label_18b4b8;
        }
    }
    ctx->pc = 0x18B4ACu;
label_18b4ac:
    // 0x18b4ac: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x18b4acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x18b4b0: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x18B4B0u;
    {
        const bool branch_taken_0x18b4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4B0u;
        // 0x18b4b4: 0xa0c30000  sb          $v1, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b4b0) {
            ctx->pc = 0x18B43Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b43c;
        }
    }
    ctx->pc = 0x18B4B8u;
label_18b4b8:
    // 0x18b4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x18B4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4B8u;
        // 0x18b4bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B4C0u;
}
