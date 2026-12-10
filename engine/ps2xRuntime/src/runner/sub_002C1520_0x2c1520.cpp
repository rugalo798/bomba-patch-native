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

// Function: sub_002C1520
// Address: 0x2c1520 - 0x2c1760
void sub_002C1520_0x2c1520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C1520_0x2c1520");
#endif

    switch (ctx->pc) {
        case 0x2c1590u: goto label_2c1590;
        case 0x2c15bcu: goto label_2c15bc;
        case 0x2c15c4u: goto label_2c15c4;
        case 0x2c15ccu: goto label_2c15cc;
        case 0x2c15e0u: goto label_2c15e0;
        case 0x2c15e8u: goto label_2c15e8;
        case 0x2c1614u: goto label_2c1614;
        case 0x2c166cu: goto label_2c166c;
        case 0x2c1674u: goto label_2c1674;
        case 0x2c16a0u: goto label_2c16a0;
        case 0x2c16a8u: goto label_2c16a8;
        case 0x2c16c0u: goto label_2c16c0;
        case 0x2c16c8u: goto label_2c16c8;
        case 0x2c16d4u: goto label_2c16d4;
        case 0x2c16dcu: goto label_2c16dc;
        case 0x2c16e8u: goto label_2c16e8;
        case 0x2c1710u: goto label_2c1710;
        case 0x2c171cu: goto label_2c171c;
        case 0x2c1728u: goto label_2c1728;
        case 0x2c173cu: goto label_2c173c;
        case 0x2c1744u: goto label_2c1744;
        default: break;
    }

    ctx->pc = 0x2c1520u;

    // 0x2c1520: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2c1520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c1524: 0x8098ec8  j           func_263B20
    ctx->pc = 0x2C1524u;
    ctx->pc = 0x2C1528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1524u;
    // 0x2c1528: 0x240503e8  addiu       $a1, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263B20u;
    sub_00263B20_0x263b20(rdram, ctx, runtime); return;
    ctx->pc = 0x2C152Cu;
    // 0x2c152c: 0x0  nop
    ctx->pc = 0x2c152cu;
    // NOP
    // 0x2c1530: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c1530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c1534: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x2c1534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x2c1538: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c1538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c153c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c153cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c1540: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c1540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1544: 0x12030028  beq         $s0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x2C1544u;
    {
        const bool branch_taken_0x2c1544 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c1544) {
            ctx->pc = 0x2C15E8u;
            goto label_2c15e8;
        }
    }
    ctx->pc = 0x2C154Cu;
    // 0x2c154c: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x2c154cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x2c1550: 0x12030025  beq         $s0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x2C1550u;
    {
        const bool branch_taken_0x2c1550 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c1550) {
            ctx->pc = 0x2C15E8u;
            goto label_2c15e8;
        }
    }
    ctx->pc = 0x2C1558u;
    // 0x2c1558: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x2c1558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x2c155c: 0x12030022  beq         $s0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2C155Cu;
    {
        const bool branch_taken_0x2c155c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c155c) {
            ctx->pc = 0x2C15E8u;
            goto label_2c15e8;
        }
    }
    ctx->pc = 0x2C1564u;
    // 0x2c1564: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x2c1564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2c1568: 0x1203001f  beq         $s0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2C1568u;
    {
        const bool branch_taken_0x2c1568 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c1568) {
            ctx->pc = 0x2C15E8u;
            goto label_2c15e8;
        }
    }
    ctx->pc = 0x2C1570u;
    // 0x2c1570: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x2c1570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2c1574: 0x1203001c  beq         $s0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2C1574u;
    {
        const bool branch_taken_0x2c1574 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c1574) {
            ctx->pc = 0x2C15E8u;
            goto label_2c15e8;
        }
    }
    ctx->pc = 0x2C157Cu;
    // 0x2c157c: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x2c157cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x2c1580: 0x12030019  beq         $s0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2C1580u;
    {
        const bool branch_taken_0x2c1580 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c1580) {
            ctx->pc = 0x2C15E8u;
            goto label_2c15e8;
        }
    }
    ctx->pc = 0x2C1588u;
    // 0x2c1588: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x2C1588u;
    SET_GPR_U32(ctx, 31, 0x2C1590u);
    ctx->pc = 0x2C158Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1588u;
    // 0x2c158c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x2C1588u, 0x2C1590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1590u;
label_2c1590:
    // 0x2c1590: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x2c1590u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2c1594: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2c1594u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2c1598: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x2c1598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2c159c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2c159cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2c15a0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2c15a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2c15a4: 0x24423880  addiu       $v0, $v0, 0x3880
    ctx->pc = 0x2c15a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14464));
    // 0x2c15a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c15a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c15ac: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2c15acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2c15b0: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2c15b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c15b4: 0xc098c2c  jal         func_2630B0
    ctx->pc = 0x2C15B4u;
    SET_GPR_U32(ctx, 31, 0x2C15BCu);
    ctx->pc = 0x2C15B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C15B4u;
    // 0x2c15b8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2630B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630B0u, 0x2C15B4u, 0x2C15BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C15BCu;
label_2c15bc:
    // 0x2c15bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C15BCu;
    {
        const bool branch_taken_0x2c15bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c15bc) {
            ctx->pc = 0x2C15CCu;
            goto label_2c15cc;
        }
    }
    ctx->pc = 0x2C15C4u;
label_2c15c4:
    // 0x2c15c4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2C15C4u;
    {
        const bool branch_taken_0x2c15c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C15C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C15C4u;
        // 0x2c15c8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c15c4) {
            ctx->pc = 0x2C15ECu;
            goto label_2c15ec;
        }
    }
    ctx->pc = 0x2C15CCu;
label_2c15cc:
    // 0x2c15cc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2c15ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c15d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c15d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c15d4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2c15d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c15d8: 0xc098e3c  jal         func_2638F0
    ctx->pc = 0x2C15D8u;
    SET_GPR_U32(ctx, 31, 0x2C15E0u);
    ctx->pc = 0x2C15DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C15D8u;
    // 0x2c15dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2638F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2638F0u, 0x2C15D8u, 0x2C15E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C15E0u;
label_2c15e0:
    // 0x2c15e0: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2C15E0u;
    {
        const bool branch_taken_0x2c15e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c15e0) {
            ctx->pc = 0x2C15C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c15c4;
        }
    }
    ctx->pc = 0x2C15E8u;
label_2c15e8:
    // 0x2c15e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c15e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2c15ec:
    // 0x2c15ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c15ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c15f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C15F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C15F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C15F0u;
        // 0x2c15f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C15F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C15F8u;
    // 0x2c15f8: 0x0  nop
    ctx->pc = 0x2c15f8u;
    // NOP
    // 0x2c15fc: 0x0  nop
    ctx->pc = 0x2c15fcu;
    // NOP
    // 0x2c1600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c1600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c1604: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2c1604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c1608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c1608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c160c: 0xc098ec8  jal         func_263B20
    ctx->pc = 0x2C160Cu;
    SET_GPR_U32(ctx, 31, 0x2C1614u);
    ctx->pc = 0x2C1610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C160Cu;
    // 0x2c1610: 0x240503e8  addiu       $a1, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263B20u, 0x2C160Cu, 0x2C1614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1614u;
label_2c1614:
    // 0x2c1614: 0xaf80a02c  sw          $zero, -0x5FD4($gp)
    ctx->pc = 0x2c1614u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942764), GPR_U32(ctx, 0));
    // 0x2c1618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c1618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c161c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C161Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C161Cu;
        // 0x2c1620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C161Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1624u;
    // 0x2c1624: 0x0  nop
    ctx->pc = 0x2c1624u;
    // NOP
    // 0x2c1628: 0x0  nop
    ctx->pc = 0x2c1628u;
    // NOP
    // 0x2c162c: 0x0  nop
    ctx->pc = 0x2c162cu;
    // NOP
    // 0x2c1630: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c1630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c1634: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c1634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c1638: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c1638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c163c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c163cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c1640: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c1640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1644: 0x8f84a02c  lw          $a0, -0x5FD4($gp)
    ctx->pc = 0x2c1644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942764)));
    // 0x2c1648: 0x1083001d  beq         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2C1648u;
    {
        const bool branch_taken_0x2c1648 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c1648) {
            ctx->pc = 0x2C16C0u;
            goto label_2c16c0;
        }
    }
    ctx->pc = 0x2C1650u;
    // 0x2c1650: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c1650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c1654: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2C1654u;
    {
        const bool branch_taken_0x2c1654 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c1654) {
            ctx->pc = 0x2C16A0u;
            goto label_2c16a0;
        }
    }
    ctx->pc = 0x2C165Cu;
    // 0x2c165c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C165Cu;
    {
        const bool branch_taken_0x2c165c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c165c) {
            ctx->pc = 0x2C166Cu;
            goto label_2c166c;
        }
    }
    ctx->pc = 0x2C1664u;
    // 0x2c1664: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2C1664u;
    {
        const bool branch_taken_0x2c1664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1664) {
            ctx->pc = 0x2C16D4u;
            goto label_2c16d4;
        }
    }
    ctx->pc = 0x2C166Cu;
label_2c166c:
    // 0x2c166c: 0xc2f28c4  jal         func_BCA310
    ctx->pc = 0x2C166Cu;
    SET_GPR_U32(ctx, 31, 0x2C1674u);
    ctx->pc = 0xBCA310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCA310u, 0x2C166Cu, 0x2C1674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1674u;
label_2c1674:
    // 0x2c1674: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x2c1674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2c1678: 0x10430032  beq         $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x2C1678u;
    {
        const bool branch_taken_0x2c1678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c1678) {
            ctx->pc = 0x2C1744u;
            goto label_2c1744;
        }
    }
    ctx->pc = 0x2C1680u;
    // 0x2c1680: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x2c1680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x2c1684: 0x1043002f  beq         $v0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x2C1684u;
    {
        const bool branch_taken_0x2c1684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c1684) {
            ctx->pc = 0x2C1744u;
            goto label_2c1744;
        }
    }
    ctx->pc = 0x2C168Cu;
    // 0x2c168c: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x2c168cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2c1690: 0x1043002c  beq         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x2C1690u;
    {
        const bool branch_taken_0x2c1690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c1690) {
            ctx->pc = 0x2C1744u;
            goto label_2c1744;
        }
    }
    ctx->pc = 0x2C1698u;
    // 0x2c1698: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2C1698u;
    {
        const bool branch_taken_0x2c1698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1698u;
        // 0x2c169c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1698) {
            ctx->pc = 0x2C16E0u;
            goto label_2c16e0;
        }
    }
    ctx->pc = 0x2C16A0u;
label_2c16a0:
    // 0x2c16a0: 0xc098c2c  jal         func_2630B0
    ctx->pc = 0x2C16A0u;
    SET_GPR_U32(ctx, 31, 0x2C16A8u);
    ctx->pc = 0x2C16A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C16A0u;
    // 0x2c16a4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2630B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630B0u, 0x2C16A0u, 0x2C16A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C16A8u;
label_2c16a8:
    // 0x2c16a8: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2C16A8u;
    {
        const bool branch_taken_0x2c16a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c16a8) {
            ctx->pc = 0x2C1744u;
            goto label_2c1744;
        }
    }
    ctx->pc = 0x2C16B0u;
    // 0x2c16b0: 0x8f83a02c  lw          $v1, -0x5FD4($gp)
    ctx->pc = 0x2c16b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942764)));
    // 0x2c16b4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c16b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c16b8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C16B8u;
    {
        const bool branch_taken_0x2c16b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C16BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C16B8u;
        // 0x2c16bc: 0xaf83a02c  sw          $v1, -0x5FD4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942764), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c16b8) {
            ctx->pc = 0x2C16D4u;
            goto label_2c16d4;
        }
    }
    ctx->pc = 0x2C16C0u;
label_2c16c0:
    // 0x2c16c0: 0xc098c2c  jal         func_2630B0
    ctx->pc = 0x2C16C0u;
    SET_GPR_U32(ctx, 31, 0x2C16C8u);
    ctx->pc = 0x2C16C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C16C0u;
    // 0x2c16c4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2630B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630B0u, 0x2C16C0u, 0x2C16C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C16C8u;
label_2c16c8:
    // 0x2c16c8: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2C16C8u;
    {
        const bool branch_taken_0x2c16c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c16c8) {
            ctx->pc = 0x2C1744u;
            goto label_2c1744;
        }
    }
    ctx->pc = 0x2C16D0u;
    // 0x2c16d0: 0xaf80a02c  sw          $zero, -0x5FD4($gp)
    ctx->pc = 0x2c16d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942764), GPR_U32(ctx, 0));
label_2c16d4:
    // 0x2c16d4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2C16D4u;
    {
        const bool branch_taken_0x2c16d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C16D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C16D4u;
        // 0x2c16d8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c16d4) {
            ctx->pc = 0x2C1748u;
            goto label_2c1748;
        }
    }
    ctx->pc = 0x2C16DCu;
label_2c16dc:
    // 0x2c16dc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2c16dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2c16e0:
    // 0x2c16e0: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2C16E0u;
    SET_GPR_U32(ctx, 31, 0x2C16E8u);
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2C16E0u, 0x2C16E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C16E8u;
label_2c16e8:
    // 0x2c16e8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2c16e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c16ec: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2c16ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2c16f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2c16f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2c16f4: 0x24424060  addiu       $v0, $v0, 0x4060
    ctx->pc = 0x2c16f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16480));
    // 0x2c16f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c16f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c16fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2c16fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c1700: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2c1700u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2c1704: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x2c1704u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c1708: 0xc098c2c  jal         func_2630B0
    ctx->pc = 0x2C1708u;
    SET_GPR_U32(ctx, 31, 0x2C1710u);
    ctx->pc = 0x2C170Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1708u;
    // 0x2c170c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2630B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630B0u, 0x2C1708u, 0x2C1710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1710u;
label_2c1710:
    // 0x2c1710: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C1710u;
    {
        const bool branch_taken_0x2c1710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1710) {
            ctx->pc = 0x2C1728u;
            goto label_2c1728;
        }
    }
    ctx->pc = 0x2C1718u;
    // 0x2c1718: 0x8f83a02c  lw          $v1, -0x5FD4($gp)
    ctx->pc = 0x2c1718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942764)));
label_2c171c:
    // 0x2c171c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c171cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c1720: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x2C1720u;
    {
        const bool branch_taken_0x2c1720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1720u;
        // 0x2c1724: 0xaf83a02c  sw          $v1, -0x5FD4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942764), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1720) {
            ctx->pc = 0x2C16D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c16d4;
        }
    }
    ctx->pc = 0x2C1728u;
label_2c1728:
    // 0x2c1728: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c1728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c172c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2c172cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c1730: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c1730u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1734: 0xc098e3c  jal         func_2638F0
    ctx->pc = 0x2C1734u;
    SET_GPR_U32(ctx, 31, 0x2C173Cu);
    ctx->pc = 0x2C1738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1734u;
    // 0x2c1738: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2638F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2638F0u, 0x2C1734u, 0x2C173Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C173Cu;
label_2c173c:
    // 0x2c173c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2C173Cu;
    {
        const bool branch_taken_0x2c173c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C173Cu;
        // 0x2c1740: 0x8f83a02c  lw          $v1, -0x5FD4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942764)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c173c) {
            ctx->pc = 0x2C171Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c171c;
        }
    }
    ctx->pc = 0x2C1744u;
label_2c1744:
    // 0x2c1744: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c1744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2c1748:
    // 0x2c1748: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c1748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c174c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C174Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C174Cu;
        // 0x2c1750: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C174Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1754u;
    // 0x2c1754: 0x0  nop
    ctx->pc = 0x2c1754u;
    // NOP
    // 0x2c1758: 0x0  nop
    ctx->pc = 0x2c1758u;
    // NOP
    // 0x2c175c: 0x0  nop
    ctx->pc = 0x2c175cu;
    // NOP
    ctx->pc = 0x2c1760u;
}
