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

// Function: sub_001575B8
// Address: 0x1575b8 - 0x157860
void sub_001575B8_0x1575b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001575B8_0x1575b8");
#endif

    switch (ctx->pc) {
        case 0x157628u: goto label_157628;
        case 0x157630u: goto label_157630;
        case 0x15764cu: goto label_15764c;
        case 0x157698u: goto label_157698;
        case 0x1576a8u: goto label_1576a8;
        case 0x1576b0u: goto label_1576b0;
        case 0x1576f4u: goto label_1576f4;
        case 0x157718u: goto label_157718;
        case 0x15773cu: goto label_15773c;
        case 0x157750u: goto label_157750;
        case 0x157758u: goto label_157758;
        case 0x15776cu: goto label_15776c;
        case 0x157784u: goto label_157784;
        case 0x1577a8u: goto label_1577a8;
        case 0x1577fcu: goto label_1577fc;
        case 0x157810u: goto label_157810;
        default: break;
    }

    ctx->pc = 0x1575b8u;

    // 0x1575b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1575b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1575bc: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1575bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1575c0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1575c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1575c4: 0x2454b248  addiu       $s4, $v0, -0x4DB8
    ctx->pc = 0x1575c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947400));
    // 0x1575c8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1575c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35B248u));
    // 0x1575cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1575ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1575d0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1575d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1575d4: 0x160802d  daddu       $s0, $t3, $zero
    ctx->pc = 0x1575d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1575d8: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1575d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1575dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1575dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1575e0: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1575e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x1575e4: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x1575e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x1575e8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1575e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1575ec: 0xffb70058  sd          $s7, 0x58($sp)
    ctx->pc = 0x1575ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 23));
    // 0x1575f0: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1575f0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1575f4: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x1575f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x1575f8: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1575f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1575fc: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1575fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x157600: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x157600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x157604: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x157604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x157608: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x157608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x15760c: 0xafa9000c  sw          $t1, 0xC($sp)
    ctx->pc = 0x15760cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 9));
    // 0x157610: 0xafaa0010  sw          $t2, 0x10($sp)
    ctx->pc = 0x157610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 10));
    // 0x157614: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x157614u;
    {
        const bool branch_taken_0x157614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x157618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157614u;
        // 0x157618: 0x8fb30078  lw          $s3, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157614) {
            ctx->pc = 0x157630u;
            goto label_157630;
        }
    }
    ctx->pc = 0x15761Cu;
    // 0x15761c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x15761cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x157620: 0xc055a16  jal         func_156858
    ctx->pc = 0x157620u;
    SET_GPR_U32(ctx, 31, 0x157628u);
    ctx->pc = 0x157624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157620u;
    // 0x157624: 0x24849f00  addiu       $a0, $a0, -0x6100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x157620u, 0x157628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157628u;
label_157628:
    // 0x157628: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x157628u;
    {
        const bool branch_taken_0x157628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15762Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157628u;
        // 0x15762c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157628) {
            ctx->pc = 0x15782Cu;
            goto label_15782c;
        }
    }
    ctx->pc = 0x157630u;
label_157630:
    // 0x157630: 0x3c080036  lui         $t0, 0x36
    ctx->pc = 0x157630u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)54 << 16));
    // 0x157634: 0x2516b240  addiu       $s6, $t0, -0x4DC0
    ctx->pc = 0x157634u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 8), 4294947392));
    // 0x157638: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x157638u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x35B240u));
    // 0x15763c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15763Cu;
    {
        const bool branch_taken_0x15763c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x157640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15763Cu;
        // 0x157640: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15763c) {
            ctx->pc = 0x157654u;
            goto label_157654;
        }
    }
    ctx->pc = 0x157644u;
    // 0x157644: 0xc056132  jal         func_1584C8
    ctx->pc = 0x157644u;
    SET_GPR_U32(ctx, 31, 0x15764Cu);
    ctx->pc = 0x1584C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1584C8u, 0x157644u, 0x15764Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15764Cu;
label_15764c:
    // 0x15764c: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x15764cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
    // 0x157650: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x157650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_157654:
    // 0x157654: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x157654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x157658: 0x2451b244  addiu       $s1, $v0, -0x4DBC
    ctx->pc = 0x157658u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947396));
    // 0x15765c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15765cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157660: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x157660u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x157664: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x157664u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x157668: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x157668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x15766c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15766Cu;
    {
        const bool branch_taken_0x15766c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x157670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15766Cu;
        // 0x157670: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15766c) {
            ctx->pc = 0x157680u;
            goto label_157680;
        }
    }
    ctx->pc = 0x157674u;
    // 0x157674: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x157674u;
    {
        const bool branch_taken_0x157674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157674u;
        // 0x157678: 0x24849f40  addiu       $a0, $a0, -0x60C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157674) {
            ctx->pc = 0x157690u;
            goto label_157690;
        }
    }
    ctx->pc = 0x15767Cu;
    // 0x15767c: 0x0  nop
    ctx->pc = 0x15767cu;
    // NOP
label_157680:
    // 0x157680: 0x1e600009  bgtz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x157680u;
    {
        const bool branch_taken_0x157680 = (GPR_S64(ctx, 19) > 0);
        ctx->pc = 0x157684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157680u;
        // 0x157684: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157680) {
            ctx->pc = 0x1576A8u;
            goto label_1576a8;
        }
    }
    ctx->pc = 0x157688u;
    // 0x157688: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x157688u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x15768c: 0x24849f70  addiu       $a0, $a0, -0x6090
    ctx->pc = 0x15768cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942576));
label_157690:
    // 0x157690: 0xc055a16  jal         func_156858
    ctx->pc = 0x157690u;
    SET_GPR_U32(ctx, 31, 0x157698u);
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x157690u, 0x157698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157698u;
label_157698:
    // 0x157698: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x157698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x15769c: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x15769cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1576a0: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x1576A0u;
    {
        const bool branch_taken_0x1576a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1576A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1576A0u;
        // 0x1576a4: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1576a0) {
            ctx->pc = 0x15782Cu;
            goto label_15782c;
        }
    }
    ctx->pc = 0x1576A8u;
label_1576a8:
    // 0x1576a8: 0xc055b5e  jal         func_156D78
    ctx->pc = 0x1576A8u;
    SET_GPR_U32(ctx, 31, 0x1576B0u);
    ctx->pc = 0x1576ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1576A8u;
    // 0x1576ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156D78u, 0x1576A8u, 0x1576B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1576B0u;
label_1576b0:
    // 0x1576b0: 0x4400025  bltz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1576B0u;
    {
        const bool branch_taken_0x1576b0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1576B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1576B0u;
        // 0x1576b4: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1576b0) {
            ctx->pc = 0x157748u;
            goto label_157748;
        }
    }
    ctx->pc = 0x1576B8u;
    // 0x1576b8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1576b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1576bc: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1576BCu;
    {
        const bool branch_taken_0x1576bc = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1576C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1576BCu;
        // 0x1576c0: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1576bc) {
            ctx->pc = 0x1576D0u;
            goto label_1576d0;
        }
    }
    ctx->pc = 0x1576C4u;
    // 0x1576c4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1576C4u;
    {
        const bool branch_taken_0x1576c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1576C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1576C4u;
        // 0x1576c8: 0x24849f98  addiu       $a0, $a0, -0x6068 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942616));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1576c4) {
            ctx->pc = 0x15777Cu;
            goto label_15777c;
        }
    }
    ctx->pc = 0x1576CCu;
    // 0x1576cc: 0x0  nop
    ctx->pc = 0x1576ccu;
    // NOP
label_1576d0:
    // 0x1576d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1576d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1576d4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1576d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1576d8: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x1576d8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x1576dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1576dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1576e0: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x1576e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x1576e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1576e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1576e8: 0x2406011c  addiu       $a2, $zero, 0x11C
    ctx->pc = 0x1576e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 284));
    // 0x1576ec: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1576ECu;
    SET_GPR_U32(ctx, 31, 0x1576F4u);
    ctx->pc = 0x1576F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1576ECu;
    // 0x1576f0: 0xac40b23c  sw          $zero, -0x4DC4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294947388), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1576ECu, 0x1576F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1576F4u;
label_1576f4:
    // 0x1576f4: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x1576f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1576f8: 0x3c010036  lui         $at, 0x36
    ctx->pc = 0x1576f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)54 << 16));
    // 0x1576fc: 0x230821  addu        $at, $at, $v1
    ctx->pc = 0x1576fcu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 3)));
    // 0x157700: 0xac30ad10  sw          $s0, -0x52F0($at)
    ctx->pc = 0x157700u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294946064), GPR_U32(ctx, 16));
    // 0x157704: 0x16a00014  bnez        $s5, . + 4 + (0x14 << 2)
    ctx->pc = 0x157704u;
    {
        const bool branch_taken_0x157704 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x157708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157704u;
        // 0x157708: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157704) {
            ctx->pc = 0x157758u;
            goto label_157758;
        }
    }
    ctx->pc = 0x15770Cu;
    // 0x15770c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x15770cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157710: 0xc0560e2  jal         func_158388
    ctx->pc = 0x157710u;
    SET_GPR_U32(ctx, 31, 0x157718u);
    ctx->pc = 0x157714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157710u;
    // 0x157714: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158388u, 0x157710u, 0x157718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157718u;
label_157718:
    // 0x157718: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x157718u;
    {
        const bool branch_taken_0x157718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157718u;
        // 0x15771c: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157718) {
            ctx->pc = 0x157774u;
            goto label_157774;
        }
    }
    ctx->pc = 0x157720u;
    // 0x157720: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x157720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157724: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x157724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157728: 0x26060010  addiu       $a2, $s0, 0x10
    ctx->pc = 0x157728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x15772c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x15772cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157730: 0x27a80004  addiu       $t0, $sp, 0x4
    ctx->pc = 0x157730u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x157734: 0xc056518  jal         func_159460
    ctx->pc = 0x157734u;
    SET_GPR_U32(ctx, 31, 0x15773Cu);
    ctx->pc = 0x157738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157734u;
    // 0x157738: 0x27a90008  addiu       $t1, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159460u, 0x157734u, 0x15773Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15773Cu;
label_15773c:
    // 0x15773c: 0x4430004  bgezl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15773Cu;
    {
        const bool branch_taken_0x15773c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x15773c) {
            ctx->pc = 0x157740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15773Cu;
            // 0x157740: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x157750u;
            goto label_157750;
        }
    }
    ctx->pc = 0x157744u;
    // 0x157744: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x157744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_157748:
    // 0x157748: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x157748u;
    {
        const bool branch_taken_0x157748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157748u;
        // 0x15774c: 0xae830000  sw          $v1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157748) {
            ctx->pc = 0x15782Cu;
            goto label_15782c;
        }
    }
    ctx->pc = 0x157750u;
label_157750:
    // 0x157750: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x157750u;
    {
        const bool branch_taken_0x157750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157750u;
        // 0x157754: 0xae020114  sw          $v0, 0x114($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 276), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157750) {
            ctx->pc = 0x1577B0u;
            goto label_1577b0;
        }
    }
    ctx->pc = 0x157758u;
label_157758:
    // 0x157758: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x157758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15775c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x15775cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157760: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x157760u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x157764: 0xc05606a  jal         func_1581A8
    ctx->pc = 0x157764u;
    SET_GPR_U32(ctx, 31, 0x15776Cu);
    ctx->pc = 0x157768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157764u;
    // 0x157768: 0x8fa6000c  lw          $a2, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1581A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1581A8u, 0x157764u, 0x15776Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15776Cu;
label_15776c:
    // 0x15776c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x15776Cu;
    {
        const bool branch_taken_0x15776c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x157770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15776Cu;
        // 0x157770: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15776c) {
            ctx->pc = 0x157798u;
            goto label_157798;
        }
    }
    ctx->pc = 0x157774u;
label_157774:
    // 0x157774: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x157774u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x157778: 0x24849fc8  addiu       $a0, $a0, -0x6038
    ctx->pc = 0x157778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942664));
label_15777c:
    // 0x15777c: 0xc055a16  jal         func_156858
    ctx->pc = 0x15777Cu;
    SET_GPR_U32(ctx, 31, 0x157784u);
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x15777Cu, 0x157784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157784u;
label_157784:
    // 0x157784: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x157784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x157788: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x157788u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x15778c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x15778Cu;
    {
        const bool branch_taken_0x15778c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15778Cu;
        // 0x157790: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15778c) {
            ctx->pc = 0x15782Cu;
            goto label_15782c;
        }
    }
    ctx->pc = 0x157794u;
    // 0x157794: 0x0  nop
    ctx->pc = 0x157794u;
    // NOP
label_157798:
    // 0x157798: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x157798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15779c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x15779cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1577a0: 0xc0705f0  jal         func_1C17C0
    ctx->pc = 0x1577A0u;
    SET_GPR_U32(ctx, 31, 0x1577A8u);
    ctx->pc = 0x1577A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1577A0u;
    // 0x1577a4: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x1577A0u, 0x1577A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1577A8u;
label_1577a8:
    // 0x1577a8: 0x8fa8000c  lw          $t0, 0xC($sp)
    ctx->pc = 0x1577a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1577ac: 0xae080114  sw          $t0, 0x114($s0)
    ctx->pc = 0x1577acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 276), GPR_U32(ctx, 8));
label_1577b0:
    // 0x1577b0: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x1577b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1577b4: 0x266307ff  addiu       $v1, $s3, 0x7FF
    ctx->pc = 0x1577b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 2047));
    // 0x1577b8: 0xa200000e  sb          $zero, 0xE($s0)
    ctx->pc = 0x1577b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x1577bc: 0xa202000f  sb          $v0, 0xF($s0)
    ctx->pc = 0x1577bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 2));
    // 0x1577c0: 0x2a620000  slti        $v0, $s3, 0x0
    ctx->pc = 0x1577c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1577c4: 0x62980b  movn        $s3, $v1, $v0
    ctx->pc = 0x1577c4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
    // 0x1577c8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1577c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1577cc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1577ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1577d0: 0x2452b240  addiu       $s2, $v0, -0x4DC0
    ctx->pc = 0x1577d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947392));
    // 0x1577d4: 0x133ac3  sra         $a3, $s3, 11
    ctx->pc = 0x1577d4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 19), 11));
    // 0x1577d8: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1577d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1577dc: 0xae040110  sw          $a0, 0x110($s0)
    ctx->pc = 0x1577dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 4));
    // 0x1577e0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1577e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1577e4: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x1577e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1577e8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1577e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1577ec: 0x8fa60070  lw          $a2, 0x70($sp)
    ctx->pc = 0x1577ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1577f0: 0xac67b254  sw          $a3, -0x4DAC($v1)
    ctx->pc = 0x1577f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294947412), GPR_U32(ctx, 7));
    // 0x1577f4: 0xc0562a8  jal         func_158AA0
    ctx->pc = 0x1577F4u;
    SET_GPR_U32(ctx, 31, 0x1577FCu);
    ctx->pc = 0x1577F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1577F4u;
    // 0x1577f8: 0xac46b250  sw          $a2, -0x4DB0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294947408), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158AA0u, 0x1577F4u, 0x1577FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1577FCu;
label_1577fc:
    // 0x1577fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1577fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157800: 0x6230009  bgezl       $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x157800u;
    {
        const bool branch_taken_0x157800 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x157800) {
            ctx->pc = 0x157804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x157800u;
            // 0x157804: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x157828u;
            goto label_157828;
        }
    }
    ctx->pc = 0x157808u;
    // 0x157808: 0xc056132  jal         func_1584C8
    ctx->pc = 0x157808u;
    SET_GPR_U32(ctx, 31, 0x157810u);
    ctx->pc = 0x15780Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157808u;
    // 0x15780c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1584C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1584C8u, 0x157808u, 0x157810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157810u;
label_157810:
    // 0x157810: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x157810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x157814: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x157814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x157818: 0xac62b248  sw          $v0, -0x4DB8($v1)
    ctx->pc = 0x157818u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35B248u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35B248u, _value); } while (0);
    // 0x15781c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15781Cu;
    {
        const bool branch_taken_0x15781c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15781Cu;
        // 0x157820: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15781c) {
            ctx->pc = 0x15782Cu;
            goto label_15782c;
        }
    }
    ctx->pc = 0x157824u;
    // 0x157824: 0x0  nop
    ctx->pc = 0x157824u;
    // NOP
label_157828:
    // 0x157828: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x157828u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15782c:
    // 0x15782c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x15782cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x157830: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x157830u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157834: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x157834u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x157838: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x157838u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15783c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x15783cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x157840: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x157840u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x157844: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x157844u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x157848: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x157848u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x15784c: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x15784cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x157850: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x157850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x157854: 0x3e00008  jr          $ra
    ctx->pc = 0x157854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157854u;
        // 0x157858: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15785Cu;
    // 0x15785c: 0x0  nop
    ctx->pc = 0x15785cu;
    // NOP
    ctx->pc = 0x157860u;
}
