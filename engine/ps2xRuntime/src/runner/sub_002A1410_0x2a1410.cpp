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

// Function: sub_002A1410
// Address: 0x2a1410 - 0x2a1720
void sub_002A1410_0x2a1410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A1410_0x2a1410");
#endif

    switch (ctx->pc) {
        case 0x2a1438u: goto label_2a1438;
        case 0x2a1444u: goto label_2a1444;
        case 0x2a1450u: goto label_2a1450;
        case 0x2a145cu: goto label_2a145c;
        case 0x2a1468u: goto label_2a1468;
        case 0x2a1474u: goto label_2a1474;
        case 0x2a1480u: goto label_2a1480;
        case 0x2a148cu: goto label_2a148c;
        case 0x2a1498u: goto label_2a1498;
        case 0x2a14bcu: goto label_2a14bc;
        case 0x2a14e8u: goto label_2a14e8;
        case 0x2a1528u: goto label_2a1528;
        case 0x2a1568u: goto label_2a1568;
        case 0x2a157cu: goto label_2a157c;
        case 0x2a15c8u: goto label_2a15c8;
        case 0x2a15dcu: goto label_2a15dc;
        case 0x2a1628u: goto label_2a1628;
        case 0x2a1644u: goto label_2a1644;
        case 0x2a1684u: goto label_2a1684;
        case 0x2a16b0u: goto label_2a16b0;
        case 0x2a16c0u: goto label_2a16c0;
        case 0x2a16e4u: goto label_2a16e4;
        case 0x2a1704u: goto label_2a1704;
        default: break;
    }

    ctx->pc = 0x2a1410u;

    // 0x2a1410: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a1410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a1414: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2a1414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2a1418: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a1418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a141c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a141cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a1420: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2a1420u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1424: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2a1424u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2a1428: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a1428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a142c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x2a142cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x2a1430: 0xc0a8664  jal         func_2A1990
    ctx->pc = 0x2A1430u;
    SET_GPR_U32(ctx, 31, 0x2A1438u);
    ctx->pc = 0x2A1434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1430u;
    // 0x2a1434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A1990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A1990u, 0x2A1430u, 0x2A1438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1438u;
label_2a1438:
    // 0x2a1438: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x2a1438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x2a143c: 0x5440002a  bnel        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x2A143Cu;
    {
        const bool branch_taken_0x2a143c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a143c) {
            ctx->pc = 0x2A1440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A143Cu;
            // 0x2a1440: 0xc601000c  lwc1        $f1, 0xC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A14E8u;
            goto label_2a14e8;
        }
    }
    ctx->pc = 0x2A1444u;
label_2a1444:
    // 0x2a1444: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x2a1444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x2a1448: 0x54400037  bnel        $v0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x2A1448u;
    {
        const bool branch_taken_0x2a1448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a1448) {
            ctx->pc = 0x2A144Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1448u;
            // 0x2a144c: 0xc601000c  lwc1        $f1, 0xC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1528u;
            goto label_2a1528;
        }
    }
    ctx->pc = 0x2A1450u;
label_2a1450:
    // 0x2a1450: 0x32220004  andi        $v0, $s1, 0x4
    ctx->pc = 0x2a1450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4);
    // 0x2a1454: 0x54400044  bnel        $v0, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x2A1454u;
    {
        const bool branch_taken_0x2a1454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a1454) {
            ctx->pc = 0x2A1458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1454u;
            // 0x2a1458: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1568u;
            goto label_2a1568;
        }
    }
    ctx->pc = 0x2A145Cu;
label_2a145c:
    // 0x2a145c: 0x32220008  andi        $v0, $s1, 0x8
    ctx->pc = 0x2a145cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)8);
    // 0x2a1460: 0x54400059  bnel        $v0, $zero, . + 4 + (0x59 << 2)
    ctx->pc = 0x2A1460u;
    {
        const bool branch_taken_0x2a1460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a1460) {
            ctx->pc = 0x2A1464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1460u;
            // 0x2a1464: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A15C8u;
            goto label_2a15c8;
        }
    }
    ctx->pc = 0x2A1468u;
label_2a1468:
    // 0x2a1468: 0x32220010  andi        $v0, $s1, 0x10
    ctx->pc = 0x2a1468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)16);
    // 0x2a146c: 0x5440006e  bnel        $v0, $zero, . + 4 + (0x6E << 2)
    ctx->pc = 0x2A146Cu;
    {
        const bool branch_taken_0x2a146c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a146c) {
            ctx->pc = 0x2A1470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A146Cu;
            // 0x2a1470: 0x3c034380  lui         $v1, 0x4380 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1628u;
            goto label_2a1628;
        }
    }
    ctx->pc = 0x2A1474u;
label_2a1474:
    // 0x2a1474: 0x32220020  andi        $v0, $s1, 0x20
    ctx->pc = 0x2a1474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)32);
    // 0x2a1478: 0x5440008d  bnel        $v0, $zero, . + 4 + (0x8D << 2)
    ctx->pc = 0x2A1478u;
    {
        const bool branch_taken_0x2a1478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a1478) {
            ctx->pc = 0x2A147Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1478u;
            // 0x2a147c: 0x92020010  lbu         $v0, 0x10($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A16B0u;
            goto label_2a16b0;
        }
    }
    ctx->pc = 0x2A1480u;
label_2a1480:
    // 0x2a1480: 0x32220040  andi        $v0, $s1, 0x40
    ctx->pc = 0x2a1480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)64);
    // 0x2a1484: 0x5440008e  bnel        $v0, $zero, . + 4 + (0x8E << 2)
    ctx->pc = 0x2A1484u;
    {
        const bool branch_taken_0x2a1484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a1484) {
            ctx->pc = 0x2A1488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1484u;
            // 0x2a1488: 0x3c024380  lui         $v0, 0x4380 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A16C0u;
            goto label_2a16c0;
        }
    }
    ctx->pc = 0x2A148Cu;
label_2a148c:
    // 0x2a148c: 0x32220080  andi        $v0, $s1, 0x80
    ctx->pc = 0x2a148cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)128);
    // 0x2a1490: 0x54400094  bnel        $v0, $zero, . + 4 + (0x94 << 2)
    ctx->pc = 0x2A1490u;
    {
        const bool branch_taken_0x2a1490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a1490) {
            ctx->pc = 0x2A1494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1490u;
            // 0x2a1494: 0xc601000c  lwc1        $f1, 0xC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A16E4u;
            goto label_2a16e4;
        }
    }
    ctx->pc = 0x2A1498u;
label_2a1498:
    // 0x2a1498: 0x32220100  andi        $v0, $s1, 0x100
    ctx->pc = 0x2a1498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)256);
    // 0x2a149c: 0x10400099  beqz        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x2A149Cu;
    {
        const bool branch_taken_0x2a149c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a149c) {
            ctx->pc = 0x2A1704u;
            goto label_2a1704;
        }
    }
    ctx->pc = 0x2A14A4u;
    // 0x2a14a4: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x2a14a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x2a14a8: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A14A8u;
    {
        const bool branch_taken_0x2a14a8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2a14a8) {
            ctx->pc = 0x2A14ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A14A8u;
            // 0x2a14ac: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A14BCu;
            goto label_2a14bc;
        }
    }
    ctx->pc = 0x2A14B0u;
    // 0x2a14b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a14b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a14b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A14B4u;
    {
        const bool branch_taken_0x2a14b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A14B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A14B4u;
        // 0x2a14b8: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a14b4) {
            ctx->pc = 0x2A14D4u;
            goto label_2a14d4;
        }
    }
    ctx->pc = 0x2A14BCu;
label_2a14bc:
    // 0x2a14bc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2a14bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2a14c0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2a14c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2a14c4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a14c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a14c8: 0x0  nop
    ctx->pc = 0x2a14c8u;
    // NOP
    // 0x2a14cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a14ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a14d0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2a14d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2a14d4:
    // 0x2a14d4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x2a14d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a14d8: 0x4500008a  bc1f        . + 4 + (0x8A << 2)
    ctx->pc = 0x2A14D8u;
    {
        const bool branch_taken_0x2a14d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a14d8) {
            ctx->pc = 0x2A1704u;
            goto label_2a1704;
        }
    }
    ctx->pc = 0x2A14E0u;
    // 0x2a14e0: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x2A14E0u;
    {
        const bool branch_taken_0x2a14e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A14E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A14E0u;
        // 0x2a14e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a14e0) {
            ctx->pc = 0x2A1708u;
            goto label_2a1708;
        }
    }
    ctx->pc = 0x2A14E8u;
label_2a14e8:
    // 0x2a14e8: 0x3c024550  lui         $v0, 0x4550
    ctx->pc = 0x2a14e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17744 << 16));
    // 0x2a14ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a14ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a14f0: 0x0  nop
    ctx->pc = 0x2a14f0u;
    // NOP
    // 0x2a14f4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a14f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a14f8: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x2A14F8u;
    {
        const bool branch_taken_0x2a14f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a14f8) {
            ctx->pc = 0x2A1520u;
            goto label_2a1520;
        }
    }
    ctx->pc = 0x2A1500u;
    // 0x2a1500: 0x96020020  lhu         $v0, 0x20($s0)
    ctx->pc = 0x2a1500u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2a1504: 0x28412000  slti        $at, $v0, 0x2000
    ctx->pc = 0x2a1504u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x2a1508: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A1508u;
    {
        const bool branch_taken_0x2a1508 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a1508) {
            ctx->pc = 0x2A1520u;
            goto label_2a1520;
        }
    }
    ctx->pc = 0x2A1510u;
    // 0x2a1510: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2a1510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2a1514: 0x2c422000  sltiu       $v0, $v0, 0x2000
    ctx->pc = 0x2a1514u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x2a1518: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x2A1518u;
    {
        const bool branch_taken_0x2a1518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a1518) {
            ctx->pc = 0x2A1444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a1444;
        }
    }
    ctx->pc = 0x2A1520u;
label_2a1520:
    // 0x2a1520: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x2A1520u;
    {
        const bool branch_taken_0x2a1520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1520u;
        // 0x2a1524: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1520) {
            ctx->pc = 0x2A1708u;
            goto label_2a1708;
        }
    }
    ctx->pc = 0x2A1528u;
label_2a1528:
    // 0x2a1528: 0x3c024550  lui         $v0, 0x4550
    ctx->pc = 0x2a1528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17744 << 16));
    // 0x2a152c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a152cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1530: 0x0  nop
    ctx->pc = 0x2a1530u;
    // NOP
    // 0x2a1534: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a1534u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a1538: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x2A1538u;
    {
        const bool branch_taken_0x2a1538 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a1538) {
            ctx->pc = 0x2A1560u;
            goto label_2a1560;
        }
    }
    ctx->pc = 0x2A1540u;
    // 0x2a1540: 0x96020022  lhu         $v0, 0x22($s0)
    ctx->pc = 0x2a1540u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x2a1544: 0x28412000  slti        $at, $v0, 0x2000
    ctx->pc = 0x2a1544u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x2a1548: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A1548u;
    {
        const bool branch_taken_0x2a1548 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a1548) {
            ctx->pc = 0x2A1560u;
            goto label_2a1560;
        }
    }
    ctx->pc = 0x2A1550u;
    // 0x2a1550: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2a1550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2a1554: 0x2c422000  sltiu       $v0, $v0, 0x2000
    ctx->pc = 0x2a1554u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x2a1558: 0x1440ffbd  bnez        $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x2A1558u;
    {
        const bool branch_taken_0x2a1558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a1558) {
            ctx->pc = 0x2A1450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a1450;
        }
    }
    ctx->pc = 0x2A1560u;
label_2a1560:
    // 0x2a1560: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x2A1560u;
    {
        const bool branch_taken_0x2a1560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1560u;
        // 0x2a1564: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1560) {
            ctx->pc = 0x2A1708u;
            goto label_2a1708;
        }
    }
    ctx->pc = 0x2A1568u;
label_2a1568:
    // 0x2a1568: 0x4820004  bltzl       $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1568u;
    {
        const bool branch_taken_0x2a1568 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2a1568) {
            ctx->pc = 0x2A156Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1568u;
            // 0x2a156c: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A157Cu;
            goto label_2a157c;
        }
    }
    ctx->pc = 0x2A1570u;
    // 0x2a1570: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2a1570u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1574: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A1574u;
    {
        const bool branch_taken_0x2a1574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1574u;
        // 0x2a1578: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1574) {
            ctx->pc = 0x2A1594u;
            goto label_2a1594;
        }
    }
    ctx->pc = 0x2A157Cu;
label_2a157c:
    // 0x2a157c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x2a157cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x2a1580: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2a1580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2a1584: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a1584u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1588: 0x0  nop
    ctx->pc = 0x2a1588u;
    // NOP
    // 0x2a158c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2a158cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a1590: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x2a1590u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2a1594:
    // 0x2a1594: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x2a1594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x2a1598: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a1598u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a159c: 0x0  nop
    ctx->pc = 0x2a159cu;
    // NOP
    // 0x2a15a0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2a15a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2a15a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a15a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a15a8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2A15A8u;
    {
        const bool branch_taken_0x2a15a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a15a8) {
            ctx->pc = 0x2A15C0u;
            goto label_2a15c0;
        }
    }
    ctx->pc = 0x2A15B0u;
    // 0x2a15b0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2a15b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2a15b4: 0x44082b  sltu        $at, $v0, $a0
    ctx->pc = 0x2a15b4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2a15b8: 0x1020ffa8  beqz        $at, . + 4 + (-0x58 << 2)
    ctx->pc = 0x2A15B8u;
    {
        const bool branch_taken_0x2a15b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a15b8) {
            ctx->pc = 0x2A145Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a145c;
        }
    }
    ctx->pc = 0x2A15C0u;
label_2a15c0:
    // 0x2a15c0: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x2A15C0u;
    {
        const bool branch_taken_0x2a15c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A15C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A15C0u;
        // 0x2a15c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a15c0) {
            ctx->pc = 0x2A1708u;
            goto label_2a1708;
        }
    }
    ctx->pc = 0x2A15C8u;
label_2a15c8:
    // 0x2a15c8: 0x4820004  bltzl       $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A15C8u;
    {
        const bool branch_taken_0x2a15c8 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2a15c8) {
            ctx->pc = 0x2A15CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A15C8u;
            // 0x2a15cc: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A15DCu;
            goto label_2a15dc;
        }
    }
    ctx->pc = 0x2A15D0u;
    // 0x2a15d0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2a15d0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a15d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A15D4u;
    {
        const bool branch_taken_0x2a15d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A15D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A15D4u;
        // 0x2a15d8: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a15d4) {
            ctx->pc = 0x2A15F4u;
            goto label_2a15f4;
        }
    }
    ctx->pc = 0x2A15DCu;
label_2a15dc:
    // 0x2a15dc: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x2a15dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x2a15e0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2a15e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2a15e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a15e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a15e8: 0x0  nop
    ctx->pc = 0x2a15e8u;
    // NOP
    // 0x2a15ec: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2a15ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a15f0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x2a15f0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2a15f4:
    // 0x2a15f4: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x2a15f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x2a15f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a15f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a15fc: 0x0  nop
    ctx->pc = 0x2a15fcu;
    // NOP
    // 0x2a1600: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2a1600u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2a1604: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a1604u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a1608: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2A1608u;
    {
        const bool branch_taken_0x2a1608 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a1608) {
            ctx->pc = 0x2A1620u;
            goto label_2a1620;
        }
    }
    ctx->pc = 0x2A1610u;
    // 0x2a1610: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2a1610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2a1614: 0x44082b  sltu        $at, $v0, $a0
    ctx->pc = 0x2a1614u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2a1618: 0x1020ff93  beqz        $at, . + 4 + (-0x6D << 2)
    ctx->pc = 0x2A1618u;
    {
        const bool branch_taken_0x2a1618 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a1618) {
            ctx->pc = 0x2A1468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a1468;
        }
    }
    ctx->pc = 0x2A1620u;
label_2a1620:
    // 0x2a1620: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x2A1620u;
    {
        const bool branch_taken_0x2a1620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1620u;
        // 0x2a1624: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1620) {
            ctx->pc = 0x2A1708u;
            goto label_2a1708;
        }
    }
    ctx->pc = 0x2A1628u;
label_2a1628:
    // 0x2a1628: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2a1628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2a162c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a162cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1630: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1630u;
    {
        const bool branch_taken_0x2a1630 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x2A1634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1630u;
        // 0x2a1634: 0x46140042  mul.s       $f1, $f0, $f20 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1630) {
            ctx->pc = 0x2A1644u;
            goto label_2a1644;
        }
    }
    ctx->pc = 0x2A1638u;
    // 0x2a1638: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a1638u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a163c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A163Cu;
    {
        const bool branch_taken_0x2a163c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A163Cu;
        // 0x2a1640: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a163c) {
            ctx->pc = 0x2A1660u;
            goto label_2a1660;
        }
    }
    ctx->pc = 0x2A1644u;
label_2a1644:
    // 0x2a1644: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x2a1644u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x2a1648: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2a1648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2a164c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2a164cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2a1650: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a1650u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1654: 0x0  nop
    ctx->pc = 0x2a1654u;
    // NOP
    // 0x2a1658: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a1658u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a165c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2a165cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2a1660:
    // 0x2a1660: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2a1660u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a1664: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x2A1664u;
    {
        const bool branch_taken_0x2a1664 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a1664) {
            ctx->pc = 0x2A16A8u;
            goto label_2a16a8;
        }
    }
    ctx->pc = 0x2A166Cu;
    // 0x2a166c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2a166cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2a1670: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1670u;
    {
        const bool branch_taken_0x2a1670 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2a1670) {
            ctx->pc = 0x2A1674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1670u;
            // 0x2a1674: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1684u;
            goto label_2a1684;
        }
    }
    ctx->pc = 0x2A1678u;
    // 0x2a1678: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a1678u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a167c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A167Cu;
    {
        const bool branch_taken_0x2a167c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A167Cu;
        // 0x2a1680: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a167c) {
            ctx->pc = 0x2A169Cu;
            goto label_2a169c;
        }
    }
    ctx->pc = 0x2A1684u;
label_2a1684:
    // 0x2a1684: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2a1684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2a1688: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2a1688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2a168c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a168cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1690: 0x0  nop
    ctx->pc = 0x2a1690u;
    // NOP
    // 0x2a1694: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2a1694u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2a1698: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2a1698u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2a169c:
    // 0x2a169c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2a169cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a16a0: 0x4501ff74  bc1t        . + 4 + (-0x8C << 2)
    ctx->pc = 0x2A16A0u;
    {
        const bool branch_taken_0x2a16a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a16a0) {
            ctx->pc = 0x2A1474u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a1474;
        }
    }
    ctx->pc = 0x2A16A8u;
label_2a16a8:
    // 0x2a16a8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2A16A8u;
    {
        const bool branch_taken_0x2a16a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A16ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A16A8u;
        // 0x2a16ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a16a8) {
            ctx->pc = 0x2A1708u;
            goto label_2a1708;
        }
    }
    ctx->pc = 0x2A16B0u;
label_2a16b0:
    // 0x2a16b0: 0x1440ff73  bnez        $v0, . + 4 + (-0x8D << 2)
    ctx->pc = 0x2A16B0u;
    {
        const bool branch_taken_0x2a16b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a16b0) {
            ctx->pc = 0x2A1480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a1480;
        }
    }
    ctx->pc = 0x2A16B8u;
    // 0x2a16b8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2A16B8u;
    {
        const bool branch_taken_0x2a16b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A16BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A16B8u;
        // 0x2a16bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a16b8) {
            ctx->pc = 0x2A1708u;
            goto label_2a1708;
        }
    }
    ctx->pc = 0x2A16C0u;
label_2a16c0:
    // 0x2a16c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a16c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a16c4: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2a16c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a16c8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2a16c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2a16cc: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x2a16ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x2a16d0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a16d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a16d4: 0x4501ff6d  bc1t        . + 4 + (-0x93 << 2)
    ctx->pc = 0x2A16D4u;
    {
        const bool branch_taken_0x2a16d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a16d4) {
            ctx->pc = 0x2A148Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a148c;
        }
    }
    ctx->pc = 0x2A16DCu;
    // 0x2a16dc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A16DCu;
    {
        const bool branch_taken_0x2a16dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A16E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A16DCu;
        // 0x2a16e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a16dc) {
            ctx->pc = 0x2A1708u;
            goto label_2a1708;
        }
    }
    ctx->pc = 0x2A16E4u;
label_2a16e4:
    // 0x2a16e4: 0x3c024550  lui         $v0, 0x4550
    ctx->pc = 0x2a16e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17744 << 16));
    // 0x2a16e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a16e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a16ec: 0x0  nop
    ctx->pc = 0x2a16ecu;
    // NOP
    // 0x2a16f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a16f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a16f4: 0x4500ff68  bc1f        . + 4 + (-0x98 << 2)
    ctx->pc = 0x2A16F4u;
    {
        const bool branch_taken_0x2a16f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a16f4) {
            ctx->pc = 0x2A1498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a1498;
        }
    }
    ctx->pc = 0x2A16FCu;
    // 0x2a16fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A16FCu;
    {
        const bool branch_taken_0x2a16fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A16FCu;
        // 0x2a1700: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a16fc) {
            ctx->pc = 0x2A1708u;
            goto label_2a1708;
        }
    }
    ctx->pc = 0x2A1704u;
label_2a1704:
    // 0x2a1704: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a1704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a1708:
    // 0x2a1708: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2a1708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a170c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2a170cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2a1710: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a1710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a1714: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a1714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a1718: 0x3e00008  jr          $ra
    ctx->pc = 0x2A1718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A171Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1718u;
        // 0x2a171c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A1718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A1720u;
}
