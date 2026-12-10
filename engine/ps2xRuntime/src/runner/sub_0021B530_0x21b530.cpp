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

// Function: sub_0021B530
// Address: 0x21b530 - 0x21b730
void sub_0021B530_0x21b530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B530_0x21b530");
#endif

    switch (ctx->pc) {
        case 0x21b550u: goto label_21b550;
        case 0x21b558u: goto label_21b558;
        case 0x21b59cu: goto label_21b59c;
        case 0x21b6ccu: goto label_21b6cc;
        case 0x21b6d4u: goto label_21b6d4;
        case 0x21b6e4u: goto label_21b6e4;
        case 0x21b708u: goto label_21b708;
        case 0x21b710u: goto label_21b710;
        case 0x21b718u: goto label_21b718;
        case 0x21b720u: goto label_21b720;
        default: break;
    }

    ctx->pc = 0x21b530u;

label_21b530:
    // 0x21b530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21b530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21b534: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x21b534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x21b538: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x21b538u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x21b53c: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x21B53Cu;
    {
        const bool branch_taken_0x21b53c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B53Cu;
        // 0x21b540: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b53c) {
            ctx->pc = 0x21B558u;
            goto label_21b558;
        }
    }
    ctx->pc = 0x21B544u;
    // 0x21b544: 0x28610039  slti        $at, $v1, 0x39
    ctx->pc = 0x21b544u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x21b548: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B548u;
    {
        const bool branch_taken_0x21b548 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b548) {
            ctx->pc = 0x21B558u;
            goto label_21b558;
        }
    }
    ctx->pc = 0x21B550u;
label_21b550:
    // 0x21b550: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x21B550u;
    {
        const bool branch_taken_0x21b550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B550u;
        // 0x21b554: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b550) {
            ctx->pc = 0x21B720u;
            goto label_21b720;
        }
    }
    ctx->pc = 0x21B558u;
label_21b558:
    // 0x21b558: 0x286200ca  slti        $v0, $v1, 0xCA
    ctx->pc = 0x21b558u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x21b55c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B55Cu;
    {
        const bool branch_taken_0x21b55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b55c) {
            ctx->pc = 0x21B570u;
            goto label_21b570;
        }
    }
    ctx->pc = 0x21B564u;
    // 0x21b564: 0x286100db  slti        $at, $v1, 0xDB
    ctx->pc = 0x21b564u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x21b568: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x21B568u;
    {
        const bool branch_taken_0x21b568 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b568) {
            ctx->pc = 0x21B550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b550;
        }
    }
    ctx->pc = 0x21B570u;
label_21b570:
    // 0x21b570: 0x24020110  addiu       $v0, $zero, 0x110
    ctx->pc = 0x21b570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x21b574: 0x1062fff6  beq         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x21B574u;
    {
        const bool branch_taken_0x21b574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b574) {
            ctx->pc = 0x21B550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b550;
        }
    }
    ctx->pc = 0x21B57Cu;
    // 0x21b57c: 0x28620039  slti        $v0, $v1, 0x39
    ctx->pc = 0x21b57cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x21b580: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21B580u;
    {
        const bool branch_taken_0x21b580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b580) {
            ctx->pc = 0x21B59Cu;
            goto label_21b59c;
        }
    }
    ctx->pc = 0x21B588u;
    // 0x21b588: 0x28610040  slti        $at, $v1, 0x40
    ctx->pc = 0x21b588u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x21b58c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B58Cu;
    {
        const bool branch_taken_0x21b58c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b58c) {
            ctx->pc = 0x21B59Cu;
            goto label_21b59c;
        }
    }
    ctx->pc = 0x21B594u;
    // 0x21b594: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x21B594u;
    {
        const bool branch_taken_0x21b594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B594u;
        // 0x21b598: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b594) {
            ctx->pc = 0x21B720u;
            goto label_21b720;
        }
    }
    ctx->pc = 0x21B59Cu;
label_21b59c:
    // 0x21b59c: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x21b59cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x21b5a0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B5A0u;
    {
        const bool branch_taken_0x21b5a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b5a0) {
            ctx->pc = 0x21B5B4u;
            goto label_21b5b4;
        }
    }
    ctx->pc = 0x21B5A8u;
    // 0x21b5a8: 0x286100ca  slti        $at, $v1, 0xCA
    ctx->pc = 0x21b5a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x21b5ac: 0x14200047  bnez        $at, . + 4 + (0x47 << 2)
    ctx->pc = 0x21B5ACu;
    {
        const bool branch_taken_0x21b5ac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b5ac) {
            ctx->pc = 0x21B6CCu;
            goto label_21b6cc;
        }
    }
    ctx->pc = 0x21B5B4u;
label_21b5b4:
    // 0x21b5b4: 0x286200c8  slti        $v0, $v1, 0xC8
    ctx->pc = 0x21b5b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x21b5b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B5B8u;
    {
        const bool branch_taken_0x21b5b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b5b8) {
            ctx->pc = 0x21B5CCu;
            goto label_21b5cc;
        }
    }
    ctx->pc = 0x21B5C0u;
    // 0x21b5c0: 0x286100ca  slti        $at, $v1, 0xCA
    ctx->pc = 0x21b5c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x21b5c4: 0x14200041  bnez        $at, . + 4 + (0x41 << 2)
    ctx->pc = 0x21B5C4u;
    {
        const bool branch_taken_0x21b5c4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b5c4) {
            ctx->pc = 0x21B6CCu;
            goto label_21b6cc;
        }
    }
    ctx->pc = 0x21B5CCu;
label_21b5cc:
    // 0x21b5cc: 0x286200db  slti        $v0, $v1, 0xDB
    ctx->pc = 0x21b5ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x21b5d0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B5D0u;
    {
        const bool branch_taken_0x21b5d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b5d0) {
            ctx->pc = 0x21B5E4u;
            goto label_21b5e4;
        }
    }
    ctx->pc = 0x21B5D8u;
    // 0x21b5d8: 0x286100fc  slti        $at, $v1, 0xFC
    ctx->pc = 0x21b5d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x21b5dc: 0x1420003b  bnez        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x21B5DCu;
    {
        const bool branch_taken_0x21b5dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b5dc) {
            ctx->pc = 0x21B6CCu;
            goto label_21b6cc;
        }
    }
    ctx->pc = 0x21B5E4u;
label_21b5e4:
    // 0x21b5e4: 0x286200fc  slti        $v0, $v1, 0xFC
    ctx->pc = 0x21b5e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x21b5e8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B5E8u;
    {
        const bool branch_taken_0x21b5e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b5e8) {
            ctx->pc = 0x21B5FCu;
            goto label_21b5fc;
        }
    }
    ctx->pc = 0x21B5F0u;
    // 0x21b5f0: 0x2861010c  slti        $at, $v1, 0x10C
    ctx->pc = 0x21b5f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x21b5f4: 0x14200035  bnez        $at, . + 4 + (0x35 << 2)
    ctx->pc = 0x21B5F4u;
    {
        const bool branch_taken_0x21b5f4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b5f4) {
            ctx->pc = 0x21B6CCu;
            goto label_21b6cc;
        }
    }
    ctx->pc = 0x21B5FCu;
label_21b5fc:
    // 0x21b5fc: 0x2862010c  slti        $v0, $v1, 0x10C
    ctx->pc = 0x21b5fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x21b600: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B600u;
    {
        const bool branch_taken_0x21b600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b600) {
            ctx->pc = 0x21B614u;
            goto label_21b614;
        }
    }
    ctx->pc = 0x21B608u;
    // 0x21b608: 0x2861010e  slti        $at, $v1, 0x10E
    ctx->pc = 0x21b608u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)270) ? 1 : 0);
    // 0x21b60c: 0x1420002f  bnez        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x21B60Cu;
    {
        const bool branch_taken_0x21b60c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b60c) {
            ctx->pc = 0x21B6CCu;
            goto label_21b6cc;
        }
    }
    ctx->pc = 0x21B614u;
label_21b614:
    // 0x21b614: 0x2862010e  slti        $v0, $v1, 0x10E
    ctx->pc = 0x21b614u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)270) ? 1 : 0);
    // 0x21b618: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B618u;
    {
        const bool branch_taken_0x21b618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b618) {
            ctx->pc = 0x21B62Cu;
            goto label_21b62c;
        }
    }
    ctx->pc = 0x21B620u;
    // 0x21b620: 0x28610110  slti        $at, $v1, 0x110
    ctx->pc = 0x21b620u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)272) ? 1 : 0);
    // 0x21b624: 0x14200029  bnez        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x21B624u;
    {
        const bool branch_taken_0x21b624 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b624) {
            ctx->pc = 0x21B6CCu;
            goto label_21b6cc;
        }
    }
    ctx->pc = 0x21B62Cu;
label_21b62c:
    // 0x21b62c: 0x240200db  addiu       $v0, $zero, 0xDB
    ctx->pc = 0x21b62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x21b630: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x21B630u;
    {
        const bool branch_taken_0x21b630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b630) {
            ctx->pc = 0x21B6CCu;
            goto label_21b6cc;
        }
    }
    ctx->pc = 0x21B638u;
    // 0x21b638: 0x24020121  addiu       $v0, $zero, 0x121
    ctx->pc = 0x21b638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 289));
    // 0x21b63c: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x21B63Cu;
    {
        const bool branch_taken_0x21b63c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b63c) {
            ctx->pc = 0x21B6CCu;
            goto label_21b6cc;
        }
    }
    ctx->pc = 0x21B644u;
    // 0x21b644: 0x24020111  addiu       $v0, $zero, 0x111
    ctx->pc = 0x21b644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x21b648: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x21B648u;
    {
        const bool branch_taken_0x21b648 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b648) {
            ctx->pc = 0x21B6CCu;
            goto label_21b6cc;
        }
    }
    ctx->pc = 0x21B650u;
    // 0x21b650: 0x24020112  addiu       $v0, $zero, 0x112
    ctx->pc = 0x21b650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    // 0x21b654: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x21B654u;
    {
        const bool branch_taken_0x21b654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b654) {
            ctx->pc = 0x21B6CCu;
            goto label_21b6cc;
        }
    }
    ctx->pc = 0x21B65Cu;
    // 0x21b65c: 0x24020113  addiu       $v0, $zero, 0x113
    ctx->pc = 0x21b65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x21b660: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x21B660u;
    {
        const bool branch_taken_0x21b660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b660) {
            ctx->pc = 0x21B6CCu;
            goto label_21b6cc;
        }
    }
    ctx->pc = 0x21B668u;
    // 0x21b668: 0x24020114  addiu       $v0, $zero, 0x114
    ctx->pc = 0x21b668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
    // 0x21b66c: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x21B66Cu;
    {
        const bool branch_taken_0x21b66c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b66c) {
            ctx->pc = 0x21B6CCu;
            goto label_21b6cc;
        }
    }
    ctx->pc = 0x21B674u;
    // 0x21b674: 0x24020115  addiu       $v0, $zero, 0x115
    ctx->pc = 0x21b674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 277));
    // 0x21b678: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x21B678u;
    {
        const bool branch_taken_0x21b678 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b678) {
            ctx->pc = 0x21B6CCu;
            goto label_21b6cc;
        }
    }
    ctx->pc = 0x21B680u;
    // 0x21b680: 0x24020116  addiu       $v0, $zero, 0x116
    ctx->pc = 0x21b680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
    // 0x21b684: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x21B684u;
    {
        const bool branch_taken_0x21b684 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b684) {
            ctx->pc = 0x21B6CCu;
            goto label_21b6cc;
        }
    }
    ctx->pc = 0x21B68Cu;
    // 0x21b68c: 0x24020117  addiu       $v0, $zero, 0x117
    ctx->pc = 0x21b68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 279));
    // 0x21b690: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x21B690u;
    {
        const bool branch_taken_0x21b690 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b690) {
            ctx->pc = 0x21B6CCu;
            goto label_21b6cc;
        }
    }
    ctx->pc = 0x21B698u;
    // 0x21b698: 0x2462fee3  addiu       $v0, $v1, -0x11D
    ctx->pc = 0x21b698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967011));
    // 0x21b69c: 0x2c410008  sltiu       $at, $v0, 0x8
    ctx->pc = 0x21b69cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x21b6a0: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x21B6A0u;
    {
        const bool branch_taken_0x21b6a0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b6a0) {
            ctx->pc = 0x21B6CCu;
            goto label_21b6cc;
        }
    }
    ctx->pc = 0x21B6A8u;
    // 0x21b6a8: 0x2462fedb  addiu       $v0, $v1, -0x125
    ctx->pc = 0x21b6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967003));
    // 0x21b6ac: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x21b6acu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x21b6b0: 0x5020001b  beql        $at, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x21B6B0u;
    {
        const bool branch_taken_0x21b6b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b6b0) {
            ctx->pc = 0x21B6B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B6B0u;
            // 0x21b6b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B720u;
            goto label_21b720;
        }
    }
    ctx->pc = 0x21B6B8u;
    // 0x21b6b8: 0x24020125  addiu       $v0, $zero, 0x125
    ctx->pc = 0x21b6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x21b6bc: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21B6BCu;
    {
        const bool branch_taken_0x21b6bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b6bc) {
            ctx->pc = 0x21B6C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B6BCu;
            // 0x21b6c0: 0x24020126  addiu       $v0, $zero, 0x126 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6D4u;
            goto label_21b6d4;
        }
    }
    ctx->pc = 0x21B6C4u;
    // 0x21b6c4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x21B6C4u;
    {
        const bool branch_taken_0x21b6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B6C4u;
        // 0x21b6c8: 0x3c020039  lui         $v0, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b6c4) {
            ctx->pc = 0x21B718u;
            goto label_21b718;
        }
    }
    ctx->pc = 0x21B6CCu;
label_21b6cc:
    // 0x21b6cc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x21B6CCu;
    {
        const bool branch_taken_0x21b6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B6CCu;
        // 0x21b6d0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b6cc) {
            ctx->pc = 0x21B720u;
            goto label_21b720;
        }
    }
    ctx->pc = 0x21B6D4u;
label_21b6d4:
    // 0x21b6d4: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B6D4u;
    {
        const bool branch_taken_0x21b6d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b6d4) {
            ctx->pc = 0x21B6D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B6D4u;
            // 0x21b6d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B6E4u;
            goto label_21b6e4;
        }
    }
    ctx->pc = 0x21B6DCu;
    // 0x21b6dc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x21b6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x21b6e0: 0x8c42afcc  lw          $v0, -0x5034($v0)
    ctx->pc = 0x21b6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38AFCCu));
label_21b6e4:
    // 0x21b6e4: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x21B6E4u;
    {
        const bool branch_taken_0x21b6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b6e4) {
            ctx->pc = 0x21B6E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B6E4u;
            // 0x21b6e8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B720u;
            goto label_21b720;
        }
    }
    ctx->pc = 0x21B6ECu;
    // 0x21b6ec: 0x94440170  lhu         $a0, 0x170($v0)
    ctx->pc = 0x21b6ecu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 368)));
    // 0x21b6f0: 0x2482fedb  addiu       $v0, $a0, -0x125
    ctx->pc = 0x21b6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967003));
    // 0x21b6f4: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x21b6f4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x21b6f8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B6F8u;
    {
        const bool branch_taken_0x21b6f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b6f8) {
            ctx->pc = 0x21B708u;
            goto label_21b708;
        }
    }
    ctx->pc = 0x21B700u;
    // 0x21b700: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21B700u;
    {
        const bool branch_taken_0x21b700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B700u;
        // 0x21b704: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b700) {
            ctx->pc = 0x21B710u;
            goto label_21b710;
        }
    }
    ctx->pc = 0x21B708u;
label_21b708:
    // 0x21b708: 0xc086d4c  jal         func_21B530
    ctx->pc = 0x21B708u;
    SET_GPR_U32(ctx, 31, 0x21B710u);
    ctx->pc = 0x21B530u;
    goto label_21b530;
    ctx->pc = 0x21B710u;
label_21b710:
    // 0x21b710: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21B710u;
    {
        const bool branch_taken_0x21b710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B710u;
        // 0x21b714: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b710) {
            ctx->pc = 0x21B724u;
            goto label_21b724;
        }
    }
    ctx->pc = 0x21B718u;
label_21b718:
    // 0x21b718: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x21B718u;
    {
        const bool branch_taken_0x21b718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B718u;
        // 0x21b71c: 0x8c42afc8  lw          $v0, -0x5038($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294946760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b718) {
            ctx->pc = 0x21B6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b6e4;
        }
    }
    ctx->pc = 0x21B720u;
label_21b720:
    // 0x21b720: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21b720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_21b724:
    // 0x21b724: 0x3e00008  jr          $ra
    ctx->pc = 0x21B724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B724u;
        // 0x21b728: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B72Cu;
    // 0x21b72c: 0x0  nop
    ctx->pc = 0x21b72cu;
    // NOP
    ctx->pc = 0x21b730u;
}
