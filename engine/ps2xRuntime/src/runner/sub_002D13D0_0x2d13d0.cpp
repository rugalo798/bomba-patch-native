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

// Function: sub_002D13D0
// Address: 0x2d13d0 - 0x2d1740
void sub_002D13D0_0x2d13d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D13D0_0x2d13d0");
#endif

    switch (ctx->pc) {
        case 0x2d1434u: goto label_2d1434;
        case 0x2d1440u: goto label_2d1440;
        case 0x2d1470u: goto label_2d1470;
        case 0x2d1474u: goto label_2d1474;
        case 0x2d1494u: goto label_2d1494;
        case 0x2d14a4u: goto label_2d14a4;
        case 0x2d14b0u: goto label_2d14b0;
        case 0x2d14b8u: goto label_2d14b8;
        case 0x2d14d0u: goto label_2d14d0;
        case 0x2d14dcu: goto label_2d14dc;
        case 0x2d150cu: goto label_2d150c;
        case 0x2d1510u: goto label_2d1510;
        case 0x2d1530u: goto label_2d1530;
        case 0x2d1540u: goto label_2d1540;
        case 0x2d154cu: goto label_2d154c;
        case 0x2d1554u: goto label_2d1554;
        case 0x2d1560u: goto label_2d1560;
        case 0x2d1578u: goto label_2d1578;
        case 0x2d1584u: goto label_2d1584;
        case 0x2d15a0u: goto label_2d15a0;
        case 0x2d15c4u: goto label_2d15c4;
        case 0x2d15d0u: goto label_2d15d0;
        case 0x2d15d8u: goto label_2d15d8;
        case 0x2d15ecu: goto label_2d15ec;
        case 0x2d1600u: goto label_2d1600;
        case 0x2d160cu: goto label_2d160c;
        case 0x2d1614u: goto label_2d1614;
        case 0x2d1620u: goto label_2d1620;
        case 0x2d1644u: goto label_2d1644;
        case 0x2d1654u: goto label_2d1654;
        case 0x2d1660u: goto label_2d1660;
        case 0x2d1678u: goto label_2d1678;
        case 0x2d1680u: goto label_2d1680;
        case 0x2d1688u: goto label_2d1688;
        case 0x2d1694u: goto label_2d1694;
        case 0x2d169cu: goto label_2d169c;
        case 0x2d16c0u: goto label_2d16c0;
        case 0x2d16d0u: goto label_2d16d0;
        case 0x2d16dcu: goto label_2d16dc;
        case 0x2d16f4u: goto label_2d16f4;
        case 0x2d16fcu: goto label_2d16fc;
        case 0x2d1704u: goto label_2d1704;
        case 0x2d1710u: goto label_2d1710;
        case 0x2d1718u: goto label_2d1718;
        case 0x2d1720u: goto label_2d1720;
        default: break;
    }

    ctx->pc = 0x2d13d0u;

    // 0x2d13d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2d13d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2d13d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d13d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2d13d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d13d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d13dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d13dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d13e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d13e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d13e4: 0x4a0008b  bltz        $a1, . + 4 + (0x8B << 2)
    ctx->pc = 0x2D13E4u;
    {
        const bool branch_taken_0x2d13e4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x2D13E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D13E4u;
        // 0x2d13e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d13e4) {
            ctx->pc = 0x2D1614u;
            goto label_2d1614;
        }
    }
    ctx->pc = 0x2D13ECu;
    // 0x2d13ec: 0x28a10017  slti        $at, $a1, 0x17
    ctx->pc = 0x2d13ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2d13f0: 0x10200088  beqz        $at, . + 4 + (0x88 << 2)
    ctx->pc = 0x2D13F0u;
    {
        const bool branch_taken_0x2d13f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d13f0) {
            ctx->pc = 0x2D1614u;
            goto label_2d1614;
        }
    }
    ctx->pc = 0x2D13F8u;
    // 0x2d13f8: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x2d13f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
    // 0x2d13fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d13fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d1400: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2d1400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x2d1404: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d1404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d1408: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d1408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d140c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d140cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d1410: 0x54620029  bnel        $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2D1410u;
    {
        const bool branch_taken_0x2d1410 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d1410) {
            ctx->pc = 0x2D1414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1410u;
            // 0x2d1414: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D14B8u;
            goto label_2d14b8;
        }
    }
    ctx->pc = 0x2D1418u;
    // 0x2d1418: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x2d1418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2d141c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d141cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d1420: 0x24425a90  addiu       $v0, $v0, 0x5A90
    ctx->pc = 0x2d1420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23184));
    // 0x2d1424: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d1424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d1428: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d1428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d142c: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2D142Cu;
    SET_GPR_U32(ctx, 31, 0x2D1434u);
    ctx->pc = 0x2D1430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D142Cu;
    // 0x2d1430: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2D142Cu, 0x2D1434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1434u;
label_2d1434:
    // 0x2d1434: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x2d1434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2d1438: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D1438u;
    {
        const bool branch_taken_0x2d1438 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D143Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1438u;
        // 0x2d143c: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1438) {
            ctx->pc = 0x2D145Cu;
            goto label_2d145c;
        }
    }
    ctx->pc = 0x2D1440u;
label_2d1440:
    // 0x2d1440: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2d1440u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d1444: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2d1444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d1448: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d1448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2d144c: 0x0  nop
    ctx->pc = 0x2d144cu;
    // NOP
    // 0x2d1450: 0x0  nop
    ctx->pc = 0x2d1450u;
    // NOP
    // 0x2d1454: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D1454u;
    {
        const bool branch_taken_0x2d1454 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1454) {
            ctx->pc = 0x2D1440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1440;
        }
    }
    ctx->pc = 0x2D145Cu;
label_2d145c:
    // 0x2d145c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d145cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d1460: 0x5080006f  beql        $a0, $zero, . + 4 + (0x6F << 2)
    ctx->pc = 0x2D1460u;
    {
        const bool branch_taken_0x2d1460 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d1460) {
            ctx->pc = 0x2D1464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1460u;
            // 0x2d1464: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1620u;
            goto label_2d1620;
        }
    }
    ctx->pc = 0x2D1468u;
    // 0x2d1468: 0xc07a000  jal         func_1E8000
    ctx->pc = 0x2D1468u;
    SET_GPR_U32(ctx, 31, 0x2D1470u);
    ctx->pc = 0x2D146Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1468u;
    // 0x2d146c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8000u, 0x2D1468u, 0x2D1470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1470u;
label_2d1470:
    // 0x2d1470: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d1470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d1474:
    // 0x2d1474: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d1474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d1478: 0x244256d0  addiu       $v0, $v0, 0x56D0
    ctx->pc = 0x2d1478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22224));
    // 0x2d147c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2d147cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2d1480: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d1480u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d1484: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d1484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d1488: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d1488u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d148c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D148Cu;
    SET_GPR_U32(ctx, 31, 0x2D1494u);
    ctx->pc = 0x2D1490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D148Cu;
    // 0x2d1490: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D148Cu, 0x2D1494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1494u;
label_2d1494:
    // 0x2d1494: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d1494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d1498: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2d1498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2d149c: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2D149Cu;
    SET_GPR_U32(ctx, 31, 0x2D14A4u);
    ctx->pc = 0x2D14A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D149Cu;
    // 0x2d14a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2D149Cu, 0x2D14A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D14A4u;
label_2d14a4:
    // 0x2d14a4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d14a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d14a8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D14A8u;
    SET_GPR_U32(ctx, 31, 0x2D14B0u);
    ctx->pc = 0x2D14ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D14A8u;
    // 0x2d14ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D14A8u, 0x2D14B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D14B0u;
label_2d14b0:
    // 0x2d14b0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2D14B0u;
    {
        const bool branch_taken_0x2d14b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D14B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D14B0u;
        // 0x2d14b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d14b0) {
            ctx->pc = 0x2D1550u;
            goto label_2d1550;
        }
    }
    ctx->pc = 0x2D14B8u;
label_2d14b8:
    // 0x2d14b8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d14b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d14bc: 0x24425a30  addiu       $v0, $v0, 0x5A30
    ctx->pc = 0x2d14bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23088));
    // 0x2d14c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d14c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d14c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d14c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d14c8: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2D14C8u;
    SET_GPR_U32(ctx, 31, 0x2D14D0u);
    ctx->pc = 0x2D14CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D14C8u;
    // 0x2d14cc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2D14C8u, 0x2D14D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D14D0u;
label_2d14d0:
    // 0x2d14d0: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x2d14d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2d14d4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D14D4u;
    {
        const bool branch_taken_0x2d14d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D14D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D14D4u;
        // 0x2d14d8: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d14d4) {
            ctx->pc = 0x2D14F8u;
            goto label_2d14f8;
        }
    }
    ctx->pc = 0x2D14DCu;
label_2d14dc:
    // 0x2d14dc: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2d14dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d14e0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2d14e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d14e4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d14e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2d14e8: 0x0  nop
    ctx->pc = 0x2d14e8u;
    // NOP
    // 0x2d14ec: 0x0  nop
    ctx->pc = 0x2d14ecu;
    // NOP
    // 0x2d14f0: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D14F0u;
    {
        const bool branch_taken_0x2d14f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d14f0) {
            ctx->pc = 0x2D14DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d14dc;
        }
    }
    ctx->pc = 0x2D14F8u;
label_2d14f8:
    // 0x2d14f8: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d14f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d14fc: 0x50800067  beql        $a0, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x2D14FCu;
    {
        const bool branch_taken_0x2d14fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d14fc) {
            ctx->pc = 0x2D1500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D14FCu;
            // 0x2d1500: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D169Cu;
            goto label_2d169c;
        }
    }
    ctx->pc = 0x2D1504u;
    // 0x2d1504: 0xc07a000  jal         func_1E8000
    ctx->pc = 0x2D1504u;
    SET_GPR_U32(ctx, 31, 0x2D150Cu);
    ctx->pc = 0x2D1508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1504u;
    // 0x2d1508: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8000u, 0x2D1504u, 0x2D150Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D150Cu;
label_2d150c:
    // 0x2d150c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d150cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d1510:
    // 0x2d1510: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d1510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d1514: 0x244256d0  addiu       $v0, $v0, 0x56D0
    ctx->pc = 0x2d1514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22224));
    // 0x2d1518: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2d1518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d151c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d151cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d1520: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d1520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d1524: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d1524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d1528: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D1528u;
    SET_GPR_U32(ctx, 31, 0x2D1530u);
    ctx->pc = 0x2D152Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1528u;
    // 0x2d152c: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D1528u, 0x2D1530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1530u;
label_2d1530:
    // 0x2d1530: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d1530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d1534: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2d1534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d1538: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2D1538u;
    SET_GPR_U32(ctx, 31, 0x2D1540u);
    ctx->pc = 0x2D153Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1538u;
    // 0x2d153c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2D1538u, 0x2D1540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1540u;
label_2d1540:
    // 0x2d1540: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d1540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d1544: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D1544u;
    SET_GPR_U32(ctx, 31, 0x2D154Cu);
    ctx->pc = 0x2D1548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1544u;
    // 0x2d1548: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D1544u, 0x2D154Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D154Cu;
label_2d154c:
    // 0x2d154c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d154cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d1550:
    // 0x2d1550: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2d1550u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d1554:
    // 0x2d1554: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x2d1554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x2d1558: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D1558u;
    SET_GPR_U32(ctx, 31, 0x2D1560u);
    ctx->pc = 0x2D155Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1558u;
    // 0x2d155c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D1558u, 0x2D1560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1560u;
label_2d1560:
    // 0x2d1560: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d1560u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d1564: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2d1564u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d1568: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D1568u;
    {
        const bool branch_taken_0x2d1568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1568u;
        // 0x2d156c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1568) {
            ctx->pc = 0x2D1554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1554;
        }
    }
    ctx->pc = 0x2D1570u;
    // 0x2d1570: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d1570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1574: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2d1574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d1578:
    // 0x2d1578: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x2d1578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x2d157c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D157Cu;
    SET_GPR_U32(ctx, 31, 0x2D1584u);
    ctx->pc = 0x2D1580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D157Cu;
    // 0x2d1580: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D157Cu, 0x2D1584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1584u;
label_2d1584:
    // 0x2d1584: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d1584u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d1588: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2d1588u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d158c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D158Cu;
    {
        const bool branch_taken_0x2d158c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D1590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D158Cu;
        // 0x2d1590: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d158c) {
            ctx->pc = 0x2D1578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1578;
        }
    }
    ctx->pc = 0x2D1594u;
    // 0x2d1594: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2d1594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2d1598: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D1598u;
    SET_GPR_U32(ctx, 31, 0x2D15A0u);
    ctx->pc = 0x2D159Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1598u;
    // 0x2d159c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D1598u, 0x2D15A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D15A0u;
label_2d15a0:
    // 0x2d15a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2d15a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d15a4: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x2d15a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2d15a8: 0x5080005b  beql        $a0, $zero, . + 4 + (0x5B << 2)
    ctx->pc = 0x2D15A8u;
    {
        const bool branch_taken_0x2d15a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d15a8) {
            ctx->pc = 0x2D15ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D15A8u;
            // 0x2d15ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1718u;
            goto label_2d1718;
        }
    }
    ctx->pc = 0x2D15B0u;
    // 0x2d15b0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2d15b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2d15b4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D15B4u;
    {
        const bool branch_taken_0x2d15b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d15b4) {
            ctx->pc = 0x2D15B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D15B4u;
            // 0x2d15b8: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D15D0u;
            goto label_2d15d0;
        }
    }
    ctx->pc = 0x2D15BCu;
    // 0x2d15bc: 0xc09322c  jal         func_24C8B0
    ctx->pc = 0x2D15BCu;
    SET_GPR_U32(ctx, 31, 0x2D15C4u);
    ctx->pc = 0x2D15C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D15BCu;
    // 0x2d15c0: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C8B0u, 0x2D15BCu, 0x2D15C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D15C4u;
label_2d15c4:
    // 0x2d15c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d15c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d15c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D15C8u;
    {
        const bool branch_taken_0x2d15c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D15CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D15C8u;
        // 0x2d15cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d15c8) {
            ctx->pc = 0x2D15ECu;
            goto label_2d15ec;
        }
    }
    ctx->pc = 0x2D15D0u;
label_2d15d0:
    // 0x2d15d0: 0xc09322c  jal         func_24C8B0
    ctx->pc = 0x2D15D0u;
    SET_GPR_U32(ctx, 31, 0x2D15D8u);
    ctx->pc = 0x24C8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C8B0u, 0x2D15D0u, 0x2D15D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D15D8u;
label_2d15d8:
    // 0x2d15d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d15d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d15dc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2d15dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d15e0: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x2d15e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2d15e4: 0xc09322c  jal         func_24C8B0
    ctx->pc = 0x2D15E4u;
    SET_GPR_U32(ctx, 31, 0x2D15ECu);
    ctx->pc = 0x2D15E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D15E4u;
    // 0x2d15e8: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C8B0u, 0x2D15E4u, 0x2D15ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D15ECu;
label_2d15ec:
    // 0x2d15ec: 0xae110030  sw          $s1, 0x30($s0)
    ctx->pc = 0x2d15ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 17));
    // 0x2d15f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d15f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d15f4: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x2d15f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x2d15f8: 0xc0b47a8  jal         func_2D1EA0
    ctx->pc = 0x2D15F8u;
    SET_GPR_U32(ctx, 31, 0x2D1600u);
    ctx->pc = 0x2D15FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D15F8u;
    // 0x2d15fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1EA0u, 0x2D15F8u, 0x2D1600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1600u;
label_2d1600:
    // 0x2d1600: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d1600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1604: 0xc0b47a8  jal         func_2D1EA0
    ctx->pc = 0x2D1604u;
    SET_GPR_U32(ctx, 31, 0x2D160Cu);
    ctx->pc = 0x2D1608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1604u;
    // 0x2d1608: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1EA0u, 0x2D1604u, 0x2D160Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D160Cu;
label_2d160c:
    // 0x2d160c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x2D160Cu;
    {
        const bool branch_taken_0x2d160c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D160Cu;
        // 0x2d1610: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d160c) {
            ctx->pc = 0x2D1724u;
            goto label_2d1724;
        }
    }
    ctx->pc = 0x2D1614u;
label_2d1614:
    // 0x2d1614: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2d1614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2d1618: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2D1618u;
    {
        const bool branch_taken_0x2d1618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1618u;
        // 0x2d161c: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1618) {
            ctx->pc = 0x2D1720u;
            goto label_2d1720;
        }
    }
    ctx->pc = 0x2D1620u;
label_2d1620:
    // 0x2d1620: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d1620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d1624: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2d1624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d1628: 0x54830002  bnel        $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D1628u;
    {
        const bool branch_taken_0x2d1628 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d1628) {
            ctx->pc = 0x2D162Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1628u;
            // 0x2d162c: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1634u;
            goto label_2d1634;
        }
    }
    ctx->pc = 0x2D1630u;
    // 0x2d1630: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2d1630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2d1634:
    // 0x2d1634: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x2d1634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2d1638: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x2d1638u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2d163c: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2D163Cu;
    SET_GPR_U32(ctx, 31, 0x2D1644u);
    ctx->pc = 0x2D1640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D163Cu;
    // 0x2d1640: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2D163Cu, 0x2D1644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1644u;
label_2d1644:
    // 0x2d1644: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x2d1644u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x2d1648: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d1648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d164c: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2D164Cu;
    SET_GPR_U32(ctx, 31, 0x2D1654u);
    ctx->pc = 0x2D1650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D164Cu;
    // 0x2d1650: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2D164Cu, 0x2D1654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1654u;
label_2d1654:
    // 0x2d1654: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d1654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d1658: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x2D1658u;
    SET_GPR_U32(ctx, 31, 0x2D1660u);
    ctx->pc = 0x2D165Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1658u;
    // 0x2d165c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x2D1658u, 0x2D1660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1660u;
label_2d1660:
    // 0x2d1660: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2d1660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2d1664: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D1664u;
    {
        const bool branch_taken_0x2d1664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1664) {
            ctx->pc = 0x2D1668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1664u;
            // 0x2d1668: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1680u;
            goto label_2d1680;
        }
    }
    ctx->pc = 0x2D166Cu;
    // 0x2d166c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d166cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d1670: 0xc081858  jal         func_206160
    ctx->pc = 0x2D1670u;
    SET_GPR_U32(ctx, 31, 0x2D1678u);
    ctx->pc = 0x2D1674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1670u;
    // 0x2d1674: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D1670u, 0x2D1678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1678u;
label_2d1678:
    // 0x2d1678: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D1678u;
    {
        const bool branch_taken_0x2d1678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D167Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1678u;
        // 0x2d167c: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1678) {
            ctx->pc = 0x2D168Cu;
            goto label_2d168c;
        }
    }
    ctx->pc = 0x2D1680u;
label_2d1680:
    // 0x2d1680: 0xc081858  jal         func_206160
    ctx->pc = 0x2D1680u;
    SET_GPR_U32(ctx, 31, 0x2D1688u);
    ctx->pc = 0x2D1684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1680u;
    // 0x2d1684: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D1680u, 0x2D1688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1688u;
label_2d1688:
    // 0x2d1688: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d1688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2d168c:
    // 0x2d168c: 0xc079fe0  jal         func_1E7F80
    ctx->pc = 0x2D168Cu;
    SET_GPR_U32(ctx, 31, 0x2D1694u);
    ctx->pc = 0x2D1690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D168Cu;
    // 0x2d1690: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F80u, 0x2D168Cu, 0x2D1694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1694u;
label_2d1694:
    // 0x2d1694: 0x1000ff77  b           . + 4 + (-0x89 << 2)
    ctx->pc = 0x2D1694u;
    {
        const bool branch_taken_0x2d1694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1694u;
        // 0x2d1698: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1694) {
            ctx->pc = 0x2D1474u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1474;
        }
    }
    ctx->pc = 0x2D169Cu;
label_2d169c:
    // 0x2d169c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d169cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d16a0: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2d16a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d16a4: 0x54830002  bnel        $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D16A4u;
    {
        const bool branch_taken_0x2d16a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d16a4) {
            ctx->pc = 0x2D16A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D16A4u;
            // 0x2d16a8: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D16B0u;
            goto label_2d16b0;
        }
    }
    ctx->pc = 0x2D16ACu;
    // 0x2d16ac: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2d16acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2d16b0:
    // 0x2d16b0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x2d16b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2d16b4: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x2d16b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2d16b8: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2D16B8u;
    SET_GPR_U32(ctx, 31, 0x2D16C0u);
    ctx->pc = 0x2D16BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D16B8u;
    // 0x2d16bc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2D16B8u, 0x2D16C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D16C0u;
label_2d16c0:
    // 0x2d16c0: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x2d16c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x2d16c4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d16c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d16c8: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2D16C8u;
    SET_GPR_U32(ctx, 31, 0x2D16D0u);
    ctx->pc = 0x2D16CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D16C8u;
    // 0x2d16cc: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2D16C8u, 0x2D16D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D16D0u;
label_2d16d0:
    // 0x2d16d0: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d16d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d16d4: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x2D16D4u;
    SET_GPR_U32(ctx, 31, 0x2D16DCu);
    ctx->pc = 0x2D16D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D16D4u;
    // 0x2d16d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x2D16D4u, 0x2D16DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D16DCu;
label_2d16dc:
    // 0x2d16dc: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2d16dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2d16e0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D16E0u;
    {
        const bool branch_taken_0x2d16e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d16e0) {
            ctx->pc = 0x2D16E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D16E0u;
            // 0x2d16e4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D16FCu;
            goto label_2d16fc;
        }
    }
    ctx->pc = 0x2D16E8u;
    // 0x2d16e8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d16e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d16ec: 0xc081858  jal         func_206160
    ctx->pc = 0x2D16ECu;
    SET_GPR_U32(ctx, 31, 0x2D16F4u);
    ctx->pc = 0x2D16F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D16ECu;
    // 0x2d16f0: 0x27a50078  addiu       $a1, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D16ECu, 0x2D16F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D16F4u;
label_2d16f4:
    // 0x2d16f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D16F4u;
    {
        const bool branch_taken_0x2d16f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D16F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D16F4u;
        // 0x2d16f8: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d16f4) {
            ctx->pc = 0x2D1708u;
            goto label_2d1708;
        }
    }
    ctx->pc = 0x2D16FCu;
label_2d16fc:
    // 0x2d16fc: 0xc081858  jal         func_206160
    ctx->pc = 0x2D16FCu;
    SET_GPR_U32(ctx, 31, 0x2D1704u);
    ctx->pc = 0x2D1700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D16FCu;
    // 0x2d1700: 0x27a50078  addiu       $a1, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D16FCu, 0x2D1704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1704u;
label_2d1704:
    // 0x2d1704: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d1704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2d1708:
    // 0x2d1708: 0xc079fe0  jal         func_1E7F80
    ctx->pc = 0x2D1708u;
    SET_GPR_U32(ctx, 31, 0x2D1710u);
    ctx->pc = 0x2D170Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1708u;
    // 0x2d170c: 0x27a50078  addiu       $a1, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F80u, 0x2D1708u, 0x2D1710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1710u;
label_2d1710:
    // 0x2d1710: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
    ctx->pc = 0x2D1710u;
    {
        const bool branch_taken_0x2d1710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1710u;
        // 0x2d1714: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1710) {
            ctx->pc = 0x2D1510u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1510;
        }
    }
    ctx->pc = 0x2D1718u;
label_2d1718:
    // 0x2d1718: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x2D1718u;
    {
        const bool branch_taken_0x2d1718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D171Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1718u;
        // 0x2d171c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1718) {
            ctx->pc = 0x2D15ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d15ec;
        }
    }
    ctx->pc = 0x2D1720u;
label_2d1720:
    // 0x2d1720: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d1720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2d1724:
    // 0x2d1724: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d1724u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d1728: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d1728u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d172c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d172cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d1730: 0x3e00008  jr          $ra
    ctx->pc = 0x2D1730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D1734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1730u;
        // 0x2d1734: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1738u;
    // 0x2d1738: 0x0  nop
    ctx->pc = 0x2d1738u;
    // NOP
    // 0x2d173c: 0x0  nop
    ctx->pc = 0x2d173cu;
    // NOP
    ctx->pc = 0x2d1740u;
}
