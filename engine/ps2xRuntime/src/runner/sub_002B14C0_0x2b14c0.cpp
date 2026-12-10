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

// Function: sub_002B14C0
// Address: 0x2b14c0 - 0x2b17e0
void sub_002B14C0_0x2b14c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B14C0_0x2b14c0");
#endif

    switch (ctx->pc) {
        case 0x2b1530u: goto label_2b1530;
        case 0x2b156cu: goto label_2b156c;
        case 0x2b1578u: goto label_2b1578;
        case 0x2b1580u: goto label_2b1580;
        case 0x2b158cu: goto label_2b158c;
        case 0x2b15b0u: goto label_2b15b0;
        case 0x2b15d4u: goto label_2b15d4;
        case 0x2b15e8u: goto label_2b15e8;
        case 0x2b15f0u: goto label_2b15f0;
        case 0x2b1604u: goto label_2b1604;
        case 0x2b161cu: goto label_2b161c;
        case 0x2b1634u: goto label_2b1634;
        case 0x2b1640u: goto label_2b1640;
        case 0x2b1658u: goto label_2b1658;
        case 0x2b1670u: goto label_2b1670;
        case 0x2b1678u: goto label_2b1678;
        case 0x2b1688u: goto label_2b1688;
        case 0x2b1690u: goto label_2b1690;
        case 0x2b16ccu: goto label_2b16cc;
        case 0x2b1710u: goto label_2b1710;
        case 0x2b1768u: goto label_2b1768;
        default: break;
    }

    ctx->pc = 0x2b14c0u;

    // 0x2b14c0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2b14c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x2b14c4: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b14c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b14c8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x2b14c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x2b14cc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b14ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b14d0: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x2b14d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x2b14d4: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x2b14d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x2b14d8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2b14d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2b14dc: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x2b14dcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b14e0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2b14e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2b14e4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x2b14e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b14e8: 0x8c42b1b4  lw          $v0, -0x4E4C($v0)
    ctx->pc = 0x2b14e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3BB1B4u));
    // 0x2b14ec: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2b14ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b14f0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2b14f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2b14f4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2b14f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b14f8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2b14f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2b14fc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2b14fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1500: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2b1500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2b1504: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b1504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b1508: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b1508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b150c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2b150cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1510: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2b1510u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2b1514: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x2b1514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1518: 0xa383a013  sb          $v1, -0x5FED($gp)
    ctx->pc = 0x2b1518u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b151c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2b151cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1520: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x2b1520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x2b1524: 0xa391a011  sb          $s1, -0x5FEF($gp)
    ctx->pc = 0x2b1524u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942737), (uint8_t)GPR_U32(ctx, 17));
    // 0x2b1528: 0xc2f737c  jal         func_BDCDF0
    ctx->pc = 0x2B1528u;
    SET_GPR_U32(ctx, 31, 0x2B1530u);
    ctx->pc = 0x2B152Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1528u;
    // 0x2b152c: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCDF0u, 0x2B1528u, 0x2B1530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1530u;
label_2b1530:
    // 0x2b1530: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x2b1530u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1534: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2b1534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b1538: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b1538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b153c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B153Cu;
    {
        const bool branch_taken_0x2b153c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b153c) {
            ctx->pc = 0x2B1558u;
            goto label_2b1558;
        }
    }
    ctx->pc = 0x2B1544u;
    // 0x2b1544: 0x3062001f  andi        $v0, $v1, 0x1F
    ctx->pc = 0x2b1544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2b1548: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2b1548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2b154c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2b154cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2b1550: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x2b1550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2b1554: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b1554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b1558:
    // 0x2b1558: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x2b1558u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b155c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b155cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1560: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b1560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1564: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2B1564u;
    SET_GPR_U32(ctx, 31, 0x2B156Cu);
    ctx->pc = 0x2B1568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1564u;
    // 0x2b1568: 0x240600c0  addiu       $a2, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2B1564u, 0x2B156Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B156Cu;
label_2b156c:
    // 0x2b156c: 0x1e182b  sltu        $v1, $zero, $fp
    ctx->pc = 0x2b156cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x2b1570: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B1570u;
    {
        const bool branch_taken_0x2b1570 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1570u;
        // 0x2b1574: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1570) {
            ctx->pc = 0x2B1580u;
            goto label_2b1580;
        }
    }
    ctx->pc = 0x2B1578u;
label_2b1578:
    // 0x2b1578: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x2B1578u;
    {
        const bool branch_taken_0x2b1578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1578) {
            ctx->pc = 0x2B17A0u;
            goto label_2b17a0;
        }
    }
    ctx->pc = 0x2B1580u;
label_2b1580:
    // 0x2b1580: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2b1580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2b1584: 0x325400ff  andi        $s4, $s2, 0xFF
    ctx->pc = 0x2b1584u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2b1588: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x2b1588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
label_2b158c:
    // 0x2b158c: 0x8fa600c0  lw          $a2, 0xC0($sp)
    ctx->pc = 0x2b158cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2b1590: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b1590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b1594: 0xa382a013  sb          $v0, -0x5FED($gp)
    ctx->pc = 0x2b1594u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b1598: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2b1598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b159c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2b159cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b15a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2b15a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b15a4: 0xa391a011  sb          $s1, -0x5FEF($gp)
    ctx->pc = 0x2b15a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942737), (uint8_t)GPR_U32(ctx, 17));
    // 0x2b15a8: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2B15A8u;
    SET_GPR_U32(ctx, 31, 0x2B15B0u);
    ctx->pc = 0x2B15ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B15A8u;
    // 0x2b15ac: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B15A8u, 0x2B15B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B15B0u;
label_2b15b0:
    // 0x2b15b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b15b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b15b4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b15b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b15b8: 0x12630079  beq         $s3, $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x2B15B8u;
    {
        const bool branch_taken_0x2b15b8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b15b8) {
            ctx->pc = 0x2B17A0u;
            goto label_2b17a0;
        }
    }
    ctx->pc = 0x2B15C0u;
    // 0x2b15c0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b15c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b15c4: 0x12820006  beq         $s4, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B15C4u;
    {
        const bool branch_taken_0x2b15c4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b15c4) {
            ctx->pc = 0x2B15E0u;
            goto label_2b15e0;
        }
    }
    ctx->pc = 0x2B15CCu;
    // 0x2b15cc: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B15CCu;
    SET_GPR_U32(ctx, 31, 0x2B15D4u);
    ctx->pc = 0x2B15D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B15CCu;
    // 0x2b15d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B15CCu, 0x2B15D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B15D4u;
label_2b15d4:
    // 0x2b15d4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b15d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b15d8: 0x1683001f  bne         $s4, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2B15D8u;
    {
        const bool branch_taken_0x2b15d8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b15d8) {
            ctx->pc = 0x2B1658u;
            goto label_2b1658;
        }
    }
    ctx->pc = 0x2B15E0u;
label_2b15e0:
    // 0x2b15e0: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B15E0u;
    SET_GPR_U32(ctx, 31, 0x2B15E8u);
    ctx->pc = 0x2B15E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B15E0u;
    // 0x2b15e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B15E0u, 0x2B15E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B15E8u;
label_2b15e8:
    // 0x2b15e8: 0xc2f7174  jal         func_BDC5D0
    ctx->pc = 0x2B15E8u;
    SET_GPR_U32(ctx, 31, 0x2B15F0u);
    ctx->pc = 0x2B15ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B15E8u;
    // 0x2b15ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC5D0u, 0x2B15E8u, 0x2B15F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B15F0u;
label_2b15f0:
    // 0x2b15f0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2B15F0u;
    {
        const bool branch_taken_0x2b15f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b15f0) {
            ctx->pc = 0x2B1658u;
            goto label_2b1658;
        }
    }
    ctx->pc = 0x2B15F8u;
    // 0x2b15f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b15f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b15fc: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B15FCu;
    SET_GPR_U32(ctx, 31, 0x2B1604u);
    ctx->pc = 0x2B1600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B15FCu;
    // 0x2b1600: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B15FCu, 0x2B1604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1604u;
label_2b1604:
    // 0x2b1604: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b1604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b1608: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b1608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b160c: 0x1045001c  beq         $v0, $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2B160Cu;
    {
        const bool branch_taken_0x2b160c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2b160c) {
            ctx->pc = 0x2B1680u;
            goto label_2b1680;
        }
    }
    ctx->pc = 0x2B1614u;
    // 0x2b1614: 0xc2f74cc  jal         func_BDD330
    ctx->pc = 0x2B1614u;
    SET_GPR_U32(ctx, 31, 0x2B161Cu);
    ctx->pc = 0x2B1618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1614u;
    // 0x2b1618: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2B1614u, 0x2B161Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B161Cu;
label_2b161c:
    // 0x2b161c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b161cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1620: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b1620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b1624: 0x16420016  bne         $s2, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2B1624u;
    {
        const bool branch_taken_0x2b1624 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b1624) {
            ctx->pc = 0x2B1680u;
            goto label_2b1680;
        }
    }
    ctx->pc = 0x2B162Cu;
    // 0x2b162c: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B162Cu;
    SET_GPR_U32(ctx, 31, 0x2B1634u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B162Cu, 0x2B1634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1634u;
label_2b1634:
    // 0x2b1634: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b1634u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1638: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B1638u;
    SET_GPR_U32(ctx, 31, 0x2B1640u);
    ctx->pc = 0x2B163Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1638u;
    // 0x2b163c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B1638u, 0x2B1640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1640u;
label_2b1640:
    // 0x2b1640: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b1640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b1644: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b1644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b1648: 0x14450009  bne         $v0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B1648u;
    {
        const bool branch_taken_0x2b1648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b1648) {
            ctx->pc = 0x2B1670u;
            goto label_2b1670;
        }
    }
    ctx->pc = 0x2B1650u;
    // 0x2b1650: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2B1650u;
    {
        const bool branch_taken_0x2b1650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1650) {
            ctx->pc = 0x2B1680u;
            goto label_2b1680;
        }
    }
    ctx->pc = 0x2B1658u;
label_2b1658:
    // 0x2b1658: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2b1658u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2b165c: 0x21e182b  sltu        $v1, $s0, $fp
    ctx->pc = 0x2b165cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x2b1660: 0x1460ffca  bnez        $v1, . + 4 + (-0x36 << 2)
    ctx->pc = 0x2B1660u;
    {
        const bool branch_taken_0x2b1660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b1660) {
            ctx->pc = 0x2B158Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b158c;
        }
    }
    ctx->pc = 0x2B1668u;
    // 0x2b1668: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x2B1668u;
    {
        const bool branch_taken_0x2b1668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1668) {
            ctx->pc = 0x2B1578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b1578;
        }
    }
    ctx->pc = 0x2B1670u;
label_2b1670:
    // 0x2b1670: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2B1670u;
    SET_GPR_U32(ctx, 31, 0x2B1678u);
    ctx->pc = 0x2B1674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1670u;
    // 0x2b1674: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B1670u, 0x2B1678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1678u;
label_2b1678:
    // 0x2b1678: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b1678u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b167c: 0x0  nop
    ctx->pc = 0x2b167cu;
    // NOP
label_2b1680:
    // 0x2b1680: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B1680u;
    SET_GPR_U32(ctx, 31, 0x2B1688u);
    ctx->pc = 0x2B1684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1680u;
    // 0x2b1684: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B1680u, 0x2B1688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1688u;
label_2b1688:
    // 0x2b1688: 0xc2f8a80  jal         func_BE2A00
    ctx->pc = 0x2B1688u;
    SET_GPR_U32(ctx, 31, 0x2B1690u);
    ctx->pc = 0x2B168Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1688u;
    // 0x2b168c: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2A00u, 0x2B1688u, 0x2B1690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1690u;
label_2b1690:
    // 0x2b1690: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b1690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b1694: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x2b1694u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2b1698: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b1698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b169c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B169Cu;
    {
        const bool branch_taken_0x2b169c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B16A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B169Cu;
        // 0x2b16a0: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b169c) {
            ctx->pc = 0x2B16B0u;
            goto label_2b16b0;
        }
    }
    ctx->pc = 0x2B16A4u;
    // 0x2b16a4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B16A4u;
    {
        const bool branch_taken_0x2b16a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b16a4) {
            ctx->pc = 0x2B16B0u;
            goto label_2b16b0;
        }
    }
    ctx->pc = 0x2B16ACu;
    // 0x2b16ac: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2b16acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2b16b0:
    // 0x2b16b0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2b16b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2b16b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b16b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b16b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b16b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b16bc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2b16bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b16c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b16c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b16c4: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B16C4u;
    SET_GPR_U32(ctx, 31, 0x2B16CCu);
    ctx->pc = 0x2B16C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B16C4u;
    // 0x2b16c8: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B16C4u, 0x2B16CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B16CCu;
label_2b16cc:
    // 0x2b16cc: 0x94530002  lhu         $s3, 0x2($v0)
    ctx->pc = 0x2b16ccu;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2b16d0: 0x24020138  addiu       $v0, $zero, 0x138
    ctx->pc = 0x2b16d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
    // 0x2b16d4: 0x262001a  div         $zero, $s3, $v0
    ctx->pc = 0x2b16d4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 19);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2b16d8: 0x2010  mfhi        $a0
    ctx->pc = 0x2b16d8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2b16dc: 0x3c0242ad  lui         $v0, 0x42AD
    ctx->pc = 0x2b16dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17069 << 16));
    // 0x2b16e0: 0x34432eeb  ori         $v1, $v0, 0x2EEB
    ctx->pc = 0x2b16e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12011);
    // 0x2b16e4: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x2b16e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x2b16e8: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2b16e8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2b16ec: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2b16ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2b16f0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2b16f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b16f4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2b16f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2b16f8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2b16f8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2b16fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b16fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b1700: 0x0  nop
    ctx->pc = 0x2b1700u;
    // NOP
    // 0x2b1704: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2b1704u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2b1708: 0xc2f6f04  jal         func_BDBC10
    ctx->pc = 0x2B1708u;
    SET_GPR_U32(ctx, 31, 0x2B1710u);
    ctx->pc = 0x2B170Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1708u;
    // 0x2b170c: 0x4600a302  mul.s       $f12, $f20, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDBC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDBC10u, 0x2B1708u, 0x2B1710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1710u;
label_2b1710:
    // 0x2b1710: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b1710u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1714: 0x3c02d20d  lui         $v0, 0xD20D
    ctx->pc = 0x2b1714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53773 << 16));
    // 0x2b1718: 0x344220d3  ori         $v0, $v0, 0x20D3
    ctx->pc = 0x2b1718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8403);
    // 0x2b171c: 0x530018  mult        $zero, $v0, $s3
    ctx->pc = 0x2b171cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b1720: 0x132fc2  srl         $a1, $s3, 31
    ctx->pc = 0x2b1720u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 19), 31));
    // 0x2b1724: 0x0  nop
    ctx->pc = 0x2b1724u;
    // NOP
    // 0x2b1728: 0x2010  mfhi        $a0
    ctx->pc = 0x2b1728u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2b172c: 0x3c0242a7  lui         $v0, 0x42A7
    ctx->pc = 0x2b172cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17063 << 16));
    // 0x2b1730: 0x34430fec  ori         $v1, $v0, 0xFEC
    ctx->pc = 0x2b1730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4076);
    // 0x2b1734: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2b1734u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b1738: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x2b1738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x2b173c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2b173cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2b1740: 0x931821  addu        $v1, $a0, $s3
    ctx->pc = 0x2b1740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x2b1744: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x2b1744u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x2b1748: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2b1748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2b174c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2b174cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2b1750: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b1750u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b1754: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2b1754u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2b1758: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2b1758u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2b175c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2b175cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2b1760: 0xc2f6eec  jal         func_BDBBB0
    ctx->pc = 0x2B1760u;
    SET_GPR_U32(ctx, 31, 0x2B1768u);
    ctx->pc = 0x2B1764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1760u;
    // 0x2b1764: 0x4600a302  mul.s       $f12, $f20, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDBBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDBBB0u, 0x2B1760u, 0x2B1768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1768u;
label_2b1768:
    // 0x2b1768: 0x122040  sll         $a0, $s2, 1
    ctx->pc = 0x2b1768u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x2b176c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2b176cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2b1770: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x2b1770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x2b1774: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2b1774u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2b1778: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x2b1778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x2b177c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2b177cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2b1780: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2b1780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b1784: 0x286100fe  slti        $at, $v1, 0xFE
    ctx->pc = 0x2b1784u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)254) ? 1 : 0);
    // 0x2b1788: 0x1020ffb3  beqz        $at, . + 4 + (-0x4D << 2)
    ctx->pc = 0x2B1788u;
    {
        const bool branch_taken_0x2b1788 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1788) {
            ctx->pc = 0x2B1658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b1658;
        }
    }
    ctx->pc = 0x2B1790u;
    // 0x2b1790: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2b1790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b1794: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x2B1794u;
    {
        const bool branch_taken_0x2b1794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1794u;
        // 0x2b1798: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1794) {
            ctx->pc = 0x2B1658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b1658;
        }
    }
    ctx->pc = 0x2B179Cu;
    // 0x2b179c: 0x0  nop
    ctx->pc = 0x2b179cu;
    // NOP
label_2b17a0:
    // 0x2b17a0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x2b17a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2b17a4: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x2b17a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b17a8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2b17a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2b17ac: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x2b17acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b17b0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2b17b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b17b4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2b17b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b17b8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2b17b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b17bc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2b17bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b17c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2b17c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b17c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b17c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b17c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b17c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b17cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B17CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B17D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B17CCu;
        // 0x2b17d0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B17CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B17D4u;
    // 0x2b17d4: 0x0  nop
    ctx->pc = 0x2b17d4u;
    // NOP
    // 0x2b17d8: 0x0  nop
    ctx->pc = 0x2b17d8u;
    // NOP
    // 0x2b17dc: 0x0  nop
    ctx->pc = 0x2b17dcu;
    // NOP
    ctx->pc = 0x2b17e0u;
}
