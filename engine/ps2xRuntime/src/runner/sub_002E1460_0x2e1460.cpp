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

// Function: sub_002E1460
// Address: 0x2e1460 - 0x2e17a0
void sub_002E1460_0x2e1460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E1460_0x2e1460");
#endif

    switch (ctx->pc) {
        case 0x2e14d0u: goto label_2e14d0;
        case 0x2e14d8u: goto label_2e14d8;
        case 0x2e1530u: goto label_2e1530;
        case 0x2e1538u: goto label_2e1538;
        case 0x2e155cu: goto label_2e155c;
        case 0x2e1564u: goto label_2e1564;
        case 0x2e156cu: goto label_2e156c;
        case 0x2e1574u: goto label_2e1574;
        case 0x2e159cu: goto label_2e159c;
        case 0x2e15a4u: goto label_2e15a4;
        case 0x2e15b4u: goto label_2e15b4;
        case 0x2e15d4u: goto label_2e15d4;
        case 0x2e1600u: goto label_2e1600;
        case 0x2e1610u: goto label_2e1610;
        case 0x2e1620u: goto label_2e1620;
        case 0x2e1630u: goto label_2e1630;
        case 0x2e163cu: goto label_2e163c;
        case 0x2e1654u: goto label_2e1654;
        case 0x2e1660u: goto label_2e1660;
        case 0x2e1678u: goto label_2e1678;
        case 0x2e16acu: goto label_2e16ac;
        case 0x2e1724u: goto label_2e1724;
        case 0x2e172cu: goto label_2e172c;
        case 0x2e174cu: goto label_2e174c;
        case 0x2e1754u: goto label_2e1754;
        case 0x2e175cu: goto label_2e175c;
        case 0x2e1764u: goto label_2e1764;
        case 0x2e1784u: goto label_2e1784;
        case 0x2e178cu: goto label_2e178c;
        case 0x2e1794u: goto label_2e1794;
        default: break;
    }

    ctx->pc = 0x2e1460u;

    // 0x2e1460: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e1460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e1464: 0x3e00008  jr          $ra
    ctx->pc = 0x2E1464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E1468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1464u;
        // 0x2e1468: 0xac6054d0  sw          $zero, 0x54D0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 21712), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E146Cu;
    // 0x2e146c: 0x0  nop
    ctx->pc = 0x2e146cu;
    // NOP
    // 0x2e1470: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e1470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e1474: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1478: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e1478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e147c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e147cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e1480: 0x844354ec  lh          $v1, 0x54EC($v0)
    ctx->pc = 0x2e1480u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x5C54ECu));
    // 0x2e1484: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e1484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e1488: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E1488u;
    {
        const bool branch_taken_0x2e1488 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e1488) {
            ctx->pc = 0x2E148Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1488u;
            // 0x2e148c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E149Cu;
            goto label_2e149c;
        }
    }
    ctx->pc = 0x2E1490u;
    // 0x2e1490: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e1490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e1494: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2e1494u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e1498: 0x2010  mfhi        $a0
    ctx->pc = 0x2e1498u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2e149c:
    // 0x2e149c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2e149cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e14a0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2e14a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2e14a4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2e14a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2e14a8: 0x2463dfb4  addiu       $v1, $v1, -0x204C
    ctx->pc = 0x2e14a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959028));
    // 0x2e14ac: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x2e14acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2e14b0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e14b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e14b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e14b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e14b8: 0x8c4254e8  lw          $v0, 0x54E8($v0)
    ctx->pc = 0x2e14b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C54E8u));
    // 0x2e14bc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2e14bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2e14c0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E14C0u;
    {
        const bool branch_taken_0x2e14c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E14C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E14C0u;
        // 0x2e14c4: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e14c0) {
            ctx->pc = 0x2E14D0u;
            goto label_2e14d0;
        }
    }
    ctx->pc = 0x2E14C8u;
    // 0x2e14c8: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2E14C8u;
    {
        const bool branch_taken_0x2e14c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E14CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E14C8u;
        // 0x2e14cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e14c8) {
            ctx->pc = 0x2E15D4u;
            goto label_2e15d4;
        }
    }
    ctx->pc = 0x2E14D0u;
label_2e14d0:
    // 0x2e14d0: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2E14D0u;
    SET_GPR_U32(ctx, 31, 0x2E14D8u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2E14D0u, 0x2E14D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E14D8u;
label_2e14d8:
    // 0x2e14d8: 0x5040003e  beql        $v0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x2E14D8u;
    {
        const bool branch_taken_0x2e14d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e14d8) {
            ctx->pc = 0x2E14DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E14D8u;
            // 0x2e14dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E15D4u;
            goto label_2e15d4;
        }
    }
    ctx->pc = 0x2E14E0u;
    // 0x2e14e0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e14e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e14e4: 0x844254ee  lh          $v0, 0x54EE($v0)
    ctx->pc = 0x2e14e4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x5C54EEu));
    // 0x2e14e8: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x2e14e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2e14ec: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x2E14ECu;
    {
        const bool branch_taken_0x2e14ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e14ec) {
            ctx->pc = 0x2E15A4u;
            goto label_2e15a4;
        }
    }
    ctx->pc = 0x2E14F4u;
    // 0x2e14f4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e14f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e14f8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e14f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e14fc: 0x844454ec  lh          $a0, 0x54EC($v0)
    ctx->pc = 0x2e14fcu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x5C54ECu));
    // 0x2e1500: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E1500u;
    {
        const bool branch_taken_0x2e1500 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e1500) {
            ctx->pc = 0x2E1504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1500u;
            // 0x2e1504: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1514u;
            goto label_2e1514;
        }
    }
    ctx->pc = 0x2E1508u;
    // 0x2e1508: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e1508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e150c: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e150cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e1510: 0x2010  mfhi        $a0
    ctx->pc = 0x2e1510u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2e1514:
    // 0x2e1514: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e1514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e1518: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e1518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e151c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e151cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e1520: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e1520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e1524: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e1524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e1528: 0xc099128  jal         func_2644A0
    ctx->pc = 0x2E1528u;
    SET_GPR_U32(ctx, 31, 0x2E1530u);
    ctx->pc = 0x2E152Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1528u;
    // 0x2e152c: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2644A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2644A0u, 0x2E1528u, 0x2E1530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1530u;
label_2e1530:
    // 0x2e1530: 0xc069b78  jal         func_1A6DE0
    ctx->pc = 0x2E1530u;
    SET_GPR_U32(ctx, 31, 0x2E1538u);
    ctx->pc = 0x2E1534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1530u;
    // 0x2e1534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6DE0u, 0x2E1530u, 0x2E1538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1538u;
label_2e1538:
    // 0x2e1538: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e153c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e153cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e1540: 0x844254ee  lh          $v0, 0x54EE($v0)
    ctx->pc = 0x2e1540u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x5C54EEu));
    // 0x2e1544: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E1544u;
    {
        const bool branch_taken_0x2e1544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e1544) {
            ctx->pc = 0x2E1548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1544u;
            // 0x2e1548: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E156Cu;
            goto label_2e156c;
        }
    }
    ctx->pc = 0x2E154Cu;
    // 0x2e154c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E154Cu;
    {
        const bool branch_taken_0x2e154c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e154c) {
            ctx->pc = 0x2E1550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E154Cu;
            // 0x2e1550: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E155Cu;
            goto label_2e155c;
        }
    }
    ctx->pc = 0x2E1554u;
    // 0x2e1554: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2E1554u;
    {
        const bool branch_taken_0x2e1554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1554) {
            ctx->pc = 0x2E1574u;
            goto label_2e1574;
        }
    }
    ctx->pc = 0x2E155Cu;
label_2e155c:
    // 0x2e155c: 0xc069364  jal         func_1A4D90
    ctx->pc = 0x2E155Cu;
    SET_GPR_U32(ctx, 31, 0x2E1564u);
    ctx->pc = 0x1A4D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4D90u, 0x2E155Cu, 0x2E1564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1564u;
label_2e1564:
    // 0x2e1564: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E1564u;
    {
        const bool branch_taken_0x2e1564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1564) {
            ctx->pc = 0x2E1574u;
            goto label_2e1574;
        }
    }
    ctx->pc = 0x2E156Cu;
label_2e156c:
    // 0x2e156c: 0xc068998  jal         func_1A2660
    ctx->pc = 0x2E156Cu;
    SET_GPR_U32(ctx, 31, 0x2E1574u);
    ctx->pc = 0x1A2660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2660u, 0x2E156Cu, 0x2E1574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1574u;
label_2e1574:
    // 0x2e1574: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1578: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e1578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e157c: 0x844454ec  lh          $a0, 0x54EC($v0)
    ctx->pc = 0x2e157cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x5C54ECu));
    // 0x2e1580: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e1580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2e1584: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1588: 0xa46454ec  sh          $a0, 0x54EC($v1)
    ctx->pc = 0x2e1588u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C54ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C54ECu, _value); } while (0);
    // 0x2e158c: 0x844254ec  lh          $v0, 0x54EC($v0)
    ctx->pc = 0x2e158cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x5C54ECu));
    // 0x2e1590: 0x28410017  slti        $at, $v0, 0x17
    ctx->pc = 0x2e1590u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2e1594: 0x50200007  beql        $at, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E1594u;
    {
        const bool branch_taken_0x2e1594 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1594) {
            ctx->pc = 0x2E1598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1594u;
            // 0x2e1598: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E15B4u;
            goto label_2e15b4;
        }
    }
    ctx->pc = 0x2E159Cu;
label_2e159c:
    // 0x2e159c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2E159Cu;
    {
        const bool branch_taken_0x2e159c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E15A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E159Cu;
        // 0x2e15a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e159c) {
            ctx->pc = 0x2E15D4u;
            goto label_2e15d4;
        }
    }
    ctx->pc = 0x2E15A4u;
label_2e15a4:
    // 0x2e15a4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e15a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e15a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e15a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e15ac: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2E15ACu;
    {
        const bool branch_taken_0x2e15ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E15B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E15ACu;
        // 0x2e15b0: 0xac6054e8  sw          $zero, 0x54E8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 21736), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e15ac) {
            ctx->pc = 0x2E15D4u;
            goto label_2e15d4;
        }
    }
    ctx->pc = 0x2E15B4u;
label_2e15b4:
    // 0x2e15b4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e15b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e15b8: 0xa44354ec  sh          $v1, 0x54EC($v0)
    ctx->pc = 0x2e15b8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C54ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C54ECu, _value); } while (0);
    // 0x2e15bc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e15bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e15c0: 0x844354ee  lh          $v1, 0x54EE($v0)
    ctx->pc = 0x2e15c0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x5C54EEu));
    // 0x2e15c4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e15c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e15c8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e15c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e15cc: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2E15CCu;
    {
        const bool branch_taken_0x2e15cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E15D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E15CCu;
        // 0x2e15d0: 0xa44354ee  sh          $v1, 0x54EE($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 21742), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e15cc) {
            ctx->pc = 0x2E159Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e159c;
        }
    }
    ctx->pc = 0x2E15D4u;
label_2e15d4:
    // 0x2e15d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e15d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e15d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e15d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e15dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2E15DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E15E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E15DCu;
        // 0x2e15e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E15DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E15E4u;
    // 0x2e15e4: 0x0  nop
    ctx->pc = 0x2e15e4u;
    // NOP
    // 0x2e15e8: 0x0  nop
    ctx->pc = 0x2e15e8u;
    // NOP
    // 0x2e15ec: 0x0  nop
    ctx->pc = 0x2e15ecu;
    // NOP
    // 0x2e15f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e15f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e15f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e15f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e15f8: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2E15F8u;
    SET_GPR_U32(ctx, 31, 0x2E1600u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2E15F8u, 0x2E1600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1600u;
label_2e1600:
    // 0x2e1600: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E1600u;
    {
        const bool branch_taken_0x2e1600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e1600) {
            ctx->pc = 0x2E1610u;
            goto label_2e1610;
        }
    }
    ctx->pc = 0x2E1608u;
    // 0x2e1608: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x2E1608u;
    {
        const bool branch_taken_0x2e1608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1608u;
        // 0x2e160c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1608) {
            ctx->pc = 0x2E1794u;
            goto label_2e1794;
        }
    }
    ctx->pc = 0x2E1610u;
label_2e1610:
    // 0x2e1610: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e1610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e1614: 0x944515b0  lhu         $a1, 0x15B0($v0)
    ctx->pc = 0x2e1614u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x2e1618: 0xc07c608  jal         func_1F1820
    ctx->pc = 0x2E1618u;
    SET_GPR_U32(ctx, 31, 0x2E1620u);
    ctx->pc = 0x2E161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1618u;
    // 0x2e161c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1820u, 0x2E1618u, 0x2E1620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1620u;
label_2e1620:
    // 0x2e1620: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e1620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e1624: 0x944515b2  lhu         $a1, 0x15B2($v0)
    ctx->pc = 0x2e1624u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x2e1628: 0xc07c608  jal         func_1F1820
    ctx->pc = 0x2E1628u;
    SET_GPR_U32(ctx, 31, 0x2E1630u);
    ctx->pc = 0x2E162Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1628u;
    // 0x2e162c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1820u, 0x2E1628u, 0x2E1630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1630u;
label_2e1630:
    // 0x2e1630: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e1630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e1634: 0xc085e28  jal         func_2178A0
    ctx->pc = 0x2E1634u;
    SET_GPR_U32(ctx, 31, 0x2E163Cu);
    ctx->pc = 0x2E1638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1634u;
    // 0x2e1638: 0x944415b0  lhu         $a0, 0x15B0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2178A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2178A0u, 0x2E1634u, 0x2E163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E163Cu;
label_2e163c:
    // 0x2e163c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E163Cu;
    {
        const bool branch_taken_0x2e163c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e163c) {
            ctx->pc = 0x2E1654u;
            goto label_2e1654;
        }
    }
    ctx->pc = 0x2E1644u;
    // 0x2e1644: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2e1644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1648: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2e1648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e164c: 0xc0d1090  jal         func_344240
    ctx->pc = 0x2E164Cu;
    SET_GPR_U32(ctx, 31, 0x2E1654u);
    ctx->pc = 0x2E1650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E164Cu;
    // 0x2e1650: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344240u, 0x2E164Cu, 0x2E1654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1654u;
label_2e1654:
    // 0x2e1654: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e1654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e1658: 0xc085e28  jal         func_2178A0
    ctx->pc = 0x2E1658u;
    SET_GPR_U32(ctx, 31, 0x2E1660u);
    ctx->pc = 0x2E165Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1658u;
    // 0x2e165c: 0x944415b2  lhu         $a0, 0x15B2($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5554)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2178A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2178A0u, 0x2E1658u, 0x2E1660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1660u;
label_2e1660:
    // 0x2e1660: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E1660u;
    {
        const bool branch_taken_0x2e1660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1660) {
            ctx->pc = 0x2E1678u;
            goto label_2e1678;
        }
    }
    ctx->pc = 0x2E1668u;
    // 0x2e1668: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2e1668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e166c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e166cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e1670: 0xc0d1090  jal         func_344240
    ctx->pc = 0x2E1670u;
    SET_GPR_U32(ctx, 31, 0x2E1678u);
    ctx->pc = 0x2E1674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1670u;
    // 0x2e1674: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344240u, 0x2E1670u, 0x2E1678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1678u;
label_2e1678:
    // 0x2e1678: 0x3c052aaa  lui         $a1, 0x2AAA
    ctx->pc = 0x2e1678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)10922 << 16));
    // 0x2e167c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2e167cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e1680: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e1680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e1684: 0x34acaaab  ori         $t4, $a1, 0xAAAB
    ctx->pc = 0x2e1684u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43691);
    // 0x2e1688: 0x3c0a0057  lui         $t2, 0x57
    ctx->pc = 0x2e1688u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
    // 0x2e168c: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x2e168cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1690: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x2e1690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e1694: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e1694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e1698: 0xc0702d  daddu       $t6, $a2, $zero
    ctx->pc = 0x2e1698u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e169c: 0x240d000c  addiu       $t5, $zero, 0xC
    ctx->pc = 0x2e169cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2e16a0: 0x240b008b  addiu       $t3, $zero, 0x8B
    ctx->pc = 0x2e16a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x2e16a4: 0x254a1490  addiu       $t2, $t2, 0x1490
    ctx->pc = 0x2e16a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 5264));
    // 0x2e16a8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2e16a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2e16ac:
    // 0x2e16ac: 0x50c50003  beql        $a2, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E16ACu;
    {
        const bool branch_taken_0x2e16ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x2e16ac) {
            ctx->pc = 0x2E16B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E16ACu;
            // 0x2e16b0: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E16BCu;
            goto label_2e16bc;
        }
    }
    ctx->pc = 0x2E16B4u;
    // 0x2e16b4: 0xc4001a  div         $zero, $a2, $a0
    ctx->pc = 0x2e16b4u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e16b8: 0x4010  mfhi        $t0
    ctx->pc = 0x2e16b8u;
    SET_GPR_U64(ctx, 8, ctx->hi);
label_2e16bc:
    // 0x2e16bc: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x2e16bcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x2e16c0: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2e16c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2e16c4: 0x73980  sll         $a3, $a3, 6
    ctx->pc = 0x2e16c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
    // 0x2e16c8: 0x477821  addu        $t7, $v0, $a3
    ctx->pc = 0x2e16c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2e16cc: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x2e16ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x2e16d0: 0xa0ee002c  sb          $t6, 0x2C($a3)
    ctx->pc = 0x2e16d0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 44), (uint8_t)GPR_U32(ctx, 14));
    // 0x2e16d4: 0x1860018  mult        $zero, $t4, $a2
    ctx->pc = 0x2e16d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2e16d8: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x2e16d8u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x2e16dc: 0x0  nop
    ctx->pc = 0x2e16dcu;
    // NOP
    // 0x2e16e0: 0x3810  mfhi        $a3
    ctx->pc = 0x2e16e0u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x2e16e4: 0x73843  sra         $a3, $a3, 1
    ctx->pc = 0x2e16e4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 1));
    // 0x2e16e8: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2e16e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2e16ec: 0xa1e70012  sb          $a3, 0x12($t7)
    ctx->pc = 0x2e16ecu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 18), (uint8_t)GPR_U32(ctx, 7));
    // 0x2e16f0: 0x91e70012  lbu         $a3, 0x12($t7)
    ctx->pc = 0x2e16f0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 18)));
    // 0x2e16f4: 0xeb3818  mult        $a3, $a3, $t3
    ctx->pc = 0x2e16f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x2e16f8: 0x1474821  addu        $t1, $t2, $a3
    ctx->pc = 0x2e16f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x2e16fc: 0xcd001a  div         $zero, $a2, $t5
    ctx->pc = 0x2e16fcu;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e1700: 0x4010  mfhi        $t0
    ctx->pc = 0x2e1700u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x2e1704: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2e1704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2e1708: 0x28c70017  slti        $a3, $a2, 0x17
    ctx->pc = 0x2e1708u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2e170c: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x2e170cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x2e1710: 0x91080007  lbu         $t0, 0x7($t0)
    ctx->pc = 0x2e1710u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 7)));
    // 0x2e1714: 0x14e0ffe5  bnez        $a3, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2E1714u;
    {
        const bool branch_taken_0x2e1714 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E1718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1714u;
        // 0x2e1718: 0xa1e80011  sb          $t0, 0x11($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 17), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1714) {
            ctx->pc = 0x2E16ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e16ac;
        }
    }
    ctx->pc = 0x2E171Cu;
    // 0x2e171c: 0xc0aedc8  jal         func_2BB720
    ctx->pc = 0x2E171Cu;
    SET_GPR_U32(ctx, 31, 0x2E1724u);
    ctx->pc = 0x2E1720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E171Cu;
    // 0x2e1720: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB720u, 0x2E171Cu, 0x2E1724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1724u;
label_2e1724:
    // 0x2e1724: 0xc0aedc8  jal         func_2BB720
    ctx->pc = 0x2E1724u;
    SET_GPR_U32(ctx, 31, 0x2E172Cu);
    ctx->pc = 0x2E1728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1724u;
    // 0x2e1728: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB720u, 0x2E1724u, 0x2E172Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E172Cu;
label_2e172c:
    // 0x2e172c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2e172cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2e1730: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2e1730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2e1734: 0x8c440a50  lw          $a0, 0xA50($v0)
    ctx->pc = 0x2e1734u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2e1738: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2E1738u;
    {
        const bool branch_taken_0x2e1738 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e1738) {
            ctx->pc = 0x2E1784u;
            goto label_2e1784;
        }
    }
    ctx->pc = 0x2E1740u;
    // 0x2e1740: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2e1740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2e1744: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2E1744u;
    {
        const bool branch_taken_0x2e1744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e1744) {
            ctx->pc = 0x2E1784u;
            goto label_2e1784;
        }
    }
    ctx->pc = 0x2E174Cu;
label_2e174c:
    // 0x2e174c: 0xc09ef94  jal         func_27BE50
    ctx->pc = 0x2E174Cu;
    SET_GPR_U32(ctx, 31, 0x2E1754u);
    ctx->pc = 0x27BE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BE50u, 0x2E174Cu, 0x2E1754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1754u;
label_2e1754:
    // 0x2e1754: 0xc0990f8  jal         func_2643E0
    ctx->pc = 0x2E1754u;
    SET_GPR_U32(ctx, 31, 0x2E175Cu);
    ctx->pc = 0x2643E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2643E0u, 0x2E1754u, 0x2E175Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E175Cu;
label_2e175c:
    // 0x2e175c: 0xc069b64  jal         func_1A6D90
    ctx->pc = 0x2E175Cu;
    SET_GPR_U32(ctx, 31, 0x2E1764u);
    ctx->pc = 0x1A6D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6D90u, 0x2E175Cu, 0x2E1764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1764u;
label_2e1764:
    // 0x2e1764: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e1764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e1768: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e1768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e176c: 0xa46254ec  sh          $v0, 0x54EC($v1)
    ctx->pc = 0x2e176cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5C54ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C54ECu, _value); } while (0);
    // 0x2e1770: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e1770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e1774: 0xa46054ee  sh          $zero, 0x54EE($v1)
    ctx->pc = 0x2e1774u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C54EEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C54EEu, _value); } while (0);
    // 0x2e1778: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e1778u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e177c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2E177Cu;
    {
        const bool branch_taken_0x2e177c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E177Cu;
        // 0x2e1780: 0xac6254e8  sw          $v0, 0x54E8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 21736), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e177c) {
            ctx->pc = 0x2E1794u;
            goto label_2e1794;
        }
    }
    ctx->pc = 0x2E1784u;
label_2e1784:
    // 0x2e1784: 0xc092f0c  jal         func_24BC30
    ctx->pc = 0x2E1784u;
    SET_GPR_U32(ctx, 31, 0x2E178Cu);
    ctx->pc = 0x24BC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BC30u, 0x2E1784u, 0x2E178Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E178Cu;
label_2e178c:
    // 0x2e178c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2E178Cu;
    {
        const bool branch_taken_0x2e178c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e178c) {
            ctx->pc = 0x2E174Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e174c;
        }
    }
    ctx->pc = 0x2E1794u;
label_2e1794:
    // 0x2e1794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e1794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e1798: 0x3e00008  jr          $ra
    ctx->pc = 0x2E1798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E179Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1798u;
        // 0x2e179c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E17A0u;
}
