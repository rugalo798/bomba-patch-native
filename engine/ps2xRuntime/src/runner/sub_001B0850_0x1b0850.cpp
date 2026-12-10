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

// Function: sub_001B0850
// Address: 0x1b0850 - 0x1b0c40
void sub_001B0850_0x1b0850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0850_0x1b0850");
#endif

    switch (ctx->pc) {
        case 0x1b088cu: goto label_1b088c;
        case 0x1b08bcu: goto label_1b08bc;
        case 0x1b08e0u: goto label_1b08e0;
        case 0x1b0948u: goto label_1b0948;
        case 0x1b095cu: goto label_1b095c;
        case 0x1b0980u: goto label_1b0980;
        case 0x1b0994u: goto label_1b0994;
        case 0x1b09ecu: goto label_1b09ec;
        case 0x1b09f4u: goto label_1b09f4;
        case 0x1b0a00u: goto label_1b0a00;
        case 0x1b0a20u: goto label_1b0a20;
        case 0x1b0a28u: goto label_1b0a28;
        case 0x1b0a38u: goto label_1b0a38;
        case 0x1b0a78u: goto label_1b0a78;
        case 0x1b0a84u: goto label_1b0a84;
        case 0x1b0a94u: goto label_1b0a94;
        case 0x1b0ab8u: goto label_1b0ab8;
        case 0x1b0ac4u: goto label_1b0ac4;
        case 0x1b0ad8u: goto label_1b0ad8;
        case 0x1b0b10u: goto label_1b0b10;
        case 0x1b0b18u: goto label_1b0b18;
        case 0x1b0b24u: goto label_1b0b24;
        case 0x1b0b30u: goto label_1b0b30;
        case 0x1b0b3cu: goto label_1b0b3c;
        case 0x1b0b50u: goto label_1b0b50;
        case 0x1b0b8cu: goto label_1b0b8c;
        case 0x1b0bc8u: goto label_1b0bc8;
        case 0x1b0bdcu: goto label_1b0bdc;
        case 0x1b0bf0u: goto label_1b0bf0;
        case 0x1b0c04u: goto label_1b0c04;
        case 0x1b0c10u: goto label_1b0c10;
        default: break;
    }

    ctx->pc = 0x1b0850u;

    // 0x1b0850: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b0850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b0854: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b0854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b0858: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b0858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b085c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b085cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b0860: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b0860u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0864: 0x122000b5  beqz        $s1, . + 4 + (0xB5 << 2)
    ctx->pc = 0x1B0864u;
    {
        const bool branch_taken_0x1b0864 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0864u;
        // 0x1b0868: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0864) {
            ctx->pc = 0x1B0B3Cu;
            goto label_1b0b3c;
        }
    }
    ctx->pc = 0x1B086Cu;
    // 0x1b086c: 0x120000b3  beqz        $s0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x1B086Cu;
    {
        const bool branch_taken_0x1b086c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b086c) {
            ctx->pc = 0x1B0B3Cu;
            goto label_1b0b3c;
        }
    }
    ctx->pc = 0x1B0874u;
    // 0x1b0874: 0x96020014  lhu         $v0, 0x14($s0)
    ctx->pc = 0x1b0874u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b0878: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B0878u;
    {
        const bool branch_taken_0x1b0878 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1b0878) {
            ctx->pc = 0x1B087Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B0878u;
            // 0x1b087c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B088Cu;
            goto label_1b088c;
        }
    }
    ctx->pc = 0x1B0880u;
    // 0x1b0880: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b0880u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b0884: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B0884u;
    {
        const bool branch_taken_0x1b0884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0884u;
        // 0x1b0888: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0884) {
            ctx->pc = 0x1B08A4u;
            goto label_1b08a4;
        }
    }
    ctx->pc = 0x1B088Cu;
label_1b088c:
    // 0x1b088c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1b088cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b0890: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1b0890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1b0894: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b0894u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b0898: 0x0  nop
    ctx->pc = 0x1b0898u;
    // NOP
    // 0x1b089c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b089cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b08a0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1b08a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1b08a4:
    // 0x1b08a4: 0x96020016  lhu         $v0, 0x16($s0)
    ctx->pc = 0x1b08a4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x1b08a8: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B08A8u;
    {
        const bool branch_taken_0x1b08a8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1b08a8) {
            ctx->pc = 0x1B08ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B08A8u;
            // 0x1b08ac: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B08BCu;
            goto label_1b08bc;
        }
    }
    ctx->pc = 0x1B08B0u;
    // 0x1b08b0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b08b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b08b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B08B4u;
    {
        const bool branch_taken_0x1b08b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B08B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B08B4u;
        // 0x1b08b8: 0x46800960  cvt.s.w     $f5, $f1 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b08b4) {
            ctx->pc = 0x1B08D4u;
            goto label_1b08d4;
        }
    }
    ctx->pc = 0x1B08BCu;
label_1b08bc:
    // 0x1b08bc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1b08bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b08c0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1b08c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1b08c4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b08c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b08c8: 0x0  nop
    ctx->pc = 0x1b08c8u;
    // NOP
    // 0x1b08cc: 0x46800960  cvt.s.w     $f5, $f1
    ctx->pc = 0x1b08ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x1b08d0: 0x46052940  add.s       $f5, $f5, $f5
    ctx->pc = 0x1b08d0u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[5]);
label_1b08d4:
    // 0x1b08d4: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x1b08d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b08d8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B08D8u;
    {
        const bool branch_taken_0x1b08d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B08DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B08D8u;
        // 0x1b08dc: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b08d8) {
            ctx->pc = 0x1B08FCu;
            goto label_1b08fc;
        }
    }
    ctx->pc = 0x1B08E0u;
label_1b08e0:
    // 0x1b08e0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1b08e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b08e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b08e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b08e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b08e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b08ec: 0x0  nop
    ctx->pc = 0x1b08ecu;
    // NOP
    // 0x1b08f0: 0x0  nop
    ctx->pc = 0x1b08f0u;
    // NOP
    // 0x1b08f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B08F4u;
    {
        const bool branch_taken_0x1b08f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b08f4) {
            ctx->pc = 0x1B08E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b08e0;
        }
    }
    ctx->pc = 0x1B08FCu;
label_1b08fc:
    // 0x1b08fc: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B08FCu;
    {
        const bool branch_taken_0x1b08fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b08fc) {
            ctx->pc = 0x1B0924u;
            goto label_1b0924;
        }
    }
    ctx->pc = 0x1B0904u;
    // 0x1b0904: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x1b0904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b0908: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x1b0908u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1b090c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1b090cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b0910: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x1b0910u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1b0914: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1b0914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b0918: 0xe7a10038  swc1        $f1, 0x38($sp)
    ctx->pc = 0x1b0918u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1b091c: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x1b091cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b0920: 0xe7a1003c  swc1        $f1, 0x3C($sp)
    ctx->pc = 0x1b0920u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
label_1b0924:
    // 0x1b0924: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x1b0924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1b0928: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x1b0928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b092c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1b092cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b0930: 0x0  nop
    ctx->pc = 0x1b0930u;
    // NOP
    // 0x1b0934: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x1b0934u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b0938: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1B0938u;
    {
        const bool branch_taken_0x1b0938 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b0938) {
            ctx->pc = 0x1B0948u;
            goto label_1b0948;
        }
    }
    ctx->pc = 0x1B0940u;
    // 0x1b0940: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B0940u;
    {
        const bool branch_taken_0x1b0940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0940u;
        // 0x1b0944: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0940) {
            ctx->pc = 0x1B0960u;
            goto label_1b0960;
        }
    }
    ctx->pc = 0x1B0948u;
label_1b0948:
    // 0x1b0948: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1b0948u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b094c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x1B094Cu;
    {
        const bool branch_taken_0x1b094c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b094c) {
            ctx->pc = 0x1B0950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B094Cu;
            // 0x1b0950: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B095Cu;
            goto label_1b095c;
        }
    }
    ctx->pc = 0x1B0954u;
    // 0x1b0954: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1B0954u;
    {
        const bool branch_taken_0x1b0954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0954) {
            ctx->pc = 0x1B095Cu;
            goto label_1b095c;
        }
    }
    ctx->pc = 0x1B095Cu;
label_1b095c:
    // 0x1b095c: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x1b095cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
label_1b0960:
    // 0x1b0960: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x1b0960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1b0964: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1b0964u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b0968: 0x0  nop
    ctx->pc = 0x1b0968u;
    // NOP
    // 0x1b096c: 0x46040832  c.eq.s      $f1, $f4
    ctx->pc = 0x1b096cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b0970: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1B0970u;
    {
        const bool branch_taken_0x1b0970 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b0970) {
            ctx->pc = 0x1B0980u;
            goto label_1b0980;
        }
    }
    ctx->pc = 0x1B0978u;
    // 0x1b0978: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B0978u;
    {
        const bool branch_taken_0x1b0978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0978) {
            ctx->pc = 0x1B0994u;
            goto label_1b0994;
        }
    }
    ctx->pc = 0x1B0980u;
label_1b0980:
    // 0x1b0980: 0x46042834  c.lt.s      $f5, $f4
    ctx->pc = 0x1b0980u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b0984: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x1B0984u;
    {
        const bool branch_taken_0x1b0984 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b0984) {
            ctx->pc = 0x1B0988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B0984u;
            // 0x1b0988: 0x46002146  mov.s       $f5, $f4 (Delay Slot)
            ctx->f[5] = FPU_MOV_S(ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B0994u;
            goto label_1b0994;
        }
    }
    ctx->pc = 0x1B098Cu;
    // 0x1b098c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1B098Cu;
    {
        const bool branch_taken_0x1b098c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b098c) {
            ctx->pc = 0x1B0994u;
            goto label_1b0994;
        }
    }
    ctx->pc = 0x1B0994u;
label_1b0994:
    // 0x1b0994: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1b0994u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b0998: 0x0  nop
    ctx->pc = 0x1b0998u;
    // NOP
    // 0x1b099c: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x1b099cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b09a0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B09A0u;
    {
        const bool branch_taken_0x1b09a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b09a0) {
            ctx->pc = 0x1B09ACu;
            goto label_1b09ac;
        }
    }
    ctx->pc = 0x1B09A8u;
    // 0x1b09a8: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x1b09a8u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_1b09ac:
    // 0x1b09ac: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1b09acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b09b0: 0x0  nop
    ctx->pc = 0x1b09b0u;
    // NOP
    // 0x1b09b4: 0x46040832  c.eq.s      $f1, $f4
    ctx->pc = 0x1b09b4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b09b8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B09B8u;
    {
        const bool branch_taken_0x1b09b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b09b8) {
            ctx->pc = 0x1B09C4u;
            goto label_1b09c4;
        }
    }
    ctx->pc = 0x1B09C0u;
    // 0x1b09c0: 0x46002906  mov.s       $f4, $f5
    ctx->pc = 0x1b09c0u;
    ctx->f[4] = FPU_MOV_S(ctx->f[5]);
label_1b09c4:
    // 0x1b09c4: 0x2ce10006  sltiu       $at, $a3, 0x6
    ctx->pc = 0x1b09c4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b09c8: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B09C8u;
    {
        const bool branch_taken_0x1b09c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b09c8) {
            ctx->pc = 0x1B09ECu;
            goto label_1b09ec;
        }
    }
    ctx->pc = 0x1B09D0u;
    // 0x1b09d0: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1b09d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1b09d4: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1b09d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1b09d8: 0x24633940  addiu       $v1, $v1, 0x3940
    ctx->pc = 0x1b09d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14656));
    // 0x1b09dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b09dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b09e0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b09e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b09e4: 0x400008  jr          $v0
    ctx->pc = 0x1B09E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B09ECu: goto label_1b09ec;
            case 0x1B09F4u: goto label_1b09f4;
            case 0x1B0A00u: goto label_1b0a00;
            case 0x1B0A20u: goto label_1b0a20;
            case 0x1B0A28u: goto label_1b0a28;
            case 0x1B0A38u: goto label_1b0a38;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B09E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B09ECu;
label_1b09ec:
    // 0x1b09ec: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1B09ECu;
    {
        const bool branch_taken_0x1b09ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B09ECu;
        // 0x1b09f0: 0xc7a60030  lwc1        $f6, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b09ec) {
            ctx->pc = 0x1B0A50u;
            goto label_1b0a50;
        }
    }
    ctx->pc = 0x1B09F4u;
label_1b09f4:
    // 0x1b09f4: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x1b09f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b09f8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1B09F8u;
    {
        const bool branch_taken_0x1b09f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B09FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B09F8u;
        // 0x1b09fc: 0x46000981  sub.s       $f6, $f1, $f0 (Delay Slot)
        ctx->f[6] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b09f8) {
            ctx->pc = 0x1B0A50u;
            goto label_1b0a50;
        }
    }
    ctx->pc = 0x1B0A00u;
label_1b0a00:
    // 0x1b0a00: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1b0a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1b0a04: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b0a04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b0a08: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x1b0a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b0a0c: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x1b0a0cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1b0a10: 0x0  nop
    ctx->pc = 0x1b0a10u;
    // NOP
    // 0x1b0a14: 0x0  nop
    ctx->pc = 0x1b0a14u;
    // NOP
    // 0x1b0a18: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B0A18u;
    {
        const bool branch_taken_0x1b0a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A18u;
        // 0x1b0a1c: 0x46011181  sub.s       $f6, $f2, $f1 (Delay Slot)
        ctx->f[6] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a18) {
            ctx->pc = 0x1B0A50u;
            goto label_1b0a50;
        }
    }
    ctx->pc = 0x1B0A20u;
label_1b0a20:
    // 0x1b0a20: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1B0A20u;
    {
        const bool branch_taken_0x1b0a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A20u;
        // 0x1b0a24: 0xc7a60030  lwc1        $f6, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a20) {
            ctx->pc = 0x1B0A50u;
            goto label_1b0a50;
        }
    }
    ctx->pc = 0x1B0A28u;
label_1b0a28:
    // 0x1b0a28: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x1b0a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b0a2c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1b0a2cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1b0a30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B0A30u;
    {
        const bool branch_taken_0x1b0a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A30u;
        // 0x1b0a34: 0x46000981  sub.s       $f6, $f1, $f0 (Delay Slot)
        ctx->f[6] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a30) {
            ctx->pc = 0x1B0A50u;
            goto label_1b0a50;
        }
    }
    ctx->pc = 0x1B0A38u;
label_1b0a38:
    // 0x1b0a38: 0x460010c1  sub.s       $f3, $f2, $f0
    ctx->pc = 0x1b0a38u;
    ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1b0a3c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1b0a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1b0a40: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1b0a40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b0a44: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x1b0a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b0a48: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x1b0a48u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x1b0a4c: 0x46020980  add.s       $f6, $f1, $f2
    ctx->pc = 0x1b0a4cu;
    ctx->f[6] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
label_1b0a50:
    // 0x1b0a50: 0x2d010006  sltiu       $at, $t0, 0x6
    ctx->pc = 0x1b0a50u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b0a54: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B0A54u;
    {
        const bool branch_taken_0x1b0a54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0a54) {
            ctx->pc = 0x1B0A78u;
            goto label_1b0a78;
        }
    }
    ctx->pc = 0x1B0A5Cu;
    // 0x1b0a5c: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1b0a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1b0a60: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x1b0a60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1b0a64: 0x24633920  addiu       $v1, $v1, 0x3920
    ctx->pc = 0x1b0a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14624));
    // 0x1b0a68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b0a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b0a6c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b0a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b0a70: 0x400008  jr          $v0
    ctx->pc = 0x1B0A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B0A78u: goto label_1b0a78;
            case 0x1B0A84u: goto label_1b0a84;
            case 0x1B0A94u: goto label_1b0a94;
            case 0x1B0AB8u: goto label_1b0ab8;
            case 0x1B0AC4u: goto label_1b0ac4;
            case 0x1B0AD8u: goto label_1b0ad8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0A70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B0A78u;
label_1b0a78:
    // 0x1b0a78: 0x27a30034  addiu       $v1, $sp, 0x34
    ctx->pc = 0x1b0a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1b0a7c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1B0A7Cu;
    {
        const bool branch_taken_0x1b0a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A7Cu;
        // 0x1b0a80: 0xc4610000  lwc1        $f1, 0x0($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a7c) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0A84u;
label_1b0a84:
    // 0x1b0a84: 0x27a30034  addiu       $v1, $sp, 0x34
    ctx->pc = 0x1b0a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1b0a88: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1b0a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b0a8c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1B0A8Cu;
    {
        const bool branch_taken_0x1b0a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A8Cu;
        // 0x1b0a90: 0x46050841  sub.s       $f1, $f1, $f5 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a8c) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0A94u;
label_1b0a94:
    // 0x1b0a94: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1b0a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1b0a98: 0x27a30034  addiu       $v1, $sp, 0x34
    ctx->pc = 0x1b0a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1b0a9c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b0a9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b0aa0: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x1b0aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b0aa4: 0x46012843  div.s       $f1, $f5, $f1
    ctx->pc = 0x1b0aa4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[5], ctx->f[1]); }
    // 0x1b0aa8: 0x0  nop
    ctx->pc = 0x1b0aa8u;
    // NOP
    // 0x1b0aac: 0x0  nop
    ctx->pc = 0x1b0aacu;
    // NOP
    // 0x1b0ab0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1B0AB0u;
    {
        const bool branch_taken_0x1b0ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0AB0u;
        // 0x1b0ab4: 0x46011041  sub.s       $f1, $f2, $f1 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0ab0) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0AB8u;
label_1b0ab8:
    // 0x1b0ab8: 0x27a30034  addiu       $v1, $sp, 0x34
    ctx->pc = 0x1b0ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1b0abc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B0ABCu;
    {
        const bool branch_taken_0x1b0abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0ABCu;
        // 0x1b0ac0: 0xc4610000  lwc1        $f1, 0x0($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0abc) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0AC4u;
label_1b0ac4:
    // 0x1b0ac4: 0x27a30034  addiu       $v1, $sp, 0x34
    ctx->pc = 0x1b0ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1b0ac8: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1b0ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b0acc: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x1b0accu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x1b0ad0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B0AD0u;
    {
        const bool branch_taken_0x1b0ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0AD0u;
        // 0x1b0ad4: 0x46050841  sub.s       $f1, $f1, $f5 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0ad0) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0AD8u;
label_1b0ad8:
    // 0x1b0ad8: 0x460520c1  sub.s       $f3, $f4, $f5
    ctx->pc = 0x1b0ad8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
    // 0x1b0adc: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1b0adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1b0ae0: 0x27a30034  addiu       $v1, $sp, 0x34
    ctx->pc = 0x1b0ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1b0ae4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1b0ae4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b0ae8: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1b0ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b0aec: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x1b0aecu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x1b0af0: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1b0af0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
label_1b0af4:
    // 0x1b0af4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1b0af4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1b0af8: 0xe4a50000  swc1        $f5, 0x0($a1)
    ctx->pc = 0x1b0af8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1b0afc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b0afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0b00: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x1b0b00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1b0b04: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1b0b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b0b08: 0xc079654  jal         func_1E5950
    ctx->pc = 0x1B0B08u;
    SET_GPR_U32(ctx, 31, 0x1B0B10u);
    ctx->pc = 0x1B0B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0B08u;
    // 0x1b0b0c: 0xe7a60030  swc1        $f6, 0x30($sp) (Delay Slot)
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x1B0B08u, 0x1B0B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0B10u;
label_1b0b10:
    // 0x1b0b10: 0xc074b58  jal         func_1D2D60
    ctx->pc = 0x1B0B10u;
    SET_GPR_U32(ctx, 31, 0x1B0B18u);
    ctx->pc = 0x1B0B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0B10u;
    // 0x1b0b14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D60u, 0x1B0B10u, 0x1B0B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0B18u;
label_1b0b18:
    // 0x1b0b18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b0b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0b1c: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x1B0B1Cu;
    SET_GPR_U32(ctx, 31, 0x1B0B24u);
    ctx->pc = 0x1B0B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0B1Cu;
    // 0x1b0b20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x1B0B1Cu, 0x1B0B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0B24u;
label_1b0b24:
    // 0x1b0b24: 0x2605001c  addiu       $a1, $s0, 0x1C
    ctx->pc = 0x1b0b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x1b0b28: 0xc07939c  jal         func_1E4E70
    ctx->pc = 0x1B0B28u;
    SET_GPR_U32(ctx, 31, 0x1B0B30u);
    ctx->pc = 0x1B0B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0B28u;
    // 0x1b0b2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x1B0B28u, 0x1B0B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0B30u;
label_1b0b30:
    // 0x1b0b30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b0b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0b34: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x1B0B34u;
    SET_GPR_U32(ctx, 31, 0x1B0B3Cu);
    ctx->pc = 0x1B0B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0B34u;
    // 0x1b0b38: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x1B0B34u, 0x1B0B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0B3Cu;
label_1b0b3c:
    // 0x1b0b3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b0b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b0b40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b0b40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0b44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b0b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0b48: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0B48u;
        // 0x1b0b4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0B50u;
label_1b0b50:
    // 0x1b0b50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1b0b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1b0b54: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1b0b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1b0b58: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b0b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b0b5c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b0b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b0b60: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1b0b60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0b64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b0b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b0b68: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b0b68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0b6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b0b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b0b70: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1b0b70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0b74: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1b0b74u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1b0b78: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1b0b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0b7c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b0b7cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b0b80: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x1b0b80u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x1b0b84: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x1B0B84u;
    SET_GPR_U32(ctx, 31, 0x1B0B8Cu);
    ctx->pc = 0x1B0B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0B84u;
    // 0x1b0b88: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x1B0B84u, 0x1B0B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0B8Cu;
label_1b0b8c:
    // 0x1b0b8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b0b8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0b90: 0x27a2007c  addiu       $v0, $sp, 0x7C
    ctx->pc = 0x1b0b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x1b0b94: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x1b0b94u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1b0b98: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B0B98u;
    {
        const bool branch_taken_0x1b0b98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0B98u;
        // 0x1b0b9c: 0xe4540000  swc1        $f20, 0x0($v0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0b98) {
            ctx->pc = 0x1B0C10u;
            goto label_1b0c10;
        }
    }
    ctx->pc = 0x1B0BA0u;
    // 0x1b0ba0: 0x27a20078  addiu       $v0, $sp, 0x78
    ctx->pc = 0x1b0ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1b0ba4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B0BA4u;
    {
        const bool branch_taken_0x1b0ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0ba4) {
            ctx->pc = 0x1B0BC8u;
            goto label_1b0bc8;
        }
    }
    ctx->pc = 0x1B0BACu;
    // 0x1b0bac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b0bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0bb0: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1b0bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1b0bb4: 0xe7b50060  swc1        $f21, 0x60($sp)
    ctx->pc = 0x1b0bb4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1b0bb8: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x1b0bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x1b0bbc: 0xe7b40064  swc1        $f20, 0x64($sp)
    ctx->pc = 0x1b0bbcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1b0bc0: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x1B0BC0u;
    SET_GPR_U32(ctx, 31, 0x1B0BC8u);
    ctx->pc = 0x1B0BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0BC0u;
    // 0x1b0bc4: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x1B0BC0u, 0x1B0BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0BC8u;
label_1b0bc8:
    // 0x1b0bc8: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B0BC8u;
    {
        const bool branch_taken_0x1b0bc8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0bc8) {
            ctx->pc = 0x1B0BDCu;
            goto label_1b0bdc;
        }
    }
    ctx->pc = 0x1B0BD0u;
    // 0x1b0bd0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b0bd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0bd4: 0xc079654  jal         func_1E5950
    ctx->pc = 0x1B0BD4u;
    SET_GPR_U32(ctx, 31, 0x1B0BDCu);
    ctx->pc = 0x1B0BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0BD4u;
    // 0x1b0bd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x1B0BD4u, 0x1B0BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0BDCu;
label_1b0bdc:
    // 0x1b0bdc: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B0BDCu;
    {
        const bool branch_taken_0x1b0bdc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0bdc) {
            ctx->pc = 0x1B0BF0u;
            goto label_1b0bf0;
        }
    }
    ctx->pc = 0x1B0BE4u;
    // 0x1b0be4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b0be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0be8: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x1B0BE8u;
    SET_GPR_U32(ctx, 31, 0x1B0BF0u);
    ctx->pc = 0x1B0BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0BE8u;
    // 0x1b0bec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x1B0BE8u, 0x1B0BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0BF0u;
label_1b0bf0:
    // 0x1b0bf0: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B0BF0u;
    {
        const bool branch_taken_0x1b0bf0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0bf0) {
            ctx->pc = 0x1B0C04u;
            goto label_1b0c04;
        }
    }
    ctx->pc = 0x1B0BF8u;
    // 0x1b0bf8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b0bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0bfc: 0xc07939c  jal         func_1E4E70
    ctx->pc = 0x1B0BFCu;
    SET_GPR_U32(ctx, 31, 0x1B0C04u);
    ctx->pc = 0x1B0C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0BFCu;
    // 0x1b0c00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x1B0BFCu, 0x1B0C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0C04u;
label_1b0c04:
    // 0x1b0c04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b0c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0c08: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x1B0C08u;
    SET_GPR_U32(ctx, 31, 0x1B0C10u);
    ctx->pc = 0x1B0C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0C08u;
    // 0x1b0c0c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x1B0C08u, 0x1B0C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0C10u;
label_1b0c10:
    // 0x1b0c10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b0c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0c14: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1b0c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b0c18: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b0c18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b0c1c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1b0c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b0c20: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b0c20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b0c24: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b0c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b0c28: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b0c28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b0c2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b0c2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0c30: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0C30u;
        // 0x1b0c34: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0C38u;
    // 0x1b0c38: 0x0  nop
    ctx->pc = 0x1b0c38u;
    // NOP
    // 0x1b0c3c: 0x0  nop
    ctx->pc = 0x1b0c3cu;
    // NOP
    ctx->pc = 0x1b0c40u;
}
