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

// Function: sub_001F1520
// Address: 0x1f1520 - 0x1f16e0
void sub_001F1520_0x1f1520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1520_0x1f1520");
#endif

    switch (ctx->pc) {
        case 0x1f1554u: goto label_1f1554;
        case 0x1f1584u: goto label_1f1584;
        case 0x1f1598u: goto label_1f1598;
        case 0x1f15f8u: goto label_1f15f8;
        case 0x1f1638u: goto label_1f1638;
        case 0x1f1678u: goto label_1f1678;
        case 0x1f1684u: goto label_1f1684;
        case 0x1f1690u: goto label_1f1690;
        case 0x1f169cu: goto label_1f169c;
        case 0x1f16a4u: goto label_1f16a4;
        default: break;
    }

    ctx->pc = 0x1f1520u;

    // 0x1f1520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f1520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f1524: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f1524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1528: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f1528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f152c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f152cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f1530: 0x14a20017  bne         $a1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F1530u;
    {
        const bool branch_taken_0x1f1530 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F1534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1530u;
        // 0x1f1534: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1530) {
            ctx->pc = 0x1F1590u;
            goto label_1f1590;
        }
    }
    ctx->pc = 0x1F1538u;
    // 0x1f1538: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1f1538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1f153c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1f153cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1f1540: 0x94424a48  lhu         $v0, 0x4A48($v0)
    ctx->pc = 0x1f1540u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x3B4A48u));
    // 0x1f1544: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F1544u;
    {
        const bool branch_taken_0x1f1544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1F1548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1544u;
        // 0x1f1548: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1544) {
            ctx->pc = 0x1F1590u;
            goto label_1f1590;
        }
    }
    ctx->pc = 0x1F154Cu;
    // 0x1f154c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1f154cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1f1550: 0x24844a48  addiu       $a0, $a0, 0x4A48
    ctx->pc = 0x1f1550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19016));
label_1f1554:
    // 0x1f1554: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x1f1554u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f1558: 0x5602000a  bnel        $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F1558u;
    {
        const bool branch_taken_0x1f1558 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f1558) {
            ctx->pc = 0x1F155Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1558u;
            // 0x1f155c: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1584u;
            goto label_1f1584;
        }
    }
    ctx->pc = 0x1F1560u;
    // 0x1f1560: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1f1560u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1f1564: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1f1564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1f1568: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1f1568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f156c: 0x24424a50  addiu       $v0, $v0, 0x4A50
    ctx->pc = 0x1f156cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19024));
    // 0x1f1570: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f1570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f1574: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1f1574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f1578: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f1578u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f157c: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x1F157Cu;
    {
        const bool branch_taken_0x1f157c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F157Cu;
        // 0x1f1580: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f157c) {
            ctx->pc = 0x1F16C8u;
            goto label_1f16c8;
        }
    }
    ctx->pc = 0x1F1584u;
label_1f1584:
    // 0x1f1584: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x1f1584u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f1588: 0x1443fff2  bne         $v0, $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1F1588u;
    {
        const bool branch_taken_0x1f1588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1F158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1588u;
        // 0x1f158c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1588) {
            ctx->pc = 0x1F1554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1554;
        }
    }
    ctx->pc = 0x1F1590u;
label_1f1590:
    // 0x1f1590: 0xc07c5b8  jal         func_1F16E0
    ctx->pc = 0x1F1590u;
    SET_GPR_U32(ctx, 31, 0x1F1598u);
    ctx->pc = 0x1F1594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1590u;
    // 0x1f1594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F16E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F16E0u, 0x1F1590u, 0x1F1598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1598u;
label_1f1598:
    // 0x1f1598: 0x50400040  beql        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x1F1598u;
    {
        const bool branch_taken_0x1f1598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1598) {
            ctx->pc = 0x1F159Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1598u;
            // 0x1f159c: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F169Cu;
            goto label_1f169c;
        }
    }
    ctx->pc = 0x1F15A0u;
    // 0x1f15a0: 0x2402010f  addiu       $v0, $zero, 0x10F
    ctx->pc = 0x1f15a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1f15a4: 0x12020034  beq         $s0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1F15A4u;
    {
        const bool branch_taken_0x1f15a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f15a4) {
            ctx->pc = 0x1F1678u;
            goto label_1f1678;
        }
    }
    ctx->pc = 0x1F15ACu;
    // 0x1f15ac: 0x2402010e  addiu       $v0, $zero, 0x10E
    ctx->pc = 0x1f15acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    // 0x1f15b0: 0x12020034  beq         $s0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1F15B0u;
    {
        const bool branch_taken_0x1f15b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f15b0) {
            ctx->pc = 0x1F1684u;
            goto label_1f1684;
        }
    }
    ctx->pc = 0x1F15B8u;
    // 0x1f15b8: 0x2a0200ca  slti        $v0, $s0, 0xCA
    ctx->pc = 0x1f15b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x1f15bc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F15BCu;
    {
        const bool branch_taken_0x1f15bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f15bc) {
            ctx->pc = 0x1F15F8u;
            goto label_1f15f8;
        }
    }
    ctx->pc = 0x1F15C4u;
    // 0x1f15c4: 0x2a0100db  slti        $at, $s0, 0xDB
    ctx->pc = 0x1f15c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x1f15c8: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1F15C8u;
    {
        const bool branch_taken_0x1f15c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f15c8) {
            ctx->pc = 0x1F15F8u;
            goto label_1f15f8;
        }
    }
    ctx->pc = 0x1F15D0u;
    // 0x1f15d0: 0x2604ff36  addiu       $a0, $s0, -0xCA
    ctx->pc = 0x1f15d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967094));
    // 0x1f15d4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f15d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f15d8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f15d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f15dc: 0x2442f950  addiu       $v0, $v0, -0x6B0
    ctx->pc = 0x1f15dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965584));
    // 0x1f15e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f15e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f15e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f15e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f15e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f15e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f15ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f15ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f15f0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1F15F0u;
    {
        const bool branch_taken_0x1f15f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F15F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F15F0u;
        // 0x1f15f4: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f15f0) {
            ctx->pc = 0x1F16C8u;
            goto label_1f16c8;
        }
    }
    ctx->pc = 0x1F15F8u;
label_1f15f8:
    // 0x1f15f8: 0x2a0200fc  slti        $v0, $s0, 0xFC
    ctx->pc = 0x1f15f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x1f15fc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F15FCu;
    {
        const bool branch_taken_0x1f15fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f15fc) {
            ctx->pc = 0x1F1638u;
            goto label_1f1638;
        }
    }
    ctx->pc = 0x1F1604u;
    // 0x1f1604: 0x2a01010c  slti        $at, $s0, 0x10C
    ctx->pc = 0x1f1604u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x1f1608: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1F1608u;
    {
        const bool branch_taken_0x1f1608 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1608) {
            ctx->pc = 0x1F1638u;
            goto label_1f1638;
        }
    }
    ctx->pc = 0x1F1610u;
    // 0x1f1610: 0x2604ff04  addiu       $a0, $s0, -0xFC
    ctx->pc = 0x1f1610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967044));
    // 0x1f1614: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f1614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f1618: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f1618u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f161c: 0x2442fcd0  addiu       $v0, $v0, -0x330
    ctx->pc = 0x1f161cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966480));
    // 0x1f1620: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f1620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1624: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f1624u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f1628: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f1628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f162c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f162cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f1630: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1F1630u;
    {
        const bool branch_taken_0x1f1630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1630u;
        // 0x1f1634: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1630) {
            ctx->pc = 0x1F16C8u;
            goto label_1f16c8;
        }
    }
    ctx->pc = 0x1F1638u;
label_1f1638:
    // 0x1f1638: 0x2a02010c  slti        $v0, $s0, 0x10C
    ctx->pc = 0x1f1638u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x1f163c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F163Cu;
    {
        const bool branch_taken_0x1f163c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f163c) {
            ctx->pc = 0x1F1690u;
            goto label_1f1690;
        }
    }
    ctx->pc = 0x1F1644u;
    // 0x1f1644: 0x2a01010e  slti        $at, $s0, 0x10E
    ctx->pc = 0x1f1644u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)270) ? 1 : 0);
    // 0x1f1648: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F1648u;
    {
        const bool branch_taken_0x1f1648 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1648) {
            ctx->pc = 0x1F1690u;
            goto label_1f1690;
        }
    }
    ctx->pc = 0x1F1650u;
    // 0x1f1650: 0x2604fef4  addiu       $a0, $s0, -0x10C
    ctx->pc = 0x1f1650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967028));
    // 0x1f1654: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f1654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f1658: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f1658u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f165c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1f165cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1f1660: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f1660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1664: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f1664u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f1668: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f1668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f166c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f166cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f1670: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1F1670u;
    {
        const bool branch_taken_0x1f1670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1670u;
        // 0x1f1674: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1670) {
            ctx->pc = 0x1F16C8u;
            goto label_1f16c8;
        }
    }
    ctx->pc = 0x1F1678u;
label_1f1678:
    // 0x1f1678: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f1678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f167c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1F167Cu;
    {
        const bool branch_taken_0x1f167c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F167Cu;
        // 0x1f1680: 0x24420080  addiu       $v0, $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f167c) {
            ctx->pc = 0x1F16C8u;
            goto label_1f16c8;
        }
    }
    ctx->pc = 0x1F1684u;
label_1f1684:
    // 0x1f1684: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f1684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f1688: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1F1688u;
    {
        const bool branch_taken_0x1f1688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1688u;
        // 0x1f168c: 0x244200b4  addiu       $v0, $v0, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1688) {
            ctx->pc = 0x1F16C8u;
            goto label_1f16c8;
        }
    }
    ctx->pc = 0x1F1690u;
label_1f1690:
    // 0x1f1690: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1f1690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1f1694: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1F1694u;
    {
        const bool branch_taken_0x1f1694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1694u;
        // 0x1f1698: 0x24424a10  addiu       $v0, $v0, 0x4A10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1694) {
            ctx->pc = 0x1F16C8u;
            goto label_1f16c8;
        }
    }
    ctx->pc = 0x1F169Cu;
label_1f169c:
    // 0x1f169c: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x1F169Cu;
    SET_GPR_U32(ctx, 31, 0x1F16A4u);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x1F169Cu, 0x1F16A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F16A4u;
label_1f16a4:
    // 0x1f16a4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1f16a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f16a8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f16a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f16ac: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f16acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f16b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f16b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f16b4: 0x2442d040  addiu       $v0, $v0, -0x2FC0
    ctx->pc = 0x1f16b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955072));
    // 0x1f16b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f16b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f16bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f16bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f16c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f16c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f16c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f16c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f16c8:
    // 0x1f16c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f16c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f16cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f16ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f16d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F16D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F16D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F16D0u;
        // 0x1f16d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F16D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F16D8u;
    // 0x1f16d8: 0x0  nop
    ctx->pc = 0x1f16d8u;
    // NOP
    // 0x1f16dc: 0x0  nop
    ctx->pc = 0x1f16dcu;
    // NOP
    ctx->pc = 0x1f16e0u;
}
