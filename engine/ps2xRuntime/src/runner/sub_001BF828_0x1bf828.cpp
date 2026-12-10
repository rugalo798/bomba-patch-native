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

// Function: sub_001BF828
// Address: 0x1bf828 - 0x1bf980
void sub_001BF828_0x1bf828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF828_0x1bf828");
#endif

    switch (ctx->pc) {
        case 0x1bf878u: goto label_1bf878;
        case 0x1bf89cu: goto label_1bf89c;
        case 0x1bf8b0u: goto label_1bf8b0;
        case 0x1bf8f0u: goto label_1bf8f0;
        case 0x1bf928u: goto label_1bf928;
        case 0x1bf958u: goto label_1bf958;
        default: break;
    }

    ctx->pc = 0x1bf828u;

    // 0x1bf828: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bf828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1bf82c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bf82cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bf830: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1bf830u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf834: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bf834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bf838: 0x108943  sra         $s1, $s0, 5
    ctx->pc = 0x1bf838u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 16), 5));
    // 0x1bf83c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bf83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bf840: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bf840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1bf844: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1bf844u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf848: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1bf848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1bf84c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1bf84cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf850: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bf850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1bf854: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1bf854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1bf858: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x1bf858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1bf85c: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x1bf85cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1bf860: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1bf860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1bf864: 0x24720001  addiu       $s2, $v1, 0x1
    ctx->pc = 0x1bf864u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bf868: 0xd2102a  slt         $v0, $a2, $s2
    ctx->pc = 0x1bf868u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1bf86c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BF86Cu;
    {
        const bool branch_taken_0x1bf86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF86Cu;
        // 0x1bf870: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf86c) {
            ctx->pc = 0x1BF894u;
            goto label_1bf894;
        }
    }
    ctx->pc = 0x1BF874u;
    // 0x1bf874: 0x0  nop
    ctx->pc = 0x1bf874u;
    // NOP
label_1bf878:
    // 0x1bf878: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x1bf878u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1bf87c: 0xd2102a  slt         $v0, $a2, $s2
    ctx->pc = 0x1bf87cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1bf880: 0x0  nop
    ctx->pc = 0x1bf880u;
    // NOP
    // 0x1bf884: 0x0  nop
    ctx->pc = 0x1bf884u;
    // NOP
    // 0x1bf888: 0x0  nop
    ctx->pc = 0x1bf888u;
    // NOP
    // 0x1bf88c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BF88Cu;
    {
        const bool branch_taken_0x1bf88c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF88Cu;
        // 0x1bf890: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf88c) {
            ctx->pc = 0x1BF878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf878;
        }
    }
    ctx->pc = 0x1BF894u;
label_1bf894:
    // 0x1bf894: 0xc06fc24  jal         func_1BF090
    ctx->pc = 0x1BF894u;
    SET_GPR_U32(ctx, 31, 0x1BF89Cu);
    ctx->pc = 0x1BF898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF894u;
    // 0x1bf898: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF090u, 0x1BF894u, 0x1BF89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF89Cu;
label_1bf89c:
    // 0x1bf89c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1bf89cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf8a0: 0x1a20000a  blez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1BF8A0u;
    {
        const bool branch_taken_0x1bf8a0 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x1BF8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF8A0u;
        // 0x1bf8a4: 0x26870014  addiu       $a3, $s4, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf8a0) {
            ctx->pc = 0x1BF8CCu;
            goto label_1bf8cc;
        }
    }
    ctx->pc = 0x1BF8A8u;
    // 0x1bf8a8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1bf8a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf8ac: 0x0  nop
    ctx->pc = 0x1bf8acu;
    // NOP
label_1bf8b0:
    // 0x1bf8b0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1bf8b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1bf8b4: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1bf8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1bf8b8: 0x0  nop
    ctx->pc = 0x1bf8b8u;
    // NOP
    // 0x1bf8bc: 0x0  nop
    ctx->pc = 0x1bf8bcu;
    // NOP
    // 0x1bf8c0: 0x0  nop
    ctx->pc = 0x1bf8c0u;
    // NOP
    // 0x1bf8c4: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BF8C4u;
    {
        const bool branch_taken_0x1bf8c4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF8C4u;
        // 0x1bf8c8: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf8c4) {
            ctx->pc = 0x1BF8B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf8b0;
        }
    }
    ctx->pc = 0x1BF8CCu;
label_1bf8cc:
    // 0x1bf8cc: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x1bf8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1bf8d0: 0x26640014  addiu       $a0, $s3, 0x14
    ctx->pc = 0x1bf8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x1bf8d4: 0x3210001f  andi        $s0, $s0, 0x1F
    ctx->pc = 0x1bf8d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)31);
    // 0x1bf8d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1bf8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1bf8dc: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BF8DCu;
    {
        const bool branch_taken_0x1bf8dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF8DCu;
        // 0x1bf8e0: 0x823021  addu        $a2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf8dc) {
            ctx->pc = 0x1BF928u;
            goto label_1bf928;
        }
    }
    ctx->pc = 0x1BF8E4u;
    // 0x1bf8e4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1bf8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1bf8e8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1bf8e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf8ec: 0x502823  subu        $a1, $v0, $s0
    ctx->pc = 0x1bf8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1bf8f0:
    // 0x1bf8f0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1bf8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bf8f4: 0x2021004  sllv        $v0, $v0, $s0
    ctx->pc = 0x1bf8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x1bf8f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1bf8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1bf8fc: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1bf8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1bf900: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1bf900u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1bf904: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bf904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bf908: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1bf908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1bf90c: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x1bf90cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1bf910: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1BF910u;
    {
        const bool branch_taken_0x1bf910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF910u;
        // 0x1bf914: 0xa31806  srlv        $v1, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf910) {
            ctx->pc = 0x1BF8F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf8f0;
        }
    }
    ctx->pc = 0x1BF918u;
    // 0x1bf918: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1BF918u;
    {
        const bool branch_taken_0x1bf918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF918u;
        // 0x1bf91c: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf918) {
            ctx->pc = 0x1BF944u;
            goto label_1bf944;
        }
    }
    ctx->pc = 0x1BF920u;
    // 0x1bf920: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1BF920u;
    {
        const bool branch_taken_0x1bf920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF920u;
        // 0x1bf924: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf920) {
            ctx->pc = 0x1BF944u;
            goto label_1bf944;
        }
    }
    ctx->pc = 0x1BF928u;
label_1bf928:
    // 0x1bf928: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1bf928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bf92c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1bf92cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1bf930: 0x86182b  sltu        $v1, $a0, $a2
    ctx->pc = 0x1bf930u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1bf934: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1bf934u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1bf938: 0x0  nop
    ctx->pc = 0x1bf938u;
    // NOP
    // 0x1bf93c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BF93Cu;
    {
        const bool branch_taken_0x1bf93c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF93Cu;
        // 0x1bf940: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf93c) {
            ctx->pc = 0x1BF928u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf928;
        }
    }
    ctx->pc = 0x1BF944u;
label_1bf944:
    // 0x1bf944: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x1bf944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1bf948: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1bf948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf94c: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x1bf94cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    // 0x1bf950: 0xc06fc4e  jal         func_1BF138
    ctx->pc = 0x1BF950u;
    SET_GPR_U32(ctx, 31, 0x1BF958u);
    ctx->pc = 0x1BF954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF950u;
    // 0x1bf954: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF138u, 0x1BF950u, 0x1BF958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF958u;
label_1bf958:
    // 0x1bf958: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1bf958u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf95c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bf95cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf960: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bf960u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bf964: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bf964u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bf968: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bf968u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bf96c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bf96cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bf970: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1bf970u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bf974: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1bf974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bf978: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF978u;
        // 0x1bf97c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF980u;
}
