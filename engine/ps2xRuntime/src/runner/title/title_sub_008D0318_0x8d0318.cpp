#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D0318
// Address: 0x8d0318 - 0x8d04d0
void title_sub_008D0318_0x8d0318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D0318_0x8d0318");
#endif

    switch (ctx->pc) {
        case 0x8d0360u: goto label_8d0360;
        case 0x8d0368u: goto label_8d0368;
        case 0x8d037cu: goto label_8d037c;
        case 0x8d0384u: goto label_8d0384;
        case 0x8d038cu: goto label_8d038c;
        case 0x8d0394u: goto label_8d0394;
        case 0x8d03a0u: goto label_8d03a0;
        case 0x8d03a8u: goto label_8d03a8;
        case 0x8d03b0u: goto label_8d03b0;
        case 0x8d0400u: goto label_8d0400;
        case 0x8d0408u: goto label_8d0408;
        case 0x8d0414u: goto label_8d0414;
        case 0x8d0430u: goto label_8d0430;
        case 0x8d0444u: goto label_8d0444;
        case 0x8d0454u: goto label_8d0454;
        case 0x8d0468u: goto label_8d0468;
        case 0x8d0478u: goto label_8d0478;
        default: break;
    }

    ctx->pc = 0x8d0318u;

    // 0x8d0318: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x8d0318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x8d031c: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8d031cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8d0320: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8d0320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8d0324: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x8d0324u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0328: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8d0328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8d032c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x8d032cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d0330: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x8d0330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x8d0334: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8d0334u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0338: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8d0338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8d033c: 0x8e300040  lw          $s0, 0x40($s1)
    ctx->pc = 0x8d033cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x8d0340: 0x8e0600ec  lw          $a2, 0xEC($s0)
    ctx->pc = 0x8d0340u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x8d0344: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x8d0344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x8d0348: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8D0348u;
    {
        const bool branch_taken_0x8d0348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D034Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0348u;
        // 0x8d034c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0348) {
            ctx->pc = 0x8D0368u;
            goto label_8d0368;
        }
    }
    ctx->pc = 0x8D0350u;
    // 0x8d0350: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8d0350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8d0354: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8d0354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0358: 0xc235556  jal         func_8D5558
    ctx->pc = 0x8D0358u;
    SET_GPR_U32(ctx, 31, 0x8D0360u);
    ctx->pc = 0x8D035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0358u;
    // 0x8d035c: 0x24a565f0  addiu       $a1, $a1, 0x65F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5558u, 0x8D0358u, 0x8D0360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0360u;
label_8d0360:
    // 0x8d0360: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x8D0360u;
    {
        const bool branch_taken_0x8d0360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0360u;
        // 0x8d0364: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0360) {
            ctx->pc = 0x8D04B0u;
            goto label_8d04b0;
        }
    }
    ctx->pc = 0x8D0368u;
label_8d0368:
    // 0x8d0368: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x8d0368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x8d036c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8D036Cu;
    {
        const bool branch_taken_0x8d036c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D036Cu;
        // 0x8d0370: 0x3c04008d  lui         $a0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d036c) {
            ctx->pc = 0x8D0394u;
            goto label_8d0394;
        }
    }
    ctx->pc = 0x8D0374u;
    // 0x8d0374: 0xc042012  jal         func_108048
    ctx->pc = 0x8D0374u;
    SET_GPR_U32(ctx, 31, 0x8D037Cu);
    ctx->pc = 0x8D0378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0374u;
    // 0x8d0378: 0x24846630  addiu       $a0, $a0, 0x6630 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x8D0374u, 0x8D037Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D037Cu;
label_8d037c:
    // 0x8d037c: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x8D037Cu;
    {
        const bool branch_taken_0x8d037c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D037Cu;
        // 0x8d0380: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d037c) {
            ctx->pc = 0x8D04B0u;
            goto label_8d04b0;
        }
    }
    ctx->pc = 0x8D0384u;
label_8d0384:
    // 0x8d0384: 0xc042012  jal         func_108048
    ctx->pc = 0x8D0384u;
    SET_GPR_U32(ctx, 31, 0x8D038Cu);
    ctx->pc = 0x8D0388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0384u;
    // 0x8d0388: 0x24846670  addiu       $a0, $a0, 0x6670 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x8D0384u, 0x8D038Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D038Cu;
label_8d038c:
    // 0x8d038c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x8D038Cu;
    {
        const bool branch_taken_0x8d038c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D038Cu;
        // 0x8d0390: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d038c) {
            ctx->pc = 0x8D04B0u;
            goto label_8d04b0;
        }
    }
    ctx->pc = 0x8D0394u;
label_8d0394:
    // 0x8d0394: 0xae000834  sw          $zero, 0x834($s0)
    ctx->pc = 0x8d0394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2100), GPR_U32(ctx, 0));
    // 0x8d0398: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x8d0398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8d039c: 0x0  nop
    ctx->pc = 0x8d039cu;
    // NOP
label_8d03a0:
    // 0x8d03a0: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x8D03A0u;
    {
        const bool branch_taken_0x8d03a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D03A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D03A0u;
        // 0x8d03a4: 0x2e420005  sltiu       $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d03a0) {
            ctx->pc = 0x8D03E0u;
            goto label_8d03e0;
        }
    }
    ctx->pc = 0x8D03A8u;
label_8d03a8:
    // 0x8d03a8: 0xc233e9e  jal         func_8CFA78
    ctx->pc = 0x8D03A8u;
    SET_GPR_U32(ctx, 31, 0x8D03B0u);
    ctx->pc = 0x8D03ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D03A8u;
    // 0x8d03ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA78u, 0x8D03A8u, 0x8D03B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D03B0u;
label_8d03b0:
    // 0x8d03b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x8d03b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d03b4: 0x640003e  bltz        $s2, . + 4 + (0x3E << 2)
    ctx->pc = 0x8D03B4u;
    {
        const bool branch_taken_0x8d03b4 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x8D03B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D03B4u;
        // 0x8d03b8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d03b4) {
            ctx->pc = 0x8D04B0u;
            goto label_8d04b0;
        }
    }
    ctx->pc = 0x8D03BCu;
    // 0x8d03bc: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x8D03BCu;
    {
        const bool branch_taken_0x8d03bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D03C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D03BCu;
        // 0x8d03c0: 0x2e420005  sltiu       $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d03bc) {
            ctx->pc = 0x8D03E0u;
            goto label_8d03e0;
        }
    }
    ctx->pc = 0x8D03C4u;
    // 0x8d03c4: 0x8e030184  lw          $v1, 0x184($s0)
    ctx->pc = 0x8d03c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x8d03c8: 0x8e0200e8  lw          $v0, 0xE8($s0)
    ctx->pc = 0x8d03c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x8d03cc: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D03CCu;
    {
        const bool branch_taken_0x8d03cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D03D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D03CCu;
        // 0x8d03d0: 0x2e420005  sltiu       $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d03cc) {
            ctx->pc = 0x8D03E0u;
            goto label_8d03e0;
        }
    }
    ctx->pc = 0x8D03D4u;
    // 0x8d03d4: 0x8e020858  lw          $v0, 0x858($s0)
    ctx->pc = 0x8d03d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2136)));
    // 0x8d03d8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x8D03D8u;
    {
        const bool branch_taken_0x8d03d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D03DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D03D8u;
        // 0x8d03dc: 0x2e420005  sltiu       $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d03d8) {
            ctx->pc = 0x8D03A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d03a8;
        }
    }
    ctx->pc = 0x8D03E0u;
label_8d03e0:
    // 0x8d03e0: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x8D03E0u;
    {
        const bool branch_taken_0x8d03e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D03E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D03E0u;
        // 0x8d03e4: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d03e0) {
            ctx->pc = 0x8D0488u;
            goto label_8d0488;
        }
    }
    ctx->pc = 0x8D03E8u;
    // 0x8d03e8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x8d03e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x8d03ec: 0x24426690  addiu       $v0, $v0, 0x6690
    ctx->pc = 0x8d03ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26256));
    // 0x8d03f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8d03f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8d03f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x8d03f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d03f8: 0x800008  jr          $a0
    ctx->pc = 0x8D03F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x8D0400u: goto label_8d0400;
            case 0x8D0414u: goto label_8d0414;
            case 0x8D0444u: goto label_8d0444;
            case 0x8D0468u: goto label_8d0468;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D03F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8D0400u;
label_8d0400:
    // 0x8d0400: 0xc2346e2  jal         func_8D1B88
    ctx->pc = 0x8D0400u;
    SET_GPR_U32(ctx, 31, 0x8D0408u);
    ctx->pc = 0x8D0404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0400u;
    // 0x8d0404: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1B88u, 0x8D0400u, 0x8D0408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0408u;
label_8d0408:
    // 0x8d0408: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8d0408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d040c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x8D040Cu;
    {
        const bool branch_taken_0x8d040c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D040Cu;
        // 0x8d0410: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d040c) {
            ctx->pc = 0x8D0488u;
            goto label_8d0488;
        }
    }
    ctx->pc = 0x8D0414u;
label_8d0414:
    // 0x8d0414: 0xae0000bc  sw          $zero, 0xBC($s0)
    ctx->pc = 0x8d0414u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 0));
    // 0x8d0418: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8d0418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d041c: 0xae0000b8  sw          $zero, 0xB8($s0)
    ctx->pc = 0x8d041cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 0));
    // 0x8d0420: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8d0420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0424: 0xae0000b4  sw          $zero, 0xB4($s0)
    ctx->pc = 0x8d0424u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
    // 0x8d0428: 0xc2343a8  jal         func_8D0EA0
    ctx->pc = 0x8D0428u;
    SET_GPR_U32(ctx, 31, 0x8D0430u);
    ctx->pc = 0x8D042Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0428u;
    // 0x8d042c: 0x8e0600a8  lw          $a2, 0xA8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0EA0u, 0x8D0428u, 0x8D0430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0430u;
label_8d0430:
    // 0x8d0430: 0x8e0300b4  lw          $v1, 0xB4($s0)
    ctx->pc = 0x8d0430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x8d0434: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x8d0434u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0438: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8d0438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8d043c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x8D043Cu;
    {
        const bool branch_taken_0x8d043c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D043Cu;
        // 0x8d0440: 0xae0300b4  sw          $v1, 0xB4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d043c) {
            ctx->pc = 0x8D0488u;
            goto label_8d0488;
        }
    }
    ctx->pc = 0x8D0444u;
label_8d0444:
    // 0x8d0444: 0x8e0500b8  lw          $a1, 0xB8($s0)
    ctx->pc = 0x8d0444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x8d0448: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8d0448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d044c: 0xc2343a8  jal         func_8D0EA0
    ctx->pc = 0x8D044Cu;
    SET_GPR_U32(ctx, 31, 0x8D0454u);
    ctx->pc = 0x8D0450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D044Cu;
    // 0x8d0450: 0x8e0600ac  lw          $a2, 0xAC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0EA0u, 0x8D044Cu, 0x8D0454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0454u;
label_8d0454:
    // 0x8d0454: 0x8e0300b8  lw          $v1, 0xB8($s0)
    ctx->pc = 0x8d0454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x8d0458: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x8d0458u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d045c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8d045cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8d0460: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x8D0460u;
    {
        const bool branch_taken_0x8d0460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0460u;
        // 0x8d0464: 0xae0300b8  sw          $v1, 0xB8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0460) {
            ctx->pc = 0x8D0488u;
            goto label_8d0488;
        }
    }
    ctx->pc = 0x8D0468u;
label_8d0468:
    // 0x8d0468: 0x8e0500bc  lw          $a1, 0xBC($s0)
    ctx->pc = 0x8d0468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x8d046c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8d046cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0470: 0xc2343a8  jal         func_8D0EA0
    ctx->pc = 0x8D0470u;
    SET_GPR_U32(ctx, 31, 0x8D0478u);
    ctx->pc = 0x8D0474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0470u;
    // 0x8d0474: 0x8e0600b0  lw          $a2, 0xB0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0EA0u, 0x8D0470u, 0x8D0478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0478u;
label_8d0478:
    // 0x8d0478: 0x8e0300bc  lw          $v1, 0xBC($s0)
    ctx->pc = 0x8d0478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x8d047c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x8d047cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d0480: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8d0480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8d0484: 0xae0300bc  sw          $v1, 0xBC($s0)
    ctx->pc = 0x8d0484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 3));
label_8d0488:
    // 0x8d0488: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x8d0488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x8d048c: 0x1440ffbd  bnez        $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x8D048Cu;
    {
        const bool branch_taken_0x8d048c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D0490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D048Cu;
        // 0x8d0490: 0x3c04008d  lui         $a0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d048c) {
            ctx->pc = 0x8D0384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d0384;
        }
    }
    ctx->pc = 0x8D0494u;
    // 0x8d0494: 0x8e020834  lw          $v0, 0x834($s0)
    ctx->pc = 0x8d0494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2100)));
    // 0x8d0498: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8D0498u;
    {
        const bool branch_taken_0x8d0498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0498u;
        // 0x8d049c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0498) {
            ctx->pc = 0x8D04B0u;
            goto label_8d04b0;
        }
    }
    ctx->pc = 0x8D04A0u;
    // 0x8d04a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8d04a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8d04a4: 0x1040ffbe  beqz        $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x8D04A4u;
    {
        const bool branch_taken_0x8d04a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D04A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D04A4u;
        // 0x8d04a8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d04a4) {
            ctx->pc = 0x8D03A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d03a0;
        }
    }
    ctx->pc = 0x8D04ACu;
    // 0x8d04ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d04acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d04b0:
    // 0x8d04b0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x8d04b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8d04b4: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x8d04b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8d04b8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8d04b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8d04bc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8d04bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8d04c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8d04c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d04c4: 0x3e00008  jr          $ra
    ctx->pc = 0x8D04C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D04C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D04C4u;
        // 0x8d04c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D04C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D04CCu;
    // 0x8d04cc: 0x0  nop
    ctx->pc = 0x8d04ccu;
    // NOP
    ctx->pc = 0x8d04d0u;
}
