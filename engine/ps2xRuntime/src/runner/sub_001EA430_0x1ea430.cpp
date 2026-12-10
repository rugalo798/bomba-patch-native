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

// Function: sub_001EA430
// Address: 0x1ea430 - 0x1ea5d0
void sub_001EA430_0x1ea430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA430_0x1ea430");
#endif

    switch (ctx->pc) {
        case 0x1ea440u: goto label_1ea440;
        case 0x1ea4dcu: goto label_1ea4dc;
        case 0x1ea51cu: goto label_1ea51c;
        case 0x1ea554u: goto label_1ea554;
        case 0x1ea588u: goto label_1ea588;
        case 0x1ea590u: goto label_1ea590;
        default: break;
    }

    ctx->pc = 0x1ea430u;

    // 0x1ea430: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ea430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ea434: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x1ea434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1ea438: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EA438u;
    {
        const bool branch_taken_0x1ea438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA438u;
        // 0x1ea43c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea438) {
            ctx->pc = 0x1EA45Cu;
            goto label_1ea45c;
        }
    }
    ctx->pc = 0x1EA440u;
label_1ea440:
    // 0x1ea440: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1ea440u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ea444: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ea444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ea448: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ea448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ea44c: 0x0  nop
    ctx->pc = 0x1ea44cu;
    // NOP
    // 0x1ea450: 0x0  nop
    ctx->pc = 0x1ea450u;
    // NOP
    // 0x1ea454: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EA454u;
    {
        const bool branch_taken_0x1ea454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea454) {
            ctx->pc = 0x1EA440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea440;
        }
    }
    ctx->pc = 0x1EA45Cu;
label_1ea45c:
    // 0x1ea45c: 0x1080004a  beqz        $a0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1EA45Cu;
    {
        const bool branch_taken_0x1ea45c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea45c) {
            ctx->pc = 0x1EA588u;
            goto label_1ea588;
        }
    }
    ctx->pc = 0x1EA464u;
    // 0x1ea464: 0x10a00048  beqz        $a1, . + 4 + (0x48 << 2)
    ctx->pc = 0x1EA464u;
    {
        const bool branch_taken_0x1ea464 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea464) {
            ctx->pc = 0x1EA588u;
            goto label_1ea588;
        }
    }
    ctx->pc = 0x1EA46Cu;
    // 0x1ea46c: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1ea46cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ea470: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x1ea470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ea474: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1ea474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea478: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1ea478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea47c: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x1ea47cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ea480: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x1ea480u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1ea484: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x1ea484u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1ea488: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA488u;
    {
        const bool branch_taken_0x1ea488 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA488u;
        // 0x1ea48c: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea488) {
            ctx->pc = 0x1EA4A0u;
            goto label_1ea4a0;
        }
    }
    ctx->pc = 0x1EA490u;
    // 0x1ea490: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x1ea490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea494: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x1ea494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea498: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x1ea498u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1ea49c: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1ea49cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
label_1ea4a0:
    // 0x1ea4a0: 0x27a50008  addiu       $a1, $sp, 0x8
    ctx->pc = 0x1ea4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1ea4a4: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x1ea4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x1ea4a8: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1ea4a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea4ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ea4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ea4b0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ea4b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ea4b4: 0x0  nop
    ctx->pc = 0x1ea4b4u;
    // NOP
    // 0x1ea4b8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1ea4b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ea4bc: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1EA4BCu;
    {
        const bool branch_taken_0x1ea4bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ea4bc) {
            ctx->pc = 0x1EA4E0u;
            goto label_1ea4e0;
        }
    }
    ctx->pc = 0x1EA4C4u;
    // 0x1ea4c4: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x1ea4c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea4c8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ea4c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ea4cc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA4CCu;
    {
        const bool branch_taken_0x1ea4cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ea4cc) {
            ctx->pc = 0x1EA4DCu;
            goto label_1ea4dc;
        }
    }
    ctx->pc = 0x1EA4D4u;
    // 0x1ea4d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EA4D4u;
    {
        const bool branch_taken_0x1ea4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea4d4) {
            ctx->pc = 0x1EA4E0u;
            goto label_1ea4e0;
        }
    }
    ctx->pc = 0x1EA4DCu;
label_1ea4dc:
    // 0x1ea4dc: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1ea4dcu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_1ea4e0:
    // 0x1ea4e0: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x1ea4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1ea4e4: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x1ea4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x1ea4e8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1ea4e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea4ec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ea4ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ea4f0: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x1ea4f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1ea4f4: 0x0  nop
    ctx->pc = 0x1ea4f4u;
    // NOP
    // 0x1ea4f8: 0x46050036  c.le.s      $f0, $f5
    ctx->pc = 0x1ea4f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ea4fc: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1EA4FCu;
    {
        const bool branch_taken_0x1ea4fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1EA500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA4FCu;
        // 0x1ea500: 0xe4a10000  swc1        $f1, 0x0($a1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea4fc) {
            ctx->pc = 0x1EA520u;
            goto label_1ea520;
        }
    }
    ctx->pc = 0x1EA504u;
    // 0x1ea504: 0xc7a5002c  lwc1        $f5, 0x2C($sp)
    ctx->pc = 0x1ea504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1ea508: 0x46050034  c.lt.s      $f0, $f5
    ctx->pc = 0x1ea508u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ea50c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA50Cu;
    {
        const bool branch_taken_0x1ea50c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ea50c) {
            ctx->pc = 0x1EA51Cu;
            goto label_1ea51c;
        }
    }
    ctx->pc = 0x1EA514u;
    // 0x1ea514: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EA514u;
    {
        const bool branch_taken_0x1ea514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea514) {
            ctx->pc = 0x1EA520u;
            goto label_1ea520;
        }
    }
    ctx->pc = 0x1EA51Cu;
label_1ea51c:
    // 0x1ea51c: 0x46000146  mov.s       $f5, $f0
    ctx->pc = 0x1ea51cu;
    ctx->f[5] = FPU_MOV_S(ctx->f[0]);
label_1ea520:
    // 0x1ea520: 0xc4840008  lwc1        $f4, 0x8($a0)
    ctx->pc = 0x1ea520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1ea524: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x1ea524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea528: 0xc483000c  lwc1        $f3, 0xC($a0)
    ctx->pc = 0x1ea528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ea52c: 0xc4820010  lwc1        $f2, 0x10($a0)
    ctx->pc = 0x1ea52cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ea530: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x1ea530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea534: 0xe4650000  swc1        $f5, 0x0($v1)
    ctx->pc = 0x1ea534u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1ea538: 0x24830008  addiu       $v1, $a0, 0x8
    ctx->pc = 0x1ea538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1ea53c: 0x46002032  c.eq.s      $f4, $f0
    ctx->pc = 0x1ea53cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ea540: 0xe7a40010  swc1        $f4, 0x10($sp)
    ctx->pc = 0x1ea540u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1ea544: 0xe7a30014  swc1        $f3, 0x14($sp)
    ctx->pc = 0x1ea544u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1ea548: 0xe7a20018  swc1        $f2, 0x18($sp)
    ctx->pc = 0x1ea548u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1ea54c: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x1EA54Cu;
    {
        const bool branch_taken_0x1ea54c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1EA550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA54Cu;
        // 0x1ea550: 0xe7a1001c  swc1        $f1, 0x1C($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea54c) {
            ctx->pc = 0x1EA590u;
            goto label_1ea590;
        }
    }
    ctx->pc = 0x1EA554u;
label_1ea554:
    // 0x1ea554: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x1ea554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ea558: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ea558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ea55c: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x1ea55cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ea560: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x1ea560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea564: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x1ea564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea568: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1ea568u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1ea56c: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1ea56cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1ea570: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1ea570u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1ea574: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1ea574u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1ea578: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x1ea578u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1ea57c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1ea57cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1ea580: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1EA580u;
    {
        const bool branch_taken_0x1ea580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA580u;
        // 0x1ea584: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea580) {
            ctx->pc = 0x1EA5C0u;
            goto label_1ea5c0;
        }
    }
    ctx->pc = 0x1EA588u;
label_1ea588:
    // 0x1ea588: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1EA588u;
    {
        const bool branch_taken_0x1ea588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA588u;
        // 0x1ea58c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea588) {
            ctx->pc = 0x1EA5C0u;
            goto label_1ea5c0;
        }
    }
    ctx->pc = 0x1EA590u;
label_1ea590:
    // 0x1ea590: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x1ea590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea594: 0x46001832  c.eq.s      $f3, $f0
    ctx->pc = 0x1ea594u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ea598: 0x4500ffee  bc1f        . + 4 + (-0x12 << 2)
    ctx->pc = 0x1EA598u;
    {
        const bool branch_taken_0x1ea598 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ea598) {
            ctx->pc = 0x1EA554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea554;
        }
    }
    ctx->pc = 0x1EA5A0u;
    // 0x1ea5a0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1ea5a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea5a4: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x1ea5a4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ea5a8: 0x4500ffea  bc1f        . + 4 + (-0x16 << 2)
    ctx->pc = 0x1EA5A8u;
    {
        const bool branch_taken_0x1ea5a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ea5a8) {
            ctx->pc = 0x1EA554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea554;
        }
    }
    ctx->pc = 0x1EA5B0u;
    // 0x1ea5b0: 0x46050832  c.eq.s      $f1, $f5
    ctx->pc = 0x1ea5b0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ea5b4: 0x4500ffe7  bc1f        . + 4 + (-0x19 << 2)
    ctx->pc = 0x1EA5B4u;
    {
        const bool branch_taken_0x1ea5b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ea5b4) {
            ctx->pc = 0x1EA554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ea554;
        }
    }
    ctx->pc = 0x1EA5BCu;
    // 0x1ea5bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ea5bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ea5c0:
    // 0x1ea5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA5C0u;
        // 0x1ea5c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA5C8u;
    // 0x1ea5c8: 0x0  nop
    ctx->pc = 0x1ea5c8u;
    // NOP
    // 0x1ea5cc: 0x0  nop
    ctx->pc = 0x1ea5ccu;
    // NOP
    ctx->pc = 0x1ea5d0u;
}
