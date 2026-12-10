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

// Function: sub_002D9610
// Address: 0x2d9610 - 0x2d9760
void sub_002D9610_0x2d9610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D9610_0x2d9610");
#endif

    switch (ctx->pc) {
        case 0x2d9624u: goto label_2d9624;
        case 0x2d962cu: goto label_2d962c;
        case 0x2d9640u: goto label_2d9640;
        case 0x2d9648u: goto label_2d9648;
        case 0x2d9668u: goto label_2d9668;
        case 0x2d9680u: goto label_2d9680;
        case 0x2d9698u: goto label_2d9698;
        case 0x2d96b0u: goto label_2d96b0;
        case 0x2d9710u: goto label_2d9710;
        case 0x2d9740u: goto label_2d9740;
        case 0x2d9748u: goto label_2d9748;
        default: break;
    }

    ctx->pc = 0x2d9610u;

    // 0x2d9610: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d9610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d9614: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2d9614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2d9618: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d9618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d961c: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D961Cu;
    SET_GPR_U32(ctx, 31, 0x2D9624u);
    ctx->pc = 0x2D9620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D961Cu;
    // 0x2d9620: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D961Cu, 0x2D9624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9624u;
label_2d9624:
    // 0x2d9624: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D9624u;
    SET_GPR_U32(ctx, 31, 0x2D962Cu);
    ctx->pc = 0x2D9628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9624u;
    // 0x2d9628: 0x245000a4  addiu       $s0, $v0, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D9624u, 0x2D962Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D962Cu;
label_2d962c:
    // 0x2d962c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d962cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9630: 0x24050099  addiu       $a1, $zero, 0x99
    ctx->pc = 0x2d9630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x2d9634: 0x26240006  addiu       $a0, $s1, 0x6
    ctx->pc = 0x2d9634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x2d9638: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2D9638u;
    SET_GPR_U32(ctx, 31, 0x2D9640u);
    ctx->pc = 0x2D963Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9638u;
    // 0x2d963c: 0x24060096  addiu       $a2, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2D9638u, 0x2D9640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9640u;
label_2d9640:
    // 0x2d9640: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2d9640u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9644: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x2d9644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_2d9648:
    // 0x2d9648: 0x28e10032  slti        $at, $a3, 0x32
    ctx->pc = 0x2d9648u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2d964c: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x2D964Cu;
    {
        const bool branch_taken_0x2d964c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D964Cu;
        // 0x2d9650: 0x24e50124  addiu       $a1, $a3, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d964c) {
            ctx->pc = 0x2D9698u;
            goto label_2d9698;
        }
    }
    ctx->pc = 0x2D9654u;
    // 0x2d9654: 0x92260004  lbu         $a2, 0x4($s1)
    ctx->pc = 0x2d9654u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2d9658: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x2d9658u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2d965c: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x2D965Cu;
    {
        const bool branch_taken_0x2d965c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D965Cu;
        // 0x2d9660: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d965c) {
            ctx->pc = 0x2D9728u;
            goto label_2d9728;
        }
    }
    ctx->pc = 0x2D9664u;
    // 0x2d9664: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2d9664u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d9668:
    // 0x2d9668: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x2d9668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2d966c: 0x14a40004  bne         $a1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D966Cu;
    {
        const bool branch_taken_0x2d966c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x2d966c) {
            ctx->pc = 0x2D9680u;
            goto label_2d9680;
        }
    }
    ctx->pc = 0x2D9674u;
    // 0x2d9674: 0x2272021  addu        $a0, $s1, $a3
    ctx->pc = 0x2d9674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x2d9678: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2D9678u;
    {
        const bool branch_taken_0x2d9678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9678u;
        // 0x2d967c: 0xa0890006  sb          $t1, 0x6($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9678) {
            ctx->pc = 0x2D9728u;
            goto label_2d9728;
        }
    }
    ctx->pc = 0x2D9680u;
label_2d9680:
    // 0x2d9680: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2d9680u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2d9684: 0x126202a  slt         $a0, $t1, $a2
    ctx->pc = 0x2d9684u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2d9688: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2D9688u;
    {
        const bool branch_taken_0x2d9688 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9688u;
        // 0x2d968c: 0x25081440  addiu       $t0, $t0, 0x1440 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9688) {
            ctx->pc = 0x2D9668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9668;
        }
    }
    ctx->pc = 0x2D9690u;
    // 0x2d9690: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2D9690u;
    {
        const bool branch_taken_0x2d9690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9690) {
            ctx->pc = 0x2D9728u;
            goto label_2d9728;
        }
    }
    ctx->pc = 0x2D9698u;
label_2d9698:
    // 0x2d9698: 0x92240005  lbu         $a0, 0x5($s1)
    ctx->pc = 0x2d9698u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x2d969c: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x2d969cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2d96a0: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x2D96A0u;
    {
        const bool branch_taken_0x2d96a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D96A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D96A0u;
        // 0x2d96a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d96a0) {
            ctx->pc = 0x2D9728u;
            goto label_2d9728;
        }
    }
    ctx->pc = 0x2D96A8u;
    // 0x2d96a8: 0x2272021  addu        $a0, $s1, $a3
    ctx->pc = 0x2d96a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x2d96ac: 0x24840006  addiu       $a0, $a0, 0x6
    ctx->pc = 0x2d96acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
label_2d96b0:
    // 0x2d96b0: 0x664023  subu        $t0, $v1, $a2
    ctx->pc = 0x2d96b0u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2d96b4: 0x5010003  bgez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D96B4u;
    {
        const bool branch_taken_0x2d96b4 = (GPR_S64(ctx, 8) >= 0);
        ctx->pc = 0x2D96B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D96B4u;
        // 0x2d96b8: 0x85043  sra         $t2, $t0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d96b4) {
            ctx->pc = 0x2D96C4u;
            goto label_2d96c4;
        }
    }
    ctx->pc = 0x2D96BCu;
    // 0x2d96bc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2d96bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2d96c0: 0x85043  sra         $t2, $t0, 1
    ctx->pc = 0x2d96c0u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 8), 1));
label_2d96c4:
    // 0x2d96c4: 0xa40c0  sll         $t0, $t2, 3
    ctx->pc = 0x2d96c4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x2d96c8: 0x30c90001  andi        $t1, $a2, 0x1
    ctx->pc = 0x2d96c8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x2d96cc: 0x10a5021  addu        $t2, $t0, $t2
    ctx->pc = 0x2d96ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x2d96d0: 0xa40c0  sll         $t0, $t2, 3
    ctx->pc = 0x2d96d0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x2d96d4: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x2d96d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x2d96d8: 0x84180  sll         $t0, $t0, 6
    ctx->pc = 0x2d96d8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 6));
    // 0x2d96dc: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D96DCu;
    {
        const bool branch_taken_0x2d96dc = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x2D96E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D96DCu;
        // 0x2d96e0: 0x2085021  addu        $t2, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d96dc) {
            ctx->pc = 0x2D96F0u;
            goto label_2d96f0;
        }
    }
    ctx->pc = 0x2D96E4u;
    // 0x2d96e4: 0x11200002  beqz        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D96E4u;
    {
        const bool branch_taken_0x2d96e4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d96e4) {
            ctx->pc = 0x2D96F0u;
            goto label_2d96f0;
        }
    }
    ctx->pc = 0x2D96ECu;
    // 0x2d96ec: 0x2529fffe  addiu       $t1, $t1, -0x2
    ctx->pc = 0x2d96ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967294));
label_2d96f0:
    // 0x2d96f0: 0x94100  sll         $t0, $t1, 4
    ctx->pc = 0x2d96f0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x2d96f4: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x2d96f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x2d96f8: 0x841c0  sll         $t0, $t0, 7
    ctx->pc = 0x2d96f8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 7));
    // 0x2d96fc: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x2d96fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x2d9700: 0x8d080004  lw          $t0, 0x4($t0)
    ctx->pc = 0x2d9700u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2d9704: 0x50a8000e  beql        $a1, $t0, . + 4 + (0xE << 2)
    ctx->pc = 0x2D9704u;
    {
        const bool branch_taken_0x2d9704 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 8));
        if (branch_taken_0x2d9704) {
            ctx->pc = 0x2D9708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9704u;
            // 0x2d9708: 0x24c80032  addiu       $t0, $a2, 0x32 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 50));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9740u;
            goto label_2d9740;
        }
    }
    ctx->pc = 0x2D970Cu;
    // 0x2d970c: 0x0  nop
    ctx->pc = 0x2d970cu;
    // NOP
label_2d9710:
    // 0x2d9710: 0x92280005  lbu         $t0, 0x5($s1)
    ctx->pc = 0x2d9710u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x2d9714: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2d9714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2d9718: 0xc8402a  slt         $t0, $a2, $t0
    ctx->pc = 0x2d9718u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x2d971c: 0x1500ffe4  bnez        $t0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x2D971Cu;
    {
        const bool branch_taken_0x2d971c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d971c) {
            ctx->pc = 0x2D96B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d96b0;
        }
    }
    ctx->pc = 0x2D9724u;
    // 0x2d9724: 0x0  nop
    ctx->pc = 0x2d9724u;
    // NOP
label_2d9728:
    // 0x2d9728: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2d9728u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2d972c: 0x28e40096  slti        $a0, $a3, 0x96
    ctx->pc = 0x2d972cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x2d9730: 0x1480ffc5  bnez        $a0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x2D9730u;
    {
        const bool branch_taken_0x2d9730 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9730) {
            ctx->pc = 0x2D9648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9648;
        }
    }
    ctx->pc = 0x2D9738u;
    // 0x2d9738: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D9738u;
    {
        const bool branch_taken_0x2d9738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9738) {
            ctx->pc = 0x2D9748u;
            goto label_2d9748;
        }
    }
    ctx->pc = 0x2D9740u;
label_2d9740:
    // 0x2d9740: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2D9740u;
    {
        const bool branch_taken_0x2d9740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9740u;
        // 0x2d9744: 0xa0880000  sb          $t0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9740) {
            ctx->pc = 0x2D9710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9710;
        }
    }
    ctx->pc = 0x2D9748u;
label_2d9748:
    // 0x2d9748: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d9748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d974c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d974cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d9750: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d9750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d9754: 0x3e00008  jr          $ra
    ctx->pc = 0x2D9754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D9758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9754u;
        // 0x2d9758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D975Cu;
    // 0x2d975c: 0x0  nop
    ctx->pc = 0x2d975cu;
    // NOP
    ctx->pc = 0x2d9760u;
}
