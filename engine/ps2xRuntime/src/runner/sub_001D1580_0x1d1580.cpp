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

// Function: sub_001D1580
// Address: 0x1d1580 - 0x1d1730
void sub_001D1580_0x1d1580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1580_0x1d1580");
#endif

    switch (ctx->pc) {
        case 0x1d1580u: goto label_1d1580;
        case 0x1d1584u: goto label_1d1584;
        case 0x1d1588u: goto label_1d1588;
        case 0x1d158cu: goto label_1d158c;
        case 0x1d1590u: goto label_1d1590;
        case 0x1d1594u: goto label_1d1594;
        case 0x1d1598u: goto label_1d1598;
        case 0x1d159cu: goto label_1d159c;
        case 0x1d15a0u: goto label_1d15a0;
        case 0x1d15a4u: goto label_1d15a4;
        case 0x1d15a8u: goto label_1d15a8;
        case 0x1d15acu: goto label_1d15ac;
        case 0x1d15b0u: goto label_1d15b0;
        case 0x1d15b4u: goto label_1d15b4;
        case 0x1d15b8u: goto label_1d15b8;
        case 0x1d15bcu: goto label_1d15bc;
        case 0x1d15c0u: goto label_1d15c0;
        case 0x1d15c4u: goto label_1d15c4;
        case 0x1d15c8u: goto label_1d15c8;
        case 0x1d15ccu: goto label_1d15cc;
        case 0x1d15d0u: goto label_1d15d0;
        case 0x1d15d4u: goto label_1d15d4;
        case 0x1d15d8u: goto label_1d15d8;
        case 0x1d15dcu: goto label_1d15dc;
        case 0x1d15e0u: goto label_1d15e0;
        case 0x1d15e4u: goto label_1d15e4;
        case 0x1d15e8u: goto label_1d15e8;
        case 0x1d15ecu: goto label_1d15ec;
        case 0x1d15f0u: goto label_1d15f0;
        case 0x1d15f4u: goto label_1d15f4;
        case 0x1d15f8u: goto label_1d15f8;
        case 0x1d15fcu: goto label_1d15fc;
        case 0x1d1600u: goto label_1d1600;
        case 0x1d1604u: goto label_1d1604;
        case 0x1d1608u: goto label_1d1608;
        case 0x1d160cu: goto label_1d160c;
        case 0x1d1610u: goto label_1d1610;
        case 0x1d1614u: goto label_1d1614;
        case 0x1d1618u: goto label_1d1618;
        case 0x1d161cu: goto label_1d161c;
        case 0x1d1620u: goto label_1d1620;
        case 0x1d1624u: goto label_1d1624;
        case 0x1d1628u: goto label_1d1628;
        case 0x1d162cu: goto label_1d162c;
        case 0x1d1630u: goto label_1d1630;
        case 0x1d1634u: goto label_1d1634;
        case 0x1d1638u: goto label_1d1638;
        case 0x1d163cu: goto label_1d163c;
        case 0x1d1640u: goto label_1d1640;
        case 0x1d1644u: goto label_1d1644;
        case 0x1d1648u: goto label_1d1648;
        case 0x1d164cu: goto label_1d164c;
        case 0x1d1650u: goto label_1d1650;
        case 0x1d1654u: goto label_1d1654;
        case 0x1d1658u: goto label_1d1658;
        case 0x1d165cu: goto label_1d165c;
        case 0x1d1660u: goto label_1d1660;
        case 0x1d1664u: goto label_1d1664;
        case 0x1d1668u: goto label_1d1668;
        case 0x1d166cu: goto label_1d166c;
        case 0x1d1670u: goto label_1d1670;
        case 0x1d1674u: goto label_1d1674;
        case 0x1d1678u: goto label_1d1678;
        case 0x1d167cu: goto label_1d167c;
        case 0x1d1680u: goto label_1d1680;
        case 0x1d1684u: goto label_1d1684;
        case 0x1d1688u: goto label_1d1688;
        case 0x1d168cu: goto label_1d168c;
        case 0x1d1690u: goto label_1d1690;
        case 0x1d1694u: goto label_1d1694;
        case 0x1d1698u: goto label_1d1698;
        case 0x1d169cu: goto label_1d169c;
        case 0x1d16a0u: goto label_1d16a0;
        case 0x1d16a4u: goto label_1d16a4;
        case 0x1d16a8u: goto label_1d16a8;
        case 0x1d16acu: goto label_1d16ac;
        case 0x1d16b0u: goto label_1d16b0;
        case 0x1d16b4u: goto label_1d16b4;
        case 0x1d16b8u: goto label_1d16b8;
        case 0x1d16bcu: goto label_1d16bc;
        case 0x1d16c0u: goto label_1d16c0;
        case 0x1d16c4u: goto label_1d16c4;
        case 0x1d16c8u: goto label_1d16c8;
        case 0x1d16ccu: goto label_1d16cc;
        case 0x1d16d0u: goto label_1d16d0;
        case 0x1d16d4u: goto label_1d16d4;
        case 0x1d16d8u: goto label_1d16d8;
        case 0x1d16dcu: goto label_1d16dc;
        case 0x1d16e0u: goto label_1d16e0;
        case 0x1d16e4u: goto label_1d16e4;
        case 0x1d16e8u: goto label_1d16e8;
        case 0x1d16ecu: goto label_1d16ec;
        case 0x1d16f0u: goto label_1d16f0;
        case 0x1d16f4u: goto label_1d16f4;
        case 0x1d16f8u: goto label_1d16f8;
        case 0x1d16fcu: goto label_1d16fc;
        case 0x1d1700u: goto label_1d1700;
        case 0x1d1704u: goto label_1d1704;
        case 0x1d1708u: goto label_1d1708;
        case 0x1d170cu: goto label_1d170c;
        case 0x1d1710u: goto label_1d1710;
        case 0x1d1714u: goto label_1d1714;
        case 0x1d1718u: goto label_1d1718;
        case 0x1d171cu: goto label_1d171c;
        case 0x1d1720u: goto label_1d1720;
        case 0x1d1724u: goto label_1d1724;
        case 0x1d1728u: goto label_1d1728;
        case 0x1d172cu: goto label_1d172c;
        default: break;
    }

    ctx->pc = 0x1d1580u;

label_1d1580:
    // 0x1d1580: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1d1580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_1d1584:
    // 0x1d1584: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1d1584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_1d1588:
    // 0x1d1588: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1d1588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_1d158c:
    // 0x1d158c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1d158cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_1d1590:
    // 0x1d1590: 0x27b700a8  addiu       $s7, $sp, 0xA8
    ctx->pc = 0x1d1590u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
label_1d1594:
    // 0x1d1594: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d1594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_1d1598:
    // 0x1d1598: 0x27b600a0  addiu       $s6, $sp, 0xA0
    ctx->pc = 0x1d1598u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_1d159c:
    // 0x1d159c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d159cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1d15a0:
    // 0x1d15a0: 0x27b50098  addiu       $s5, $sp, 0x98
    ctx->pc = 0x1d15a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
label_1d15a4:
    // 0x1d15a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d15a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1d15a8:
    // 0x1d15a8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1d15a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d15ac:
    // 0x1d15ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d15acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1d15b0:
    // 0x1d15b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d15b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1d15b4:
    // 0x1d15b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d15b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1d15b8:
    // 0x1d15b8: 0x8cb30000  lw          $s3, 0x0($a1)
    ctx->pc = 0x1d15b8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1d15bc:
    // 0x1d15bc: 0x926300dc  lbu         $v1, 0xDC($s3)
    ctx->pc = 0x1d15bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 220)));
label_1d15c0:
    // 0x1d15c0: 0x10600049  beqz        $v1, . + 4 + (0x49 << 2)
label_1d15c4:
    if (ctx->pc == 0x1D15C4u) {
        ctx->pc = 0x1D15C8u;
        goto label_1d15c8;
    }
    ctx->pc = 0x1D15C0u;
    {
        const bool branch_taken_0x1d15c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d15c0) {
            ctx->pc = 0x1D16E8u;
            goto label_1d16e8;
        }
    }
    ctx->pc = 0x1D15C8u;
label_1d15c8:
    // 0x1d15c8: 0x926300dd  lbu         $v1, 0xDD($s3)
    ctx->pc = 0x1d15c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 221)));
label_1d15cc:
    // 0x1d15cc: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1d15ccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1d15d0:
    // 0x1d15d0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1d15d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1d15d4:
    // 0x1d15d4: 0x14600044  bnez        $v1, . + 4 + (0x44 << 2)
label_1d15d8:
    if (ctx->pc == 0x1D15D8u) {
        ctx->pc = 0x1D15DCu;
        goto label_1d15dc;
    }
    ctx->pc = 0x1D15D4u;
    {
        const bool branch_taken_0x1d15d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d15d4) {
            ctx->pc = 0x1D16E8u;
            goto label_1d16e8;
        }
    }
    ctx->pc = 0x1D15DCu;
label_1d15dc:
    // 0x1d15dc: 0x8e720014  lw          $s2, 0x14($s3)
    ctx->pc = 0x1d15dcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_1d15e0:
    // 0x1d15e0: 0x26640070  addiu       $a0, $s3, 0x70
    ctx->pc = 0x1d15e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
label_1d15e4:
    // 0x1d15e4: 0x8f829c74  lw          $v0, -0x638C($gp)
    ctx->pc = 0x1d15e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941812)));
label_1d15e8:
    // 0x1d15e8: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1d15e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_1d15ec:
    // 0x1d15ec: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x1d15ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1d15f0:
    // 0x1d15f0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1d15f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1d15f4:
    // 0x1d15f4: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x1d15f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_1d15f8:
    // 0x1d15f8: 0x40f809  jalr        $v0
label_1d15fc:
    if (ctx->pc == 0x1D15FCu) {
        ctx->pc = 0x1D15FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D15F8u;
        // 0x1d15fc: 0x24710034  addiu       $s1, $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D1600u;
        goto label_1d1600;
    }
    ctx->pc = 0x1D15F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D1600u);
        ctx->pc = 0x1D15FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D15F8u;
        // 0x1d15fc: 0x24710034  addiu       $s1, $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D15F8u, 0x1D1600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D1600u;
label_1d1600:
    // 0x1d1600: 0xde480020  ld          $t0, 0x20($s2)
    ctx->pc = 0x1d1600u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 18), 32)));
label_1d1604:
    // 0x1d1604: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1d1604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1d1608:
    // 0x1d1608: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d1608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d160c:
    // 0x1d160c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1d160cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1d1610:
    // 0x1d1610: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x1d1610u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1d1614:
    // 0x1d1614: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1d1614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1d1618:
    // 0x1d1618: 0xfe080000  sd          $t0, 0x0($s0)
    ctx->pc = 0x1d1618u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 8));
label_1d161c:
    // 0x1d161c: 0xfe050008  sd          $a1, 0x8($s0)
    ctx->pc = 0x1d161cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 5));
label_1d1620:
    // 0x1d1620: 0xde6500b8  ld          $a1, 0xB8($s3)
    ctx->pc = 0x1d1620u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 19), 184)));
label_1d1624:
    // 0x1d1624: 0xfe050010  sd          $a1, 0x10($s0)
    ctx->pc = 0x1d1624u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 5));
label_1d1628:
    // 0x1d1628: 0xfe040018  sd          $a0, 0x18($s0)
    ctx->pc = 0x1d1628u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 4));
label_1d162c:
    // 0x1d162c: 0x86250002  lh          $a1, 0x2($s1)
    ctx->pc = 0x1d162cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_1d1630:
    // 0x1d1630: 0x86240000  lh          $a0, 0x0($s1)
    ctx->pc = 0x1d1630u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_1d1634:
    // 0x1d1634: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1d1634u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_1d1638:
    // 0x1d1638: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1d1638u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
label_1d163c:
    // 0x1d163c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1d163cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_1d1640:
    // 0x1d1640: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x1d1640u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
label_1d1644:
    // 0x1d1644: 0xfe040020  sd          $a0, 0x20($s0)
    ctx->pc = 0x1d1644u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 4));
label_1d1648:
    // 0x1d1648: 0xfe030028  sd          $v1, 0x28($s0)
    ctx->pc = 0x1d1648u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 3));
label_1d164c:
    // 0x1d164c: 0xdfa40090  ld          $a0, 0x90($sp)
    ctx->pc = 0x1d164cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1d1650:
    // 0x1d1650: 0xfe040030  sd          $a0, 0x30($s0)
    ctx->pc = 0x1d1650u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 4));
label_1d1654:
    // 0x1d1654: 0xfe070038  sd          $a3, 0x38($s0)
    ctx->pc = 0x1d1654u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 7));
label_1d1658:
    // 0x1d1658: 0x86240006  lh          $a0, 0x6($s1)
    ctx->pc = 0x1d1658u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
label_1d165c:
    // 0x1d165c: 0x86250004  lh          $a1, 0x4($s1)
    ctx->pc = 0x1d165cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_1d1660:
    // 0x1d1660: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1d1660u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_1d1664:
    // 0x1d1664: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1d1664u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_1d1668:
    // 0x1d1668: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1d1668u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
label_1d166c:
    // 0x1d166c: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x1d166cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1d1670:
    // 0x1d1670: 0xfe040040  sd          $a0, 0x40($s0)
    ctx->pc = 0x1d1670u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 4));
label_1d1674:
    // 0x1d1674: 0xfe030048  sd          $v1, 0x48($s0)
    ctx->pc = 0x1d1674u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 72), GPR_U64(ctx, 3));
label_1d1678:
    // 0x1d1678: 0xdea40000  ld          $a0, 0x0($s5)
    ctx->pc = 0x1d1678u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 21), 0)));
label_1d167c:
    // 0x1d167c: 0xfe040050  sd          $a0, 0x50($s0)
    ctx->pc = 0x1d167cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 80), GPR_U64(ctx, 4));
label_1d1680:
    // 0x1d1680: 0xfe070058  sd          $a3, 0x58($s0)
    ctx->pc = 0x1d1680u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 88), GPR_U64(ctx, 7));
label_1d1684:
    // 0x1d1684: 0x8624000a  lh          $a0, 0xA($s1)
    ctx->pc = 0x1d1684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
label_1d1688:
    // 0x1d1688: 0x86250008  lh          $a1, 0x8($s1)
    ctx->pc = 0x1d1688u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
label_1d168c:
    // 0x1d168c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1d168cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_1d1690:
    // 0x1d1690: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1d1690u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_1d1694:
    // 0x1d1694: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1d1694u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
label_1d1698:
    // 0x1d1698: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x1d1698u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1d169c:
    // 0x1d169c: 0xfe040060  sd          $a0, 0x60($s0)
    ctx->pc = 0x1d169cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 96), GPR_U64(ctx, 4));
label_1d16a0:
    // 0x1d16a0: 0xfe030068  sd          $v1, 0x68($s0)
    ctx->pc = 0x1d16a0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 104), GPR_U64(ctx, 3));
label_1d16a4:
    // 0x1d16a4: 0xdec40000  ld          $a0, 0x0($s6)
    ctx->pc = 0x1d16a4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 22), 0)));
label_1d16a8:
    // 0x1d16a8: 0xfe040070  sd          $a0, 0x70($s0)
    ctx->pc = 0x1d16a8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 112), GPR_U64(ctx, 4));
label_1d16ac:
    // 0x1d16ac: 0xfe060078  sd          $a2, 0x78($s0)
    ctx->pc = 0x1d16acu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 120), GPR_U64(ctx, 6));
label_1d16b0:
    // 0x1d16b0: 0x8624000e  lh          $a0, 0xE($s1)
    ctx->pc = 0x1d16b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
label_1d16b4:
    // 0x1d16b4: 0x8625000c  lh          $a1, 0xC($s1)
    ctx->pc = 0x1d16b4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_1d16b8:
    // 0x1d16b8: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1d16b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_1d16bc:
    // 0x1d16bc: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1d16bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_1d16c0:
    // 0x1d16c0: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1d16c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
label_1d16c4:
    // 0x1d16c4: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x1d16c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_1d16c8:
    // 0x1d16c8: 0xfe040080  sd          $a0, 0x80($s0)
    ctx->pc = 0x1d16c8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 128), GPR_U64(ctx, 4));
label_1d16cc:
    // 0x1d16cc: 0xfe030088  sd          $v1, 0x88($s0)
    ctx->pc = 0x1d16ccu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 136), GPR_U64(ctx, 3));
label_1d16d0:
    // 0x1d16d0: 0xdee30000  ld          $v1, 0x0($s7)
    ctx->pc = 0x1d16d0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 23), 0)));
label_1d16d4:
    // 0x1d16d4: 0xfe030090  sd          $v1, 0x90($s0)
    ctx->pc = 0x1d16d4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 144), GPR_U64(ctx, 3));
label_1d16d8:
    // 0x1d16d8: 0xfe060098  sd          $a2, 0x98($s0)
    ctx->pc = 0x1d16d8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 152), GPR_U64(ctx, 6));
label_1d16dc:
    // 0x1d16dc: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1d16dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1d16e0:
    // 0x1d16e0: 0x246300a0  addiu       $v1, $v1, 0xA0
    ctx->pc = 0x1d16e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
label_1d16e4:
    // 0x1d16e4: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x1d16e4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_1d16e8:
    // 0x1d16e8: 0x926300dd  lbu         $v1, 0xDD($s3)
    ctx->pc = 0x1d16e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 221)));
label_1d16ec:
    // 0x1d16ec: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x1d16ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
label_1d16f0:
    // 0x1d16f0: 0xa26300dd  sb          $v1, 0xDD($s3)
    ctx->pc = 0x1d16f0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 221), (uint8_t)GPR_U32(ctx, 3));
label_1d16f4:
    // 0x1d16f4: 0x8e730004  lw          $s3, 0x4($s3)
    ctx->pc = 0x1d16f4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_1d16f8:
    // 0x1d16f8: 0x1660ffb0  bnez        $s3, . + 4 + (-0x50 << 2)
label_1d16fc:
    if (ctx->pc == 0x1D16FCu) {
        ctx->pc = 0x1D1700u;
        goto label_1d1700;
    }
    ctx->pc = 0x1D16F8u;
    {
        const bool branch_taken_0x1d16f8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d16f8) {
            ctx->pc = 0x1D15BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d15bc;
        }
    }
    ctx->pc = 0x1D1700u;
label_1d1700:
    // 0x1d1700: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1d1700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1d1704:
    // 0x1d1704: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1d1704u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1d1708:
    // 0x1d1708: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1d1708u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1d170c:
    // 0x1d170c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d170cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1d1710:
    // 0x1d1710: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d1710u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1d1714:
    // 0x1d1714: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d1714u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1d1718:
    // 0x1d1718: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d1718u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1d171c:
    // 0x1d171c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d171cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1d1720:
    // 0x1d1720: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d1720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1d1724:
    // 0x1d1724: 0x3e00008  jr          $ra
label_1d1728:
    if (ctx->pc == 0x1D1728u) {
        ctx->pc = 0x1D1728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1724u;
        // 0x1d1728: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D172Cu;
        goto label_1d172c;
    }
    ctx->pc = 0x1D1724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1724u;
        // 0x1d1728: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D172Cu;
label_1d172c:
    // 0x1d172c: 0x0  nop
    ctx->pc = 0x1d172cu;
    // NOP
    ctx->pc = 0x1d1730u;
}
