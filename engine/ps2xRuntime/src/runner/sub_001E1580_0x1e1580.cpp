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

// Function: sub_001E1580
// Address: 0x1e1580 - 0x1e16d0
void sub_001E1580_0x1e1580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1580_0x1e1580");
#endif

    switch (ctx->pc) {
        case 0x1e15c4u: goto label_1e15c4;
        case 0x1e15d4u: goto label_1e15d4;
        case 0x1e15fcu: goto label_1e15fc;
        case 0x1e16a8u: goto label_1e16a8;
        case 0x1e16b0u: goto label_1e16b0;
        default: break;
    }

    ctx->pc = 0x1e1580u;

    // 0x1e1580: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e1580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1e1584: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e1584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1588: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1e1588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1e158c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e158cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e1590: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e1590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e1594: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1e1594u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1598: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e1598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e159c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1e159cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e15a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e15a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e15a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e15a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e15a8: 0x12820006  beq         $s4, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E15A8u;
    {
        const bool branch_taken_0x1e15a8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E15ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E15A8u;
        // 0x1e15ac: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e15a8) {
            ctx->pc = 0x1E15C4u;
            goto label_1e15c4;
        }
    }
    ctx->pc = 0x1E15B0u;
    // 0x1e15b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e15b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e15b4: 0x52820004  beql        $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E15B4u;
    {
        const bool branch_taken_0x1e15b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e15b4) {
            ctx->pc = 0x1E15B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E15B4u;
            // 0x1e15b8: 0x24120100  addiu       $s2, $zero, 0x100 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E15C8u;
            goto label_1e15c8;
        }
    }
    ctx->pc = 0x1E15BCu;
    // 0x1e15bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E15BCu;
    {
        const bool branch_taken_0x1e15bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E15C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E15BCu;
        // 0x1e15c0: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e15bc) {
            ctx->pc = 0x1E15CCu;
            goto label_1e15cc;
        }
    }
    ctx->pc = 0x1E15C4u;
label_1e15c4:
    // 0x1e15c4: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x1e15c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1e15c8:
    // 0x1e15c8: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x1e15c8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_1e15cc:
    // 0x1e15cc: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1E15CCu;
    SET_GPR_U32(ctx, 31, 0x1E15D4u);
    ctx->pc = 0x1E15D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E15CCu;
    // 0x1e15d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1E15CCu, 0x1E15D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E15D4u;
label_1e15d4:
    // 0x1e15d4: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1e15d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1e15d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e15d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e15dc: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x1E15DCu;
    {
        const bool branch_taken_0x1e15dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E15E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E15DCu;
        // 0x1e15e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e15dc) {
            ctx->pc = 0x1E1698u;
            goto label_1e1698;
        }
    }
    ctx->pc = 0x1E15E4u;
    // 0x1e15e4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1e15e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1e15e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e15e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e15ec: 0x2442bb00  addiu       $v0, $v0, -0x4500
    ctx->pc = 0x1e15ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949632));
    // 0x1e15f0: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x1e15f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e15f4: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1e15f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e15f8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e15f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e15fc:
    // 0x1e15fc: 0x12830004  beq         $s4, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E15FCu;
    {
        const bool branch_taken_0x1e15fc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E1600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E15FCu;
        // 0x1e1600: 0x30aa00ff  andi        $t2, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e15fc) {
            ctx->pc = 0x1E1610u;
            goto label_1e1610;
        }
    }
    ctx->pc = 0x1E1604u;
    // 0x1e1604: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1E1604u;
    {
        const bool branch_taken_0x1e1604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1604u;
        // 0x1e1608: 0x314700ff  andi        $a3, $t2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1604) {
            ctx->pc = 0x1E1648u;
            goto label_1e1648;
        }
    }
    ctx->pc = 0x1E160Cu;
    // 0x1e160c: 0x0  nop
    ctx->pc = 0x1e160cu;
    // NOP
label_1e1610:
    // 0x1e1610: 0x5410004  bgez        $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E1610u;
    {
        const bool branch_taken_0x1e1610 = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x1E1614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1610u;
        // 0x1e1614: 0x3149001f  andi        $t1, $t2, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1610) {
            ctx->pc = 0x1E1624u;
            goto label_1e1624;
        }
    }
    ctx->pc = 0x1E1618u;
    // 0x1e1618: 0x11200002  beqz        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1618u;
    {
        const bool branch_taken_0x1e1618 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1618) {
            ctx->pc = 0x1E1624u;
            goto label_1e1624;
        }
    }
    ctx->pc = 0x1E1620u;
    // 0x1e1620: 0x2529ffe0  addiu       $t1, $t1, -0x20
    ctx->pc = 0x1e1620u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967264));
label_1e1624:
    // 0x1e1624: 0x5210003  bgez        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1624u;
    {
        const bool branch_taken_0x1e1624 = (GPR_S64(ctx, 9) >= 0);
        ctx->pc = 0x1E1628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1624u;
        // 0x1e1628: 0x938c3  sra         $a3, $t1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 9), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1624) {
            ctx->pc = 0x1E1634u;
            goto label_1e1634;
        }
    }
    ctx->pc = 0x1E162Cu;
    // 0x1e162c: 0x25270007  addiu       $a3, $t1, 0x7
    ctx->pc = 0x1e162cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 7));
    // 0x1e1630: 0x738c3  sra         $a3, $a3, 3
    ctx->pc = 0x1e1630u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 3));
label_1e1634:
    // 0x1e1634: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x1e1634u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1e1638: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x1e1638u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1e163c: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x1e163cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e1640: 0x1473821  addu        $a3, $t2, $a3
    ctx->pc = 0x1e1640u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x1e1644: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x1e1644u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1e1648:
    // 0x1e1648: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x1e1648u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1e164c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x1e164cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1e1650: 0x2673821  addu        $a3, $s3, $a3
    ctx->pc = 0x1e1650u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 7)));
    // 0x1e1654: 0x90eb0000  lbu         $t3, 0x0($a3)
    ctx->pc = 0x1e1654u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e1658: 0x90ea0001  lbu         $t2, 0x1($a3)
    ctx->pc = 0x1e1658u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x1e165c: 0x90e90002  lbu         $t1, 0x2($a3)
    ctx->pc = 0x1e165cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1e1660: 0x90e70003  lbu         $a3, 0x3($a3)
    ctx->pc = 0x1e1660u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x1e1664: 0xa08b0000  sb          $t3, 0x0($a0)
    ctx->pc = 0x1e1664u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x1e1668: 0xa08a0001  sb          $t2, 0x1($a0)
    ctx->pc = 0x1e1668u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 10));
    // 0x1e166c: 0xa0890002  sb          $t1, 0x2($a0)
    ctx->pc = 0x1e166cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 9));
    // 0x1e1670: 0xa0870003  sb          $a3, 0x3($a0)
    ctx->pc = 0x1e1670u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x1e1674: 0x90870003  lbu         $a3, 0x3($a0)
    ctx->pc = 0x1e1674u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x1e1678: 0x50e80003  beql        $a3, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1678u;
    {
        const bool branch_taken_0x1e1678 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 8));
        if (branch_taken_0x1e1678) {
            ctx->pc = 0x1E167Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1678u;
            // 0x1e167c: 0xa0860003  sb          $a2, 0x3($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1688u;
            goto label_1e1688;
        }
    }
    ctx->pc = 0x1E1680u;
    // 0x1e1680: 0x73843  sra         $a3, $a3, 1
    ctx->pc = 0x1e1680u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 1));
    // 0x1e1684: 0xa0870003  sb          $a3, 0x3($a0)
    ctx->pc = 0x1e1684u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 7));
label_1e1688:
    // 0x1e1688: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e1688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1e168c: 0xb2382a  slt         $a3, $a1, $s2
    ctx->pc = 0x1e168cu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1e1690: 0x14e0ffda  bnez        $a3, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1E1690u;
    {
        const bool branch_taken_0x1e1690 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1690u;
        // 0x1e1694: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1690) {
            ctx->pc = 0x1E15FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e15fc;
        }
    }
    ctx->pc = 0x1E1698u;
label_1e1698:
    // 0x1e1698: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e1698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e169c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1e169cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e16a0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1E16A0u;
    SET_GPR_U32(ctx, 31, 0x1E16A8u);
    ctx->pc = 0x1E16A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E16A0u;
    // 0x1e16a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1E16A0u, 0x1E16A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E16A8u;
label_1e16a8:
    // 0x1e16a8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E16A8u;
    SET_GPR_U32(ctx, 31, 0x1E16B0u);
    ctx->pc = 0x1E16ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E16A8u;
    // 0x1e16ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E16A8u, 0x1E16B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E16B0u;
label_1e16b0:
    // 0x1e16b0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1e16b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e16b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e16b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e16b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e16b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e16bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e16bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e16c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e16c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e16c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e16c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e16c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E16C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E16CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E16C8u;
        // 0x1e16cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E16C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E16D0u;
}
