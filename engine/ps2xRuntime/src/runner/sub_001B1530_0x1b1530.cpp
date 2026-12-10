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

// Function: sub_001B1530
// Address: 0x1b1530 - 0x1b1960
void sub_001B1530_0x1b1530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1530_0x1b1530");
#endif

    switch (ctx->pc) {
        case 0x1b157cu: goto label_1b157c;
        case 0x1b1590u: goto label_1b1590;
        case 0x1b15c4u: goto label_1b15c4;
        case 0x1b1640u: goto label_1b1640;
        case 0x1b164cu: goto label_1b164c;
        case 0x1b1694u: goto label_1b1694;
        case 0x1b172cu: goto label_1b172c;
        case 0x1b1744u: goto label_1b1744;
        case 0x1b1780u: goto label_1b1780;
        case 0x1b17a0u: goto label_1b17a0;
        case 0x1b17acu: goto label_1b17ac;
        case 0x1b17d8u: goto label_1b17d8;
        case 0x1b1824u: goto label_1b1824;
        case 0x1b1834u: goto label_1b1834;
        case 0x1b1844u: goto label_1b1844;
        case 0x1b1860u: goto label_1b1860;
        case 0x1b1894u: goto label_1b1894;
        case 0x1b189cu: goto label_1b189c;
        case 0x1b18c4u: goto label_1b18c4;
        case 0x1b18f8u: goto label_1b18f8;
        case 0x1b1900u: goto label_1b1900;
        case 0x1b1918u: goto label_1b1918;
        case 0x1b1924u: goto label_1b1924;
        default: break;
    }

    ctx->pc = 0x1b1530u;

    // 0x1b1530: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1b1530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1b1534: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1b1534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1b1538: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1b1538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1b153c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b153cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b1540: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b1540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b1544: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b1544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b1548: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b1548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b154c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b154cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b1550: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1b1550u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1b1554: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1b1554u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1b1558: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1b1558u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1b155c: 0x26102390  addiu       $s0, $s0, 0x2390
    ctx->pc = 0x1b155cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9104));
    // 0x1b1560: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1b1560u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1b1564: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b1564u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b1568: 0x9203003c  lbu         $v1, 0x3C($s0)
    ctx->pc = 0x1b1568u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5023CCu));
    // 0x1b156c: 0x8c920064  lw          $s2, 0x64($a0)
    ctx->pc = 0x1b156cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x1b1570: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x1b1570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b1574: 0x144000ba  bnez        $v0, . + 4 + (0xBA << 2)
    ctx->pc = 0x1B1574u;
    {
        const bool branch_taken_0x1b1574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1574u;
        // 0x1b1578: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1574) {
            ctx->pc = 0x1B1860u;
            goto label_1b1860;
        }
    }
    ctx->pc = 0x1B157Cu;
label_1b157c:
    // 0x1b157c: 0x9202003c  lbu         $v0, 0x3C($s0)
    ctx->pc = 0x1b157cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1b1580: 0x2177c  dsll32      $v0, $v0, 29
    ctx->pc = 0x1b1580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 29));
    // 0x1b1584: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x1b1584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x1b1588: 0x544000db  bnel        $v0, $zero, . + 4 + (0xDB << 2)
    ctx->pc = 0x1B1588u;
    {
        const bool branch_taken_0x1b1588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b1588) {
            ctx->pc = 0x1B158Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B1588u;
            // 0x1b158c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B18F8u;
            goto label_1b18f8;
        }
    }
    ctx->pc = 0x1B1590u;
label_1b1590:
    // 0x1b1590: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x1b1590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1b1594: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b1594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b1598: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B1598u;
    {
        const bool branch_taken_0x1b1598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1598u;
        // 0x1b159c: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1598) {
            ctx->pc = 0x1B15C4u;
            goto label_1b15c4;
        }
    }
    ctx->pc = 0x1B15A0u;
    // 0x1b15a0: 0x28a100ff  slti        $at, $a1, 0xFF
    ctx->pc = 0x1b15a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1b15a4: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B15A4u;
    {
        const bool branch_taken_0x1b15a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b15a4) {
            ctx->pc = 0x1B160Cu;
            goto label_1b160c;
        }
    }
    ctx->pc = 0x1B15ACu;
    // 0x1b15ac: 0x24a50028  addiu       $a1, $a1, 0x28
    ctx->pc = 0x1b15acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    // 0x1b15b0: 0x28a10100  slti        $at, $a1, 0x100
    ctx->pc = 0x1b15b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1b15b4: 0x14200015  bnez        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B15B4u;
    {
        const bool branch_taken_0x1b15b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b15b4) {
            ctx->pc = 0x1B160Cu;
            goto label_1b160c;
        }
    }
    ctx->pc = 0x1B15BCu;
    // 0x1b15bc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1B15BCu;
    {
        const bool branch_taken_0x1b15bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B15C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B15BCu;
        // 0x1b15c0: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b15bc) {
            ctx->pc = 0x1B160Cu;
            goto label_1b160c;
        }
    }
    ctx->pc = 0x1B15C4u;
label_1b15c4:
    // 0x1b15c4: 0x18a00005  blez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B15C4u;
    {
        const bool branch_taken_0x1b15c4 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x1b15c4) {
            ctx->pc = 0x1B15DCu;
            goto label_1b15dc;
        }
    }
    ctx->pc = 0x1B15CCu;
    // 0x1b15cc: 0x24a5ffd8  addiu       $a1, $a1, -0x28
    ctx->pc = 0x1b15ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967256));
    // 0x1b15d0: 0x4a10002  bgez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B15D0u;
    {
        const bool branch_taken_0x1b15d0 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x1b15d0) {
            ctx->pc = 0x1B15DCu;
            goto label_1b15dc;
        }
    }
    ctx->pc = 0x1B15D8u;
    // 0x1b15d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b15d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b15dc:
    // 0x1b15dc: 0x14a0000b  bnez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B15DCu;
    {
        const bool branch_taken_0x1b15dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b15dc) {
            ctx->pc = 0x1B160Cu;
            goto label_1b160c;
        }
    }
    ctx->pc = 0x1B15E4u;
    // 0x1b15e4: 0x9204003c  lbu         $a0, 0x3C($s0)
    ctx->pc = 0x1b15e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1b15e8: 0x4177c  dsll32      $v0, $a0, 29
    ctx->pc = 0x1b15e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 29));
    // 0x1b15ec: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x1b15ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x1b15f0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B15F0u;
    {
        const bool branch_taken_0x1b15f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b15f0) {
            ctx->pc = 0x1B160Cu;
            goto label_1b160c;
        }
    }
    ctx->pc = 0x1B15F8u;
    // 0x1b15f8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x1b15f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1b15fc: 0x64030001  daddiu      $v1, $zero, 0x1
    ctx->pc = 0x1b15fcu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x1b1600: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1b1600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1b1604: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1b1604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1b1608: 0xa202003c  sb          $v0, 0x3C($s0)
    ctx->pc = 0x1b1608u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 2));
label_1b160c:
    // 0x1b160c: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x1b160cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
    // 0x1b1610: 0xb22018  mult        $a0, $a1, $s2
    ctx->pc = 0x1b1610u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1b1614: 0x3c028080  lui         $v0, 0x8080
    ctx->pc = 0x1b1614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32896 << 16));
    // 0x1b1618: 0x34428081  ori         $v0, $v0, 0x8081
    ctx->pc = 0x1b1618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32897);
    // 0x1b161c: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x1b161cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1b1620: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x1b1620u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1b1624: 0x0  nop
    ctx->pc = 0x1b1624u;
    // NOP
    // 0x1b1628: 0x1010  mfhi        $v0
    ctx->pc = 0x1b1628u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1b162c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b162cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1630: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x1b1630u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1634: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1b1634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1b1638: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x1b1638u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x1b163c: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x1b163cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1b1640:
    // 0x1b1640: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1b1640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1b1644: 0xc075644  jal         func_1D5910
    ctx->pc = 0x1B1644u;
    SET_GPR_U32(ctx, 31, 0x1B164Cu);
    ctx->pc = 0x1B1648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1644u;
    // 0x1b1648: 0x328500ff  andi        $a1, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5910u, 0x1B1644u, 0x1B164Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B164Cu;
label_1b164c:
    // 0x1b164c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1b164cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1b1650: 0x2a630002  slti        $v1, $s3, 0x2
    ctx->pc = 0x1b1650u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b1654: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B1654u;
    {
        const bool branch_taken_0x1b1654 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1654u;
        // 0x1b1658: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1654) {
            ctx->pc = 0x1B1640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1640;
        }
    }
    ctx->pc = 0x1B165Cu;
    // 0x1b165c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1b165cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b1660: 0x1060007d  beqz        $v1, . + 4 + (0x7D << 2)
    ctx->pc = 0x1B1660u;
    {
        const bool branch_taken_0x1b1660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1660) {
            ctx->pc = 0x1B1858u;
            goto label_1b1858;
        }
    }
    ctx->pc = 0x1B1668u;
    // 0x1b1668: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x1b1668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x1b166c: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x1b166cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1b1670: 0x84637294  lh          $v1, 0x7294($v1)
    ctx->pc = 0x1b1670u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x3D7294u));
    // 0x1b1674: 0xc6160018  lwc1        $f22, 0x18($s0)
    ctx->pc = 0x1b1674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1b1678: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b1678u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b167c: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B167Cu;
    {
        const bool branch_taken_0x1b167c = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1B1680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B167Cu;
        // 0x1b1680: 0x468005e0  cvt.s.w     $f23, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[23] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b167c) {
            ctx->pc = 0x1B168Cu;
            goto label_1b168c;
        }
    }
    ctx->pc = 0x1B1684u;
    // 0x1b1684: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1b1684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b1688: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x1b1688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
label_1b168c:
    // 0x1b168c: 0x5880009c  blezl       $a0, . + 4 + (0x9C << 2)
    ctx->pc = 0x1B168Cu;
    {
        const bool branch_taken_0x1b168c = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x1b168c) {
            ctx->pc = 0x1B1690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B168Cu;
            // 0x1b1690: 0x9205003c  lbu         $a1, 0x3C($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B1900u;
            goto label_1b1900;
        }
    }
    ctx->pc = 0x1B1694u;
label_1b1694:
    // 0x1b1694: 0x9203003c  lbu         $v1, 0x3C($s0)
    ctx->pc = 0x1b1694u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1b1698: 0x31fbc  dsll32      $v1, $v1, 30
    ctx->pc = 0x1b1698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 30));
    // 0x1b169c: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x1b169cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x1b16a0: 0x10600051  beqz        $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x1B16A0u;
    {
        const bool branch_taken_0x1b16a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b16a0) {
            ctx->pc = 0x1B17E8u;
            goto label_1b17e8;
        }
    }
    ctx->pc = 0x1B16A8u;
    // 0x1b16a8: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x1b16a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x1b16ac: 0x3c044210  lui         $a0, 0x4210
    ctx->pc = 0x1b16acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16912 << 16));
    // 0x1b16b0: 0x84637294  lh          $v1, 0x7294($v1)
    ctx->pc = 0x1b16b0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x3D7294u));
    // 0x1b16b4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1b16b4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b16b8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b16b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b16bc: 0x0  nop
    ctx->pc = 0x1b16bcu;
    // NOP
    // 0x1b16c0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1b16c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1b16c4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b16c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b16c8: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x1b16c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b16cc: 0x45010046  bc1t        . + 4 + (0x46 << 2)
    ctx->pc = 0x1B16CCu;
    {
        const bool branch_taken_0x1b16cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b16cc) {
            ctx->pc = 0x1B17E8u;
            goto label_1b17e8;
        }
    }
    ctx->pc = 0x1B16D4u;
    // 0x1b16d4: 0xc615001c  lwc1        $f21, 0x1C($s0)
    ctx->pc = 0x1b16d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b16d8: 0x3c033f99  lui         $v1, 0x3F99
    ctx->pc = 0x1b16d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16281 << 16));
    // 0x1b16dc: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1b16dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1b16e0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b16e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b16e4: 0x0  nop
    ctx->pc = 0x1b16e4u;
    // NOP
    // 0x1b16e8: 0x4601a834  c.lt.s      $f21, $f1
    ctx->pc = 0x1b16e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b16ec: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x1B16ECu;
    {
        const bool branch_taken_0x1b16ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b16ec) {
            ctx->pc = 0x1B171Cu;
            goto label_1b171c;
        }
    }
    ctx->pc = 0x1B16F4u;
    // 0x1b16f4: 0x3c033e19  lui         $v1, 0x3E19
    ctx->pc = 0x1b16f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15897 << 16));
    // 0x1b16f8: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1b16f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1b16fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b16fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1700: 0x0  nop
    ctx->pc = 0x1b1700u;
    // NOP
    // 0x1b1704: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x1b1704u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x1b1708: 0x4601a836  c.le.s      $f21, $f1
    ctx->pc = 0x1b1708u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b170c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B170Cu;
    {
        const bool branch_taken_0x1b170c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b170c) {
            ctx->pc = 0x1B1718u;
            goto label_1b1718;
        }
    }
    ctx->pc = 0x1B1714u;
    // 0x1b1714: 0x46000d46  mov.s       $f21, $f1
    ctx->pc = 0x1b1714u;
    ctx->f[21] = FPU_MOV_S(ctx->f[1]);
label_1b1718:
    // 0x1b1718: 0xe615001c  swc1        $f21, 0x1C($s0)
    ctx->pc = 0x1b1718u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_1b171c:
    // 0x1b171c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1b171cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1720: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x1b1720u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1724: 0x4600b507  neg.s       $f20, $f22
    ctx->pc = 0x1b1724u;
    ctx->f[20] = FPU_NEG_S(ctx->f[22]);
    // 0x1b1728: 0x27b200a4  addiu       $s2, $sp, 0xA4
    ctx->pc = 0x1b1728u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
label_1b172c:
    // 0x1b172c: 0x8e740004  lw          $s4, 0x4($s3)
    ctx->pc = 0x1b172cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1b1730: 0x12800029  beqz        $s4, . + 4 + (0x29 << 2)
    ctx->pc = 0x1B1730u;
    {
        const bool branch_taken_0x1b1730 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1730) {
            ctx->pc = 0x1B17D8u;
            goto label_1b17d8;
        }
    }
    ctx->pc = 0x1B1738u;
    // 0x1b1738: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b1738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b173c: 0xc075548  jal         func_1D5520
    ctx->pc = 0x1B173Cu;
    SET_GPR_U32(ctx, 31, 0x1B1744u);
    ctx->pc = 0x1B1740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B173Cu;
    // 0x1b1740: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5520u, 0x1B173Cu, 0x1B1744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1744u;
label_1b1744:
    // 0x1b1744: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1b1744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1b1748: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b1748u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b174c: 0xc7a200a0  lwc1        $f2, 0xA0($sp)
    ctx->pc = 0x1b174cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b1750: 0x4600b843  div.s       $f1, $f23, $f0
    ctx->pc = 0x1b1750u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[23], ctx->f[0]); }
    // 0x1b1754: 0x46151301  sub.s       $f12, $f2, $f21
    ctx->pc = 0x1b1754u;
    ctx->f[12] = FPU_SUB_S(ctx->f[2], ctx->f[21]);
    // 0x1b1758: 0x4601a001  sub.s       $f0, $f20, $f1
    ctx->pc = 0x1b1758u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x1b175c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1b175cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b1760: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x1B1760u;
    {
        const bool branch_taken_0x1b1760 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b1760) {
            ctx->pc = 0x1B17A0u;
            goto label_1b17a0;
        }
    }
    ctx->pc = 0x1B1768u;
    // 0x1b1768: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x1b1768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1b176c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x1b176cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b1770: 0x50800069  beql        $a0, $zero, . + 4 + (0x69 << 2)
    ctx->pc = 0x1B1770u;
    {
        const bool branch_taken_0x1b1770 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1770) {
            ctx->pc = 0x1B1774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B1770u;
            // 0x1b1774: 0x3c024190  lui         $v0, 0x4190 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16784 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B1918u;
            goto label_1b1918;
        }
    }
    ctx->pc = 0x1B1778u;
    // 0x1b1778: 0xc075548  jal         func_1D5520
    ctx->pc = 0x1B1778u;
    SET_GPR_U32(ctx, 31, 0x1B1780u);
    ctx->pc = 0x1B177Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1778u;
    // 0x1b177c: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5520u, 0x1B1778u, 0x1B1780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1780u;
label_1b1780:
    // 0x1b1780: 0xc7a20090  lwc1        $f2, 0x90($sp)
    ctx->pc = 0x1b1780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b1784: 0x3c024190  lui         $v0, 0x4190
    ctx->pc = 0x1b1784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16784 << 16));
    // 0x1b1788: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b1788u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b178c: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1b178cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1b1790: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b1790u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1794: 0x46161080  add.s       $f2, $f2, $f22
    ctx->pc = 0x1b1794u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[22]);
    // 0x1b1798: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1b1798u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1b179c: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x1b179cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_1b17a0:
    // 0x1b17a0: 0xc64d0000  lwc1        $f13, 0x0($s2)
    ctx->pc = 0x1b17a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b17a4: 0xc075710  jal         func_1D5C40
    ctx->pc = 0x1B17A4u;
    SET_GPR_U32(ctx, 31, 0x1B17ACu);
    ctx->pc = 0x1B17A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B17A4u;
    // 0x1b17a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5C40u, 0x1B17A4u, 0x1B17ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B17ACu;
label_1b17ac:
    // 0x1b17ac: 0x92220070  lbu         $v0, 0x70($s1)
    ctx->pc = 0x1b17acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x1b17b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1b17b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b17b4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B17B4u;
    {
        const bool branch_taken_0x1b17b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b17b4) {
            ctx->pc = 0x1B17B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B17B4u;
            // 0x1b17b8: 0xc6210008  lwc1        $f1, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B17C0u;
            goto label_1b17c0;
        }
    }
    ctx->pc = 0x1B17BCu;
    // 0x1b17bc: 0xc621006c  lwc1        $f1, 0x6C($s1)
    ctx->pc = 0x1b17bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1b17c0:
    // 0x1b17c0: 0x3c024403  lui         $v0, 0x4403
    ctx->pc = 0x1b17c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17411 << 16));
    // 0x1b17c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b17c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b17c8: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1b17c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1b17cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b17ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b17d0: 0xc075518  jal         func_1D5460
    ctx->pc = 0x1B17D0u;
    SET_GPR_U32(ctx, 31, 0x1B17D8u);
    ctx->pc = 0x1B17D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B17D0u;
    // 0x1b17d4: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5460u, 0x1B17D0u, 0x1B17D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B17D8u;
label_1b17d8:
    // 0x1b17d8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1b17d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1b17dc: 0x2aa30002  slti        $v1, $s5, 0x2
    ctx->pc = 0x1b17dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b17e0: 0x1460ffd2  bnez        $v1, . + 4 + (-0x2E << 2)
    ctx->pc = 0x1B17E0u;
    {
        const bool branch_taken_0x1b17e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B17E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B17E0u;
        // 0x1b17e4: 0x2673000c  addiu       $s3, $s3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b17e0) {
            ctx->pc = 0x1B172Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b172c;
        }
    }
    ctx->pc = 0x1B17E8u;
label_1b17e8:
    // 0x1b17e8: 0x9205003c  lbu         $a1, 0x3C($s0)
    ctx->pc = 0x1b17e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1b17ec: 0x30030001  andi        $v1, $zero, 0x1
    ctx->pc = 0x1b17ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1b17f0: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1b17f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1b17f4: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x1b17f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x1b17f8: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1b17f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1b17fc: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1b17fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1b1800: 0x52efc  dsll32      $a1, $a1, 27
    ctx->pc = 0x1b1800u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 27));
    // 0x1b1804: 0x527fe  dsrl32      $a0, $a1, 31
    ctx->pc = 0x1b1804u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) >> (32 + 31));
    // 0x1b1808: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B1808u;
    {
        const bool branch_taken_0x1b1808 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1808u;
        // 0x1b180c: 0xa203003c  sb          $v1, 0x3C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1808) {
            ctx->pc = 0x1B1858u;
            goto label_1b1858;
        }
    }
    ctx->pc = 0x1B1810u;
    // 0x1b1810: 0xc6210074  lwc1        $f1, 0x74($s1)
    ctx->pc = 0x1b1810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b1814: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1b1814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1b1818: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b1818u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b181c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b181cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1820: 0x46010500  add.s       $f20, $f0, $f1
    ctx->pc = 0x1b1820u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_1b1824:
    // 0x1b1824: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x1b1824u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b1828: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1b1828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1b182c: 0xc075548  jal         func_1D5520
    ctx->pc = 0x1B182Cu;
    SET_GPR_U32(ctx, 31, 0x1B1834u);
    ctx->pc = 0x1B1830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B182Cu;
    // 0x1b1830: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5520u, 0x1B182Cu, 0x1B1834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1834u;
label_1b1834:
    // 0x1b1834: 0xc7ac0080  lwc1        $f12, 0x80($sp)
    ctx->pc = 0x1b1834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b1838: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b1838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b183c: 0xc075710  jal         func_1D5C40
    ctx->pc = 0x1B183Cu;
    SET_GPR_U32(ctx, 31, 0x1B1844u);
    ctx->pc = 0x1B1840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B183Cu;
    // 0x1b1840: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5C40u, 0x1B183Cu, 0x1B1844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1844u;
label_1b1844:
    // 0x1b1844: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b1844u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b1848: 0x2a430002  slti        $v1, $s2, 0x2
    ctx->pc = 0x1b1848u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b184c: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1B184Cu;
    {
        const bool branch_taken_0x1b184c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B184Cu;
        // 0x1b1850: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b184c) {
            ctx->pc = 0x1B1824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1824;
        }
    }
    ctx->pc = 0x1B1854u;
    // 0x1b1854: 0x0  nop
    ctx->pc = 0x1b1854u;
    // NOP
label_1b1858:
    // 0x1b1858: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1B1858u;
    {
        const bool branch_taken_0x1b1858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1858u;
        // 0x1b185c: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1858) {
            ctx->pc = 0x1B1924u;
            goto label_1b1924;
        }
    }
    ctx->pc = 0x1B1860u;
label_1b1860:
    // 0x1b1860: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x1b1860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1b1864: 0x30040001  andi        $a0, $zero, 0x1
    ctx->pc = 0x1b1864u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1b1868: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b1868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b186c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1b186cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1870: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1b1870u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b1874: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x1b1874u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1878: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x1b1878u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1b187c: 0xa204003c  sb          $a0, 0x3C($s0)
    ctx->pc = 0x1b187cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b1880: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x1b1880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b1884: 0x9204003c  lbu         $a0, 0x3C($s0)
    ctx->pc = 0x1b1884u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1b1888: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1b1888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1b188c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1b188cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1b1890: 0xa202003c  sb          $v0, 0x3C($s0)
    ctx->pc = 0x1b1890u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 2));
label_1b1894:
    // 0x1b1894: 0xc06c540  jal         func_1B1500
    ctx->pc = 0x1B1894u;
    SET_GPR_U32(ctx, 31, 0x1B189Cu);
    ctx->pc = 0x1B1898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1894u;
    // 0x1b1898: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1500u, 0x1B1894u, 0x1B189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B189Cu;
label_1b189c:
    // 0x1b189c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1b189cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1b18a0: 0x2673000c  addiu       $s3, $s3, 0xC
    ctx->pc = 0x1b18a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x1b18a4: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x1b18a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b18a8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B18A8u;
    {
        const bool branch_taken_0x1b18a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b18a8) {
            ctx->pc = 0x1B1894u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1894;
        }
    }
    ctx->pc = 0x1B18B0u;
    // 0x1b18b0: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x1b18b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1b18b4: 0x1080ff31  beqz        $a0, . + 4 + (-0xCF << 2)
    ctx->pc = 0x1B18B4u;
    {
        const bool branch_taken_0x1b18b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b18b4) {
            ctx->pc = 0x1B157Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b157c;
        }
    }
    ctx->pc = 0x1B18BCu;
    // 0x1b18bc: 0xc06c354  jal         func_1B0D50
    ctx->pc = 0x1B18BCu;
    SET_GPR_U32(ctx, 31, 0x1B18C4u);
    ctx->pc = 0x1B0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0D50u, 0x1B18BCu, 0x1B18C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B18C4u;
label_1b18c4:
    // 0x1b18c4: 0x9204003c  lbu         $a0, 0x3C($s0)
    ctx->pc = 0x1b18c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1b18c8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1b18c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1b18cc: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1b18ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x1b18d0: 0x30020001  andi        $v0, $zero, 0x1
    ctx->pc = 0x1b18d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1b18d4: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x1b18d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x1b18d8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1b18d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1b18dc: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x1b18dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x1b18e0: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x1b18e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b18e4: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x1b18e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x1b18e8: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1b18e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1b18ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1b18ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1b18f0: 0x1000ff22  b           . + 4 + (-0xDE << 2)
    ctx->pc = 0x1B18F0u;
    {
        const bool branch_taken_0x1b18f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B18F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B18F0u;
        // 0x1b18f4: 0xa202003c  sb          $v0, 0x3C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b18f0) {
            ctx->pc = 0x1B157Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b157c;
        }
    }
    ctx->pc = 0x1B18F8u;
label_1b18f8:
    // 0x1b18f8: 0x1000ff25  b           . + 4 + (-0xDB << 2)
    ctx->pc = 0x1B18F8u;
    {
        const bool branch_taken_0x1b18f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B18FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B18F8u;
        // 0x1b18fc: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b18f8) {
            ctx->pc = 0x1B1590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1590;
        }
    }
    ctx->pc = 0x1B1900u;
label_1b1900:
    // 0x1b1900: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x1b1900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b1904: 0x64040002  daddiu      $a0, $zero, 0x2
    ctx->pc = 0x1b1904u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x1b1908: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1b1908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1b190c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1b190cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1b1910: 0x1000ff60  b           . + 4 + (-0xA0 << 2)
    ctx->pc = 0x1B1910u;
    {
        const bool branch_taken_0x1b1910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1910u;
        // 0x1b1914: 0xa203003c  sb          $v1, 0x3C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1910) {
            ctx->pc = 0x1B1694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1694;
        }
    }
    ctx->pc = 0x1B1918u;
label_1b1918:
    // 0x1b1918: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b1918u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b191c: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x1B191Cu;
    {
        const bool branch_taken_0x1b191c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B191Cu;
        // 0x1b1920: 0x46000b01  sub.s       $f12, $f1, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b191c) {
            ctx->pc = 0x1B17A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b17a0;
        }
    }
    ctx->pc = 0x1B1924u;
label_1b1924:
    // 0x1b1924: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1b1924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1b1928: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1b1928u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b192c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1b192cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1b1930: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b1930u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b1934: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1b1934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b1938: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b1938u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b193c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b193cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b1940: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b1940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b1944: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b1944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b1948: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b1948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b194c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B194Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B194Cu;
        // 0x1b1950: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B194Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1954u;
    // 0x1b1954: 0x0  nop
    ctx->pc = 0x1b1954u;
    // NOP
    // 0x1b1958: 0x0  nop
    ctx->pc = 0x1b1958u;
    // NOP
    // 0x1b195c: 0x0  nop
    ctx->pc = 0x1b195cu;
    // NOP
    ctx->pc = 0x1b1960u;
}
