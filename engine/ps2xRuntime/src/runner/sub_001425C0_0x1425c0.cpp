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

// Function: sub_001425C0
// Address: 0x1425c0 - 0x142820
void sub_001425C0_0x1425c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001425C0_0x1425c0");
#endif

    switch (ctx->pc) {
        case 0x1425fcu: goto label_1425fc;
        case 0x142608u: goto label_142608;
        case 0x142628u: goto label_142628;
        case 0x142630u: goto label_142630;
        case 0x142650u: goto label_142650;
        case 0x142690u: goto label_142690;
        case 0x142698u: goto label_142698;
        case 0x142700u: goto label_142700;
        case 0x142710u: goto label_142710;
        case 0x142720u: goto label_142720;
        case 0x142758u: goto label_142758;
        case 0x142760u: goto label_142760;
        case 0x142770u: goto label_142770;
        case 0x142778u: goto label_142778;
        case 0x1427f0u: goto label_1427f0;
        default: break;
    }

    ctx->pc = 0x1425c0u;

    // 0x1425c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1425c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1425c4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1425c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1425c8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1425c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1425cc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1425ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1425d0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1425d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1425d4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1425d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1425d8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1425d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1425dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1425dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1425e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1425e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1425e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1425e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1425e8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x1425e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1425ec: 0x8cb20008  lw          $s2, 0x8($a1)
    ctx->pc = 0x1425ecu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1425f0: 0x3082b  sltu        $at, $zero, $v1
    ctx->pc = 0x1425f0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1425f4: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1425F4u;
    {
        const bool branch_taken_0x1425f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1425F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1425F4u;
        // 0x1425f8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1425f4) {
            ctx->pc = 0x142620u;
            goto label_142620;
        }
    }
    ctx->pc = 0x1425FCu;
label_1425fc:
    // 0x1425fc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1425fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142600: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x142600u;
    {
        const bool branch_taken_0x142600 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x142600) {
            ctx->pc = 0x142628u;
            goto label_142628;
        }
    }
    ctx->pc = 0x142608u;
label_142608:
    // 0x142608: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x142608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x14260c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14260cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x142610: 0x263182b  sltu        $v1, $s3, $v1
    ctx->pc = 0x142610u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x142614: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x142614u;
    {
        const bool branch_taken_0x142614 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x142618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142614u;
        // 0x142618: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142614) {
            ctx->pc = 0x1425FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1425fc;
        }
    }
    ctx->pc = 0x14261Cu;
    // 0x14261c: 0x0  nop
    ctx->pc = 0x14261cu;
    // NOP
label_142620:
    // 0x142620: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x142620u;
    {
        const bool branch_taken_0x142620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142620) {
            ctx->pc = 0x1427F0u;
            goto label_1427f0;
        }
    }
    ctx->pc = 0x142628u;
label_142628:
    // 0x142628: 0xc050250  jal         func_140940
    ctx->pc = 0x142628u;
    SET_GPR_U32(ctx, 31, 0x142630u);
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x142628u, 0x142630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142630u;
label_142630:
    // 0x142630: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x142630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142634: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x142634u;
    {
        const bool branch_taken_0x142634 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x142634) {
            ctx->pc = 0x142678u;
            goto label_142678;
        }
    }
    ctx->pc = 0x14263Cu;
    // 0x14263c: 0x8ea60000  lw          $a2, 0x0($s5)
    ctx->pc = 0x14263cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x142640: 0x30c3000c  andi        $v1, $a2, 0xC
    ctx->pc = 0x142640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)12);
    // 0x142644: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x142644u;
    {
        const bool branch_taken_0x142644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x142644) {
            ctx->pc = 0x142698u;
            goto label_142698;
        }
    }
    ctx->pc = 0x14264Cu;
    // 0x14264c: 0x0  nop
    ctx->pc = 0x14264cu;
    // NOP
label_142650:
    // 0x142650: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x142650u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x142654: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x142654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x142658: 0x30c3000c  andi        $v1, $a2, 0xC
    ctx->pc = 0x142658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)12);
    // 0x14265c: 0x0  nop
    ctx->pc = 0x14265cu;
    // NOP
    // 0x142660: 0x0  nop
    ctx->pc = 0x142660u;
    // NOP
    // 0x142664: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x142664u;
    {
        const bool branch_taken_0x142664 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x142664) {
            ctx->pc = 0x142650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142650;
        }
    }
    ctx->pc = 0x14266Cu;
    // 0x14266c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x14266Cu;
    {
        const bool branch_taken_0x14266c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14266c) {
            ctx->pc = 0x142698u;
            goto label_142698;
        }
    }
    ctx->pc = 0x142674u;
    // 0x142674: 0x0  nop
    ctx->pc = 0x142674u;
    // NOP
label_142678:
    // 0x142678: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x142678u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x14267c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x14267cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x142680: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x142680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x142684: 0x24848d30  addiu       $a0, $a0, -0x72D0
    ctx->pc = 0x142684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937904));
    // 0x142688: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x142688u;
    SET_GPR_U32(ctx, 31, 0x142690u);
    ctx->pc = 0x14268Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142688u;
    // 0x14268c: 0x24a58d10  addiu       $a1, $a1, -0x72F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x142688u, 0x142690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142690u;
label_142690:
    // 0x142690: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x142690u;
    {
        const bool branch_taken_0x142690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142690) {
            ctx->pc = 0x142608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142608;
        }
    }
    ctx->pc = 0x142698u;
label_142698:
    // 0x142698: 0x8ea50008  lw          $a1, 0x8($s5)
    ctx->pc = 0x142698u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x14269c: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x14269Cu;
    {
        const bool branch_taken_0x14269c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x14269c) {
            ctx->pc = 0x1426C8u;
            goto label_1426c8;
        }
    }
    ctx->pc = 0x1426A4u;
    // 0x1426a4: 0xc52023  subu        $a0, $a2, $a1
    ctx->pc = 0x1426a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1426a8: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1426A8u;
    {
        const bool branch_taken_0x1426a8 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1426ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1426A8u;
        // 0x1426ac: 0x41903  sra         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1426a8) {
            ctx->pc = 0x1426B8u;
            goto label_1426b8;
        }
    }
    ctx->pc = 0x1426B0u;
    // 0x1426b0: 0x2483000f  addiu       $v1, $a0, 0xF
    ctx->pc = 0x1426b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x1426b4: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x1426b4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
label_1426b8:
    // 0x1426b8: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x1426b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1426bc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1426bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1426c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1426c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1426c4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1426c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_1426c8:
    // 0x1426c8: 0xaea60000  sw          $a2, 0x0($s5)
    ctx->pc = 0x1426c8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 6));
    // 0x1426cc: 0xaea00008  sw          $zero, 0x8($s5)
    ctx->pc = 0x1426ccu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0));
    // 0x1426d0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1426d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1426d4: 0x8eb00000  lw          $s0, 0x0($s5)
    ctx->pc = 0x1426d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1426d8: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1426d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1426dc: 0xaea40000  sw          $a0, 0x0($s5)
    ctx->pc = 0x1426dcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 4));
    // 0x1426e0: 0x7e000000  sq          $zero, 0x0($s0)
    ctx->pc = 0x1426e0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 0));
    // 0x1426e4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1426e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x1426e8: 0x96240010  lhu         $a0, 0x10($s1)
    ctx->pc = 0x1426e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1426ec: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1426ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1426f0: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x1426f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1426f4: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1426F4u;
    {
        const bool branch_taken_0x1426f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1426f4) {
            ctx->pc = 0x142748u;
            goto label_142748;
        }
    }
    ctx->pc = 0x1426FCu;
    // 0x1426fc: 0x0  nop
    ctx->pc = 0x1426fcu;
    // NOP
label_142700:
    // 0x142700: 0x96240010  lhu         $a0, 0x10($s1)
    ctx->pc = 0x142700u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x142704: 0x96230012  lhu         $v1, 0x12($s1)
    ctx->pc = 0x142704u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x142708: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x142708u;
    {
        const bool branch_taken_0x142708 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x142708) {
            ctx->pc = 0x142760u;
            goto label_142760;
        }
    }
    ctx->pc = 0x142710u;
label_142710:
    // 0x142710: 0x8ea60000  lw          $a2, 0x0($s5)
    ctx->pc = 0x142710u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x142714: 0x30c3000c  andi        $v1, $a2, 0xC
    ctx->pc = 0x142714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)12);
    // 0x142718: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x142718u;
    {
        const bool branch_taken_0x142718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x142718) {
            ctx->pc = 0x142778u;
            goto label_142778;
        }
    }
    ctx->pc = 0x142720u;
label_142720:
    // 0x142720: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x142720u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x142724: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x142724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x142728: 0x30c3000c  andi        $v1, $a2, 0xC
    ctx->pc = 0x142728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)12);
    // 0x14272c: 0x0  nop
    ctx->pc = 0x14272cu;
    // NOP
    // 0x142730: 0x0  nop
    ctx->pc = 0x142730u;
    // NOP
    // 0x142734: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x142734u;
    {
        const bool branch_taken_0x142734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x142734) {
            ctx->pc = 0x142720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142720;
        }
    }
    ctx->pc = 0x14273Cu;
    // 0x14273c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x14273Cu;
    {
        const bool branch_taken_0x14273c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14273c) {
            ctx->pc = 0x142778u;
            goto label_142778;
        }
    }
    ctx->pc = 0x142744u;
    // 0x142744: 0x0  nop
    ctx->pc = 0x142744u;
    // NOP
label_142748:
    // 0x142748: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x142748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14274c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x14274cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142750: 0xc050aa4  jal         func_142A90
    ctx->pc = 0x142750u;
    SET_GPR_U32(ctx, 31, 0x142758u);
    ctx->pc = 0x142754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142750u;
    // 0x142754: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A90u, 0x142750u, 0x142758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142758u;
label_142758:
    // 0x142758: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x142758u;
    {
        const bool branch_taken_0x142758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142758) {
            ctx->pc = 0x142700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142700;
        }
    }
    ctx->pc = 0x142760u;
label_142760:
    // 0x142760: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x142760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142764: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x142764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142768: 0xc050a08  jal         func_142820
    ctx->pc = 0x142768u;
    SET_GPR_U32(ctx, 31, 0x142770u);
    ctx->pc = 0x14276Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142768u;
    // 0x14276c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142820u, 0x142768u, 0x142770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142770u;
label_142770:
    // 0x142770: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x142770u;
    {
        const bool branch_taken_0x142770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142770) {
            ctx->pc = 0x142710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142710;
        }
    }
    ctx->pc = 0x142778u;
label_142778:
    // 0x142778: 0x8ea50008  lw          $a1, 0x8($s5)
    ctx->pc = 0x142778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x14277c: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x14277Cu;
    {
        const bool branch_taken_0x14277c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x14277c) {
            ctx->pc = 0x1427A8u;
            goto label_1427a8;
        }
    }
    ctx->pc = 0x142784u;
    // 0x142784: 0xc52023  subu        $a0, $a2, $a1
    ctx->pc = 0x142784u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x142788: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x142788u;
    {
        const bool branch_taken_0x142788 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x14278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142788u;
        // 0x14278c: 0x41903  sra         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142788) {
            ctx->pc = 0x142798u;
            goto label_142798;
        }
    }
    ctx->pc = 0x142790u;
    // 0x142790: 0x2483000f  addiu       $v1, $a0, 0xF
    ctx->pc = 0x142790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x142794: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x142794u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
label_142798:
    // 0x142798: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x142798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x14279c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x14279cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1427a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1427a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1427a4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1427a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_1427a8:
    // 0x1427a8: 0xaea60000  sw          $a2, 0x0($s5)
    ctx->pc = 0x1427a8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 6));
    // 0x1427ac: 0xaea00008  sw          $zero, 0x8($s5)
    ctx->pc = 0x1427acu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0));
    // 0x1427b0: 0x3c033000  lui         $v1, 0x3000
    ctx->pc = 0x1427b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12288 << 16));
    // 0x1427b4: 0x8ea80000  lw          $t0, 0x0($s5)
    ctx->pc = 0x1427b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1427b8: 0x34660002  ori         $a2, $v1, 0x2
    ctx->pc = 0x1427b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1427bc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1427bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1427c0: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x1427c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x1427c4: 0x34640002  ori         $a0, $v1, 0x2
    ctx->pc = 0x1427c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1427c8: 0x24a59010  addiu       $a1, $a1, -0x6FF0
    ctx->pc = 0x1427c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938640));
    // 0x1427cc: 0x3c031300  lui         $v1, 0x1300
    ctx->pc = 0x1427ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4864 << 16));
    // 0x1427d0: 0x25070010  addiu       $a3, $t0, 0x10
    ctx->pc = 0x1427d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x1427d4: 0xaea70000  sw          $a3, 0x0($s5)
    ctx->pc = 0x1427d4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 7));
    // 0x1427d8: 0xad060000  sw          $a2, 0x0($t0)
    ctx->pc = 0x1427d8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 6));
    // 0x1427dc: 0xad050004  sw          $a1, 0x4($t0)
    ctx->pc = 0x1427dcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 5));
    // 0x1427e0: 0xad000008  sw          $zero, 0x8($t0)
    ctx->pc = 0x1427e0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 0));
    // 0x1427e4: 0xad04000c  sw          $a0, 0xC($t0)
    ctx->pc = 0x1427e4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 4));
    // 0x1427e8: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x1427E8u;
    {
        const bool branch_taken_0x1427e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1427ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1427E8u;
        // 0x1427ec: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1427e8) {
            ctx->pc = 0x142608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142608;
        }
    }
    ctx->pc = 0x1427F0u;
label_1427f0:
    // 0x1427f0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1427f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1427f4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1427f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1427f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1427f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1427fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1427fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x142800: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x142800u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x142804: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x142804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x142808: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x142808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14280c: 0x3e00008  jr          $ra
    ctx->pc = 0x14280Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x142810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14280Cu;
        // 0x142810: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14280Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142814u;
    // 0x142814: 0x0  nop
    ctx->pc = 0x142814u;
    // NOP
    // 0x142818: 0x0  nop
    ctx->pc = 0x142818u;
    // NOP
    // 0x14281c: 0x0  nop
    ctx->pc = 0x14281cu;
    // NOP
    ctx->pc = 0x142820u;
}
