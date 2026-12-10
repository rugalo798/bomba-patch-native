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

// Function: sub_00155728
// Address: 0x155728 - 0x155928
void sub_00155728_0x155728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00155728_0x155728");
#endif

    switch (ctx->pc) {
        case 0x15575cu: goto label_15575c;
        case 0x155830u: goto label_155830;
        case 0x1558a4u: goto label_1558a4;
        default: break;
    }

    ctx->pc = 0x155728u;

    // 0x155728: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x155728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15572c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x15572cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x155730: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x155730u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155734: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x155734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x155738: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x155738u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15573c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x15573cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155740: 0x27a70001  addiu       $a3, $sp, 0x1
    ctx->pc = 0x155740u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x155744: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x155744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x155748: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x155748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15574c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x15574cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x155750: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x155750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x155754: 0xc0555ac  jal         func_1556B0
    ctx->pc = 0x155754u;
    SET_GPR_U32(ctx, 31, 0x15575Cu);
    ctx->pc = 0x155758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155754u;
    // 0x155758: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1556B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1556B0u, 0x155754u, 0x15575Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15575Cu;
label_15575c:
    // 0x15575c: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x15575Cu;
    {
        const bool branch_taken_0x15575c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x155760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15575Cu;
        // 0x155760: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15575c) {
            ctx->pc = 0x155840u;
            goto label_155840;
        }
    }
    ctx->pc = 0x155764u;
    // 0x155764: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x155764u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x155768: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x155768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x15576c: 0x54400030  bnel        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x15576Cu;
    {
        const bool branch_taken_0x15576c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15576c) {
            ctx->pc = 0x155770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15576Cu;
            // 0x155770: 0xa6600002  sh          $zero, 0x2($s3) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x155830u;
            goto label_155830;
        }
    }
    ctx->pc = 0x155774u;
    // 0x155774: 0x2a230020  slti        $v1, $s1, 0x20
    ctx->pc = 0x155774u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x155778: 0x14600031  bnez        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x155778u;
    {
        const bool branch_taken_0x155778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155778u;
        // 0x15577c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155778) {
            ctx->pc = 0x155840u;
            goto label_155840;
        }
    }
    ctx->pc = 0x155780u;
    // 0x155780: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x155780u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x155784: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x155784u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x155788: 0x2406ff00  addiu       $a2, $zero, -0x100
    ctx->pc = 0x155788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x15578c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x15578cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x155790: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x155790u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x155794: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x155794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x155798: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x155798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15579c: 0x14650028  bne         $v1, $a1, . + 4 + (0x28 << 2)
    ctx->pc = 0x15579Cu;
    {
        const bool branch_taken_0x15579c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1557A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15579Cu;
        // 0x1557a0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15579c) {
            ctx->pc = 0x155840u;
            goto label_155840;
        }
    }
    ctx->pc = 0x1557A4u;
    // 0x1557a4: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x1557a4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1557a8: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x1557a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1557ac: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x1557acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x1557b0: 0x862024  and         $a0, $a0, $a2
    ctx->pc = 0x1557b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x1557b4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1557b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1557b8: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1557b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1557bc: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x1557bcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1557c0: 0x2863001c  slti        $v1, $v1, 0x1C
    ctx->pc = 0x1557c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x1557c4: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1557C4u;
    {
        const bool branch_taken_0x1557c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1557C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1557C4u;
        // 0x1557c8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1557c4) {
            ctx->pc = 0x155840u;
            goto label_155840;
        }
    }
    ctx->pc = 0x1557CCu;
    // 0x1557cc: 0x96020018  lhu         $v0, 0x18($s0)
    ctx->pc = 0x1557ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1557d0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1557d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1557d4: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x1557d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x1557d8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x1557d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x1557dc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1557dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1557e0: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x1557e0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1557e4: 0x9603001a  lhu         $v1, 0x1A($s0)
    ctx->pc = 0x1557e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x1557e8: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x1557e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1557ec: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x1557ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x1557f0: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x1557f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x1557f4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1557f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1557f8: 0xa6630000  sh          $v1, 0x0($s3)
    ctx->pc = 0x1557f8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1557fc: 0x9602001c  lhu         $v0, 0x1C($s0)
    ctx->pc = 0x1557fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x155800: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x155800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x155804: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x155804u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x155808: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x155808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x15580c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x15580cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x155810: 0xa6420002  sh          $v0, 0x2($s2)
    ctx->pc = 0x155810u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x155814: 0x9603001e  lhu         $v1, 0x1E($s0)
    ctx->pc = 0x155814u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x155818: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x155818u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x15581c: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x15581cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x155820: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x155820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x155824: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x155824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x155828: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x155828u;
    {
        const bool branch_taken_0x155828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155828u;
        // 0x15582c: 0xa6630002  sh          $v1, 0x2($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155828) {
            ctx->pc = 0x15583Cu;
            goto label_15583c;
        }
    }
    ctx->pc = 0x155830u;
label_155830:
    // 0x155830: 0xa6400002  sh          $zero, 0x2($s2)
    ctx->pc = 0x155830u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x155834: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x155834u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x155838: 0xa6400000  sh          $zero, 0x0($s2)
    ctx->pc = 0x155838u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
label_15583c:
    // 0x15583c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15583cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_155840:
    // 0x155840: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x155840u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x155844: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x155844u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x155848: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x155848u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15584c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x15584cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155850: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x155850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x155854: 0x3e00008  jr          $ra
    ctx->pc = 0x155854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x155858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155854u;
        // 0x155858: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15585Cu;
    // 0x15585c: 0x0  nop
    ctx->pc = 0x15585cu;
    // NOP
    // 0x155860: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x155860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x155864: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x155864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x155868: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x155868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15586c: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x15586cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x155870: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x155870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155874: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x155874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x155878: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x155878u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15587c: 0x27a20014  addiu       $v0, $sp, 0x14
    ctx->pc = 0x15587cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x155880: 0x27a80012  addiu       $t0, $sp, 0x12
    ctx->pc = 0x155880u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x155884: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x155884u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x155888: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x155888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x15588c: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x15588cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x155890: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x155890u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x155894: 0x27ab0024  addiu       $t3, $sp, 0x24
    ctx->pc = 0x155894u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x155898: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x155898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x15589c: 0xc05564a  jal         func_155928
    ctx->pc = 0x15589Cu;
    SET_GPR_U32(ctx, 31, 0x1558A4u);
    ctx->pc = 0x1558A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15589Cu;
    // 0x1558a0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155928u, 0x15589Cu, 0x1558A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1558A4u;
label_1558a4:
    // 0x1558a4: 0x87a40010  lh          $a0, 0x10($sp)
    ctx->pc = 0x1558a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1558a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1558a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1558ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1558acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1558b0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1558B0u;
    {
        const bool branch_taken_0x1558b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1558B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1558B0u;
        // 0x1558b4: 0x97a50010  lhu         $a1, 0x10($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1558b0) {
            ctx->pc = 0x1558C0u;
            goto label_1558c0;
        }
    }
    ctx->pc = 0x1558B8u;
    // 0x1558b8: 0xa7a00010  sh          $zero, 0x10($sp)
    ctx->pc = 0x1558b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x1558bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1558bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1558c0:
    // 0x1558c0: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1558C0u;
    {
        const bool branch_taken_0x1558c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1558C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1558C0u;
        // 0x1558c4: 0xa6050000  sh          $a1, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1558c0) {
            ctx->pc = 0x155908u;
            goto label_155908;
        }
    }
    ctx->pc = 0x1558C8u;
    // 0x1558c8: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1558c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1558cc: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x1558ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1558d0: 0x28a40000  slti        $a0, $a1, 0x0
    ctx->pc = 0x1558d0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1558d4: 0x24a807ff  addiu       $t0, $a1, 0x7FF
    ctx->pc = 0x1558d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 2047));
    // 0x1558d8: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x1558d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1558dc: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x1558dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1558e0: 0x104180b  movn        $v1, $t0, $a0
    ctx->pc = 0x1558e0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 8));
    // 0x1558e4: 0x31ac3  sra         $v1, $v1, 11
    ctx->pc = 0x1558e4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 11));
    // 0x1558e8: 0x322c0  sll         $a0, $v1, 11
    ctx->pc = 0x1558e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x1558ec: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x1558ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1558f0: 0xe33823  subu        $a3, $a3, $v1
    ctx->pc = 0x1558f0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1558f4: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x1558f4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1558f8: 0xae460000  sw          $a2, 0x0($s2)
    ctx->pc = 0x1558f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 6));
    // 0x1558fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1558FCu;
    {
        const bool branch_taken_0x1558fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1558FCu;
        // 0x155900: 0xae270000  sw          $a3, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1558fc) {
            ctx->pc = 0x155910u;
            goto label_155910;
        }
    }
    ctx->pc = 0x155904u;
    // 0x155904: 0x0  nop
    ctx->pc = 0x155904u;
    // NOP
label_155908:
    // 0x155908: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x155908u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x15590c: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x15590cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_155910:
    // 0x155910: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x155910u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x155914: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x155914u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x155918: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x155918u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15591c: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x15591cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x155920: 0x3e00008  jr          $ra
    ctx->pc = 0x155920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x155924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155920u;
        // 0x155924: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155928u;
}
