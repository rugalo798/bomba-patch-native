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

// Function: sub_00271610
// Address: 0x271610 - 0x271a20
void sub_00271610_0x271610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00271610_0x271610");
#endif

    switch (ctx->pc) {
        case 0x27164cu: goto label_27164c;
        case 0x271664u: goto label_271664;
        case 0x2716b4u: goto label_2716b4;
        case 0x2716b8u: goto label_2716b8;
        case 0x2716dcu: goto label_2716dc;
        case 0x2716f0u: goto label_2716f0;
        case 0x2717a0u: goto label_2717a0;
        case 0x2717e8u: goto label_2717e8;
        case 0x2717f0u: goto label_2717f0;
        case 0x2717f4u: goto label_2717f4;
        case 0x271808u: goto label_271808;
        case 0x271828u: goto label_271828;
        case 0x271838u: goto label_271838;
        case 0x271840u: goto label_271840;
        case 0x271854u: goto label_271854;
        case 0x271864u: goto label_271864;
        case 0x271880u: goto label_271880;
        case 0x271914u: goto label_271914;
        case 0x271960u: goto label_271960;
        case 0x271988u: goto label_271988;
        case 0x2719ccu: goto label_2719cc;
        case 0x2719d4u: goto label_2719d4;
        case 0x2719e0u: goto label_2719e0;
        case 0x2719e8u: goto label_2719e8;
        case 0x2719f0u: goto label_2719f0;
        case 0x271a00u: goto label_271a00;
        case 0x271a08u: goto label_271a08;
        default: break;
    }

    ctx->pc = 0x271610u;

    // 0x271610: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x271610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x271614: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x271614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x271618: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x271618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x27161c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x27161cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x271620: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x271620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x271624: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x271624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x271628: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x271628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27162c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x27162cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x271630: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x271630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x271634: 0x10600092  beqz        $v1, . + 4 + (0x92 << 2)
    ctx->pc = 0x271634u;
    {
        const bool branch_taken_0x271634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x271634) {
            ctx->pc = 0x271880u;
            goto label_271880;
        }
    }
    ctx->pc = 0x27163Cu;
    // 0x27163c: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x27163cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x271640: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x271640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x271644: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x271644u;
    SET_GPR_U32(ctx, 31, 0x27164Cu);
    ctx->pc = 0x271648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271644u;
    // 0x271648: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x271644u, 0x27164Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27164Cu;
label_27164c:
    // 0x27164c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x27164cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x271650: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x271650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x271654: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x271654u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x271658: 0x14600065  bnez        $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x271658u;
    {
        const bool branch_taken_0x271658 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x27165Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271658u;
        // 0x27165c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271658) {
            ctx->pc = 0x2717F0u;
            goto label_2717f0;
        }
    }
    ctx->pc = 0x271660u;
    // 0x271660: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x271660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_271664:
    // 0x271664: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x271664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271668: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x271668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27166c: 0x8c640020  lw          $a0, 0x20($v1)
    ctx->pc = 0x27166cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x271670: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x271670u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x271674: 0x10200054  beqz        $at, . + 4 + (0x54 << 2)
    ctx->pc = 0x271674u;
    {
        const bool branch_taken_0x271674 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x271678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271674u;
        // 0x271678: 0x24650020  addiu       $a1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271674) {
            ctx->pc = 0x2717C8u;
            goto label_2717c8;
        }
    }
    ctx->pc = 0x27167Cu;
    // 0x27167c: 0x28810009  slti        $at, $a0, 0x9
    ctx->pc = 0x27167cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x271680: 0x14200041  bnez        $at, . + 4 + (0x41 << 2)
    ctx->pc = 0x271680u;
    {
        const bool branch_taken_0x271680 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x271684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271680u;
        // 0x271684: 0x2483fff8  addiu       $v1, $a0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271680) {
            ctx->pc = 0x271788u;
            goto label_271788;
        }
    }
    ctx->pc = 0x271688u;
    // 0x271688: 0x80082a  slt         $at, $a0, $zero
    ctx->pc = 0x271688u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x27168c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x27168cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271690: 0x14200065  bnez        $at, . + 4 + (0x65 << 2)
    ctx->pc = 0x271690u;
    {
        const bool branch_taken_0x271690 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x271694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271690u;
        // 0x271694: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271690) {
            ctx->pc = 0x271828u;
            goto label_271828;
        }
    }
    ctx->pc = 0x271698u;
    // 0x271698: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x271698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x27169c: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x27169cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x2716a0: 0x81082a  slt         $at, $a0, $at
    ctx->pc = 0x2716a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x2716a4: 0x10200060  beqz        $at, . + 4 + (0x60 << 2)
    ctx->pc = 0x2716A4u;
    {
        const bool branch_taken_0x2716a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2716a4) {
            ctx->pc = 0x271828u;
            goto label_271828;
        }
    }
    ctx->pc = 0x2716ACu;
    // 0x2716ac: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x2716ACu;
    {
        const bool branch_taken_0x2716ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2716B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2716ACu;
        // 0x2716b0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2716ac) {
            ctx->pc = 0x271828u;
            goto label_271828;
        }
    }
    ctx->pc = 0x2716B4u;
label_2716b4:
    // 0x2716b4: 0x3c078000  lui         $a3, 0x8000
    ctx->pc = 0x2716b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
label_2716b8:
    // 0x2716b8: 0x873824  and         $a3, $a0, $a3
    ctx->pc = 0x2716b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x2716bc: 0x14e00004  bnez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2716BCu;
    {
        const bool branch_taken_0x2716bc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2716C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2716BCu;
        // 0x2716c0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2716bc) {
            ctx->pc = 0x2716D0u;
            goto label_2716d0;
        }
    }
    ctx->pc = 0x2716C4u;
    // 0x2716c4: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x2716C4u;
    {
        const bool branch_taken_0x2716c4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2716c4) {
            ctx->pc = 0x2716D0u;
            goto label_2716d0;
        }
    }
    ctx->pc = 0x2716CCu;
    // 0x2716cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2716ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2716d0:
    // 0x2716d0: 0x11000002  beqz        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2716D0u;
    {
        const bool branch_taken_0x2716d0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x2716d0) {
            ctx->pc = 0x2716DCu;
            goto label_2716dc;
        }
    }
    ctx->pc = 0x2716D8u;
    // 0x2716d8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2716d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2716dc:
    // 0x2716dc: 0x1120002a  beqz        $t1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2716DCu;
    {
        const bool branch_taken_0x2716dc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x2716dc) {
            ctx->pc = 0x271788u;
            goto label_271788;
        }
    }
    ctx->pc = 0x2716E4u;
    // 0x2716e4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2716e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2716e8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2716e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2716ec: 0x24a70004  addiu       $a3, $a1, 0x4
    ctx->pc = 0x2716ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_2716f0:
    // 0x2716f0: 0x8ceb0000  lw          $t3, 0x0($a3)
    ctx->pc = 0x2716f0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2716f4: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x2716f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x2716f8: 0xc3502a  slt         $t2, $a2, $v1
    ctx->pc = 0x2716f8u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2716fc: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x2716fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x271700: 0x8d6b0000  lw          $t3, 0x0($t3)
    ctx->pc = 0x271700u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x271704: 0xad0b0008  sw          $t3, 0x8($t0)
    ctx->pc = 0x271704u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 11));
    // 0x271708: 0x8ceb0000  lw          $t3, 0x0($a3)
    ctx->pc = 0x271708u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x27170c: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x27170cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x271710: 0x8d6b0004  lw          $t3, 0x4($t3)
    ctx->pc = 0x271710u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x271714: 0xad0b000c  sw          $t3, 0xC($t0)
    ctx->pc = 0x271714u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 11));
    // 0x271718: 0x8ceb0000  lw          $t3, 0x0($a3)
    ctx->pc = 0x271718u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x27171c: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x27171cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x271720: 0x8d6b0008  lw          $t3, 0x8($t3)
    ctx->pc = 0x271720u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x271724: 0xad0b0010  sw          $t3, 0x10($t0)
    ctx->pc = 0x271724u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 11));
    // 0x271728: 0x8ceb0000  lw          $t3, 0x0($a3)
    ctx->pc = 0x271728u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x27172c: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x27172cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x271730: 0x8d6b000c  lw          $t3, 0xC($t3)
    ctx->pc = 0x271730u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x271734: 0xad0b0014  sw          $t3, 0x14($t0)
    ctx->pc = 0x271734u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 11));
    // 0x271738: 0x8ceb0000  lw          $t3, 0x0($a3)
    ctx->pc = 0x271738u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x27173c: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x27173cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x271740: 0x8d6b0010  lw          $t3, 0x10($t3)
    ctx->pc = 0x271740u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x271744: 0xad0b0018  sw          $t3, 0x18($t0)
    ctx->pc = 0x271744u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 24), GPR_U32(ctx, 11));
    // 0x271748: 0x8ceb0000  lw          $t3, 0x0($a3)
    ctx->pc = 0x271748u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x27174c: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x27174cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x271750: 0x8d6b0014  lw          $t3, 0x14($t3)
    ctx->pc = 0x271750u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x271754: 0xad0b001c  sw          $t3, 0x1C($t0)
    ctx->pc = 0x271754u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 28), GPR_U32(ctx, 11));
    // 0x271758: 0x8ceb0000  lw          $t3, 0x0($a3)
    ctx->pc = 0x271758u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x27175c: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x27175cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x271760: 0x8d6b0018  lw          $t3, 0x18($t3)
    ctx->pc = 0x271760u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 24)));
    // 0x271764: 0xad0b0020  sw          $t3, 0x20($t0)
    ctx->pc = 0x271764u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 11));
    // 0x271768: 0x8ceb0000  lw          $t3, 0x0($a3)
    ctx->pc = 0x271768u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x27176c: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x27176cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x271770: 0x8d6b001c  lw          $t3, 0x1C($t3)
    ctx->pc = 0x271770u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 28)));
    // 0x271774: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x271774u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x271778: 0xad0b0024  sw          $t3, 0x24($t0)
    ctx->pc = 0x271778u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 36), GPR_U32(ctx, 11));
    // 0x27177c: 0x1540ffdc  bnez        $t2, . + 4 + (-0x24 << 2)
    ctx->pc = 0x27177Cu;
    {
        const bool branch_taken_0x27177c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x271780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27177Cu;
        // 0x271780: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27177c) {
            ctx->pc = 0x2716F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2716f0;
        }
    }
    ctx->pc = 0x271784u;
    // 0x271784: 0x0  nop
    ctx->pc = 0x271784u;
    // NOP
label_271788:
    // 0x271788: 0xc4082a  slt         $at, $a2, $a0
    ctx->pc = 0x271788u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x27178c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x27178Cu;
    {
        const bool branch_taken_0x27178c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27178c) {
            ctx->pc = 0x2717C8u;
            goto label_2717c8;
        }
    }
    ctx->pc = 0x271794u;
    // 0x271794: 0x64880  sll         $t1, $a2, 2
    ctx->pc = 0x271794u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x271798: 0x24a70004  addiu       $a3, $a1, 0x4
    ctx->pc = 0x271798u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x27179c: 0x2094021  addu        $t0, $s0, $t1
    ctx->pc = 0x27179cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
label_2717a0:
    // 0x2717a0: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x2717a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2717a4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2717a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2717a8: 0xc4182a  slt         $v1, $a2, $a0
    ctx->pc = 0x2717a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2717ac: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x2717acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x2717b0: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x2717b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2717b4: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x2717b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x2717b8: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x2717b8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x2717bc: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2717BCu;
    {
        const bool branch_taken_0x2717bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2717C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2717BCu;
        // 0x2717c0: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2717bc) {
            ctx->pc = 0x2717A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2717a0;
        }
    }
    ctx->pc = 0x2717C4u;
    // 0x2717c4: 0x0  nop
    ctx->pc = 0x2717c4u;
    // NOP
label_2717c8:
    // 0x2717c8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2717c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2717cc: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x2717ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2717d0: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x2717d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2717d4: 0x8c720020  lw          $s2, 0x20($v1)
    ctx->pc = 0x2717d4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x2717d8: 0x24640020  addiu       $a0, $v1, 0x20
    ctx->pc = 0x2717d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x2717dc: 0x12182a  slt         $v1, $zero, $s2
    ctx->pc = 0x2717dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2717e0: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2717E0u;
    {
        const bool branch_taken_0x2717e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2717E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2717E0u;
        // 0x2717e4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2717e0) {
            ctx->pc = 0x271838u;
            goto label_271838;
        }
    }
    ctx->pc = 0x2717E8u;
label_2717e8:
    // 0x2717e8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2717E8u;
    {
        const bool branch_taken_0x2717e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2717ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2717E8u;
        // 0x2717ec: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2717e8) {
            ctx->pc = 0x271884u;
            goto label_271884;
        }
    }
    ctx->pc = 0x2717F0u;
label_2717f0:
    // 0x2717f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2717f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2717f4:
    // 0x2717f4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2717f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2717f8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2717f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2717fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2717fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x271800: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x271800u;
    SET_GPR_U32(ctx, 31, 0x271808u);
    ctx->pc = 0x271804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271800u;
    // 0x271804: 0x24440020  addiu       $a0, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x271800u, 0x271808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271808u;
label_271808:
    // 0x271808: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x271808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x27180c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x27180cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x271810: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x271810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x271814: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x271814u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x271818: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x271818u;
    {
        const bool branch_taken_0x271818 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x27181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271818u;
        // 0x27181c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271818) {
            ctx->pc = 0x2717F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2717f4;
        }
    }
    ctx->pc = 0x271820u;
    // 0x271820: 0x1000ff90  b           . + 4 + (-0x70 << 2)
    ctx->pc = 0x271820u;
    {
        const bool branch_taken_0x271820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271820u;
        // 0x271824: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271820) {
            ctx->pc = 0x271664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_271664;
        }
    }
    ctx->pc = 0x271828u;
label_271828:
    // 0x271828: 0x10e0ffac  beqz        $a3, . + 4 + (-0x54 << 2)
    ctx->pc = 0x271828u;
    {
        const bool branch_taken_0x271828 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x271828) {
            ctx->pc = 0x2716DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2716dc;
        }
    }
    ctx->pc = 0x271830u;
    // 0x271830: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x271830u;
    {
        const bool branch_taken_0x271830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271830u;
        // 0x271834: 0x3c078000  lui         $a3, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271830) {
            ctx->pc = 0x2716B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2716b8;
        }
    }
    ctx->pc = 0x271838u;
label_271838:
    // 0x271838: 0x24910004  addiu       $s1, $a0, 0x4
    ctx->pc = 0x271838u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x27183c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x27183cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_271840:
    // 0x271840: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x271840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x271844: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x271844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x271848: 0x8c550000  lw          $s5, 0x0($v0)
    ctx->pc = 0x271848u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27184c: 0xc050240  jal         func_140900
    ctx->pc = 0x27184Cu;
    SET_GPR_U32(ctx, 31, 0x271854u);
    ctx->pc = 0x271850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27184Cu;
    // 0x271850: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x27184Cu, 0x271854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271854u;
label_271854:
    // 0x271854: 0xae0200f8  sw          $v0, 0xF8($s0)
    ctx->pc = 0x271854u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 2));
    // 0x271858: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x271858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27185c: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x27185Cu;
    SET_GPR_U32(ctx, 31, 0x271864u);
    ctx->pc = 0x271860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27185Cu;
    // 0x271860: 0xae150198  sw          $s5, 0x198($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 408), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x27185Cu, 0x271864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271864u;
label_271864:
    // 0x271864: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x271864u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x271868: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x271868u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x27186c: 0x272182a  slt         $v1, $s3, $s2
    ctx->pc = 0x27186cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x271870: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x271870u;
    {
        const bool branch_taken_0x271870 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x271874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271870u;
        // 0x271874: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271870) {
            ctx->pc = 0x271840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_271840;
        }
    }
    ctx->pc = 0x271878u;
    // 0x271878: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x271878u;
    {
        const bool branch_taken_0x271878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x271878) {
            ctx->pc = 0x2717E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2717e8;
        }
    }
    ctx->pc = 0x271880u;
label_271880:
    // 0x271880: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x271880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_271884:
    // 0x271884: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x271884u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x271888: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x271888u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27188c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x27188cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x271890: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x271890u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x271894: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x271894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x271898: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x271898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27189c: 0x3e00008  jr          $ra
    ctx->pc = 0x27189Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2718A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27189Cu;
        // 0x2718a0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27189Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2718A4u;
    // 0x2718a4: 0x0  nop
    ctx->pc = 0x2718a4u;
    // NOP
    // 0x2718a8: 0x0  nop
    ctx->pc = 0x2718a8u;
    // NOP
    // 0x2718ac: 0x0  nop
    ctx->pc = 0x2718acu;
    // NOP
    // 0x2718b0: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2718b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2718b4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2718b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2718b8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2718b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2718bc: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2718bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2718c0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2718c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2718c4: 0x2442f5f0  addiu       $v0, $v0, -0xA10
    ctx->pc = 0x2718c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964720));
    // 0x2718c8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2718c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2718cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2718ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2718d0: 0x805eb34  j           func_17ACD0
    ctx->pc = 0x2718D0u;
    ctx->pc = 0x2718D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2718D0u;
    // 0x2718d4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACD0u;
    sub_0017ACD0_0x17acd0(rdram, ctx, runtime); return;
    ctx->pc = 0x2718D8u;
    // 0x2718d8: 0x0  nop
    ctx->pc = 0x2718d8u;
    // NOP
    // 0x2718dc: 0x0  nop
    ctx->pc = 0x2718dcu;
    // NOP
    // 0x2718e0: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x2718e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
    // 0x2718e4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2718e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2718e8: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x2718e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2718ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2718ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2718f0: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2718f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2718f4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2718f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2718f8: 0xc43023  subu        $a2, $a2, $a0
    ctx->pc = 0x2718f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2718fc: 0x2463f5f0  addiu       $v1, $v1, -0xA10
    ctx->pc = 0x2718fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964720));
    // 0x271900: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x271900u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x271904: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x271904u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x271908: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x271908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x27190c: 0x24080047  addiu       $t0, $zero, 0x47
    ctx->pc = 0x27190cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x271910: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x271910u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_271914:
    // 0x271914: 0x8d470000  lw          $a3, 0x0($t2)
    ctx->pc = 0x271914u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x271918: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x271918u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x27191c: 0x8d460004  lw          $a2, 0x4($t2)
    ctx->pc = 0x27191cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x271920: 0xad270000  sw          $a3, 0x0($t1)
    ctx->pc = 0x271920u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 7));
    // 0x271924: 0xad260004  sw          $a2, 0x4($t1)
    ctx->pc = 0x271924u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 6));
    // 0x271928: 0x254a0008  addiu       $t2, $t2, 0x8
    ctx->pc = 0x271928u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x27192c: 0x1d00fff9  bgtz        $t0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x27192Cu;
    {
        const bool branch_taken_0x27192c = (GPR_S64(ctx, 8) > 0);
        ctx->pc = 0x271930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27192Cu;
        // 0x271930: 0x25290008  addiu       $t1, $t1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27192c) {
            ctx->pc = 0x271914u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_271914;
        }
    }
    ctx->pc = 0x271934u;
    // 0x271934: 0x538c0  sll         $a3, $a1, 3
    ctx->pc = 0x271934u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x271938: 0x3c060058  lui         $a2, 0x58
    ctx->pc = 0x271938u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)88 << 16));
    // 0x27193c: 0xe54021  addu        $t0, $a3, $a1
    ctx->pc = 0x27193cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x271940: 0x24c6f5f0  addiu       $a2, $a2, -0xA10
    ctx->pc = 0x271940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964720));
    // 0x271944: 0x848c0  sll         $t1, $t0, 3
    ctx->pc = 0x271944u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x271948: 0x24070047  addiu       $a3, $zero, 0x47
    ctx->pc = 0x271948u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x27194c: 0x1252823  subu        $a1, $t1, $a1
    ctx->pc = 0x27194cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x271950: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x271950u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271954: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x271954u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x271958: 0xc55021  addu        $t2, $a2, $a1
    ctx->pc = 0x271958u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x27195c: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x27195cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_271960:
    // 0x271960: 0x8d260000  lw          $a2, 0x0($t1)
    ctx->pc = 0x271960u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x271964: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x271964u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x271968: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x271968u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x27196c: 0xad060000  sw          $a2, 0x0($t0)
    ctx->pc = 0x27196cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 6));
    // 0x271970: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x271970u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x271974: 0xad050004  sw          $a1, 0x4($t0)
    ctx->pc = 0x271974u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 5));
    // 0x271978: 0x1ce0fff9  bgtz        $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x271978u;
    {
        const bool branch_taken_0x271978 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x27197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271978u;
        // 0x27197c: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271978) {
            ctx->pc = 0x271960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_271960;
        }
    }
    ctx->pc = 0x271980u;
    // 0x271980: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x271980u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x271984: 0x24070047  addiu       $a3, $zero, 0x47
    ctx->pc = 0x271984u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_271988:
    // 0x271988: 0x8d060000  lw          $a2, 0x0($t0)
    ctx->pc = 0x271988u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x27198c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x27198cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x271990: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x271990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x271994: 0xad460000  sw          $a2, 0x0($t2)
    ctx->pc = 0x271994u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 6));
    // 0x271998: 0xad450004  sw          $a1, 0x4($t2)
    ctx->pc = 0x271998u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 5));
    // 0x27199c: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x27199cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x2719a0: 0x1ce0fff9  bgtz        $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2719A0u;
    {
        const bool branch_taken_0x2719a0 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x2719A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2719A0u;
        // 0x2719a4: 0x254a0008  addiu       $t2, $t2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2719a0) {
            ctx->pc = 0x271988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_271988;
        }
    }
    ctx->pc = 0x2719A8u;
    // 0x2719a8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2719a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2719ac: 0x10850009  beq         $a0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2719ACu;
    {
        const bool branch_taken_0x2719ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x2719ac) {
            ctx->pc = 0x2719D4u;
            goto label_2719d4;
        }
    }
    ctx->pc = 0x2719B4u;
    // 0x2719b4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2719b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2719b8: 0x10850006  beq         $a0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2719B8u;
    {
        const bool branch_taken_0x2719b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x2719b8) {
            ctx->pc = 0x2719D4u;
            goto label_2719d4;
        }
    }
    ctx->pc = 0x2719C0u;
    // 0x2719c0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2719c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2719c4: 0x10850003  beq         $a0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2719C4u;
    {
        const bool branch_taken_0x2719c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x2719c4) {
            ctx->pc = 0x2719D4u;
            goto label_2719d4;
        }
    }
    ctx->pc = 0x2719CCu;
label_2719cc:
    // 0x2719cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2719CCu;
    {
        const bool branch_taken_0x2719cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2719D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2719CCu;
        // 0x2719d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2719cc) {
            ctx->pc = 0x2719E8u;
            goto label_2719e8;
        }
    }
    ctx->pc = 0x2719D4u;
label_2719d4:
    // 0x2719d4: 0x24650008  addiu       $a1, $v1, 0x8
    ctx->pc = 0x2719d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x2719d8: 0xc0a6e64  jal         func_29B990
    ctx->pc = 0x2719D8u;
    SET_GPR_U32(ctx, 31, 0x2719E0u);
    ctx->pc = 0x2719DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2719D8u;
    // 0x2719dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B990u, 0x2719D8u, 0x2719E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2719E0u;
label_2719e0:
    // 0x2719e0: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2719E0u;
    {
        const bool branch_taken_0x2719e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2719e0) {
            ctx->pc = 0x2719CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2719cc;
        }
    }
    ctx->pc = 0x2719E8u;
label_2719e8:
    // 0x2719e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2719E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2719ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2719E8u;
        // 0x2719ec: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2719E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2719F0u;
label_2719f0:
    // 0x2719f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2719f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2719f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2719f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2719f8: 0xc09c6a0  jal         func_271A80
    ctx->pc = 0x2719F8u;
    SET_GPR_U32(ctx, 31, 0x271A00u);
    ctx->pc = 0x2719FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2719F8u;
    // 0x2719fc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271A80u, 0x2719F8u, 0x271A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271A00u;
label_271a00:
    // 0x271a00: 0xc09c6a0  jal         func_271A80
    ctx->pc = 0x271A00u;
    SET_GPR_U32(ctx, 31, 0x271A08u);
    ctx->pc = 0x271A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271A00u;
    // 0x271a04: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271A80u, 0x271A00u, 0x271A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271A08u;
label_271a08:
    // 0x271a08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x271a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x271a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x271A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x271A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271A0Cu;
        // 0x271a10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271A14u;
    // 0x271a14: 0x0  nop
    ctx->pc = 0x271a14u;
    // NOP
    // 0x271a18: 0x0  nop
    ctx->pc = 0x271a18u;
    // NOP
    // 0x271a1c: 0x0  nop
    ctx->pc = 0x271a1cu;
    // NOP
    ctx->pc = 0x271a20u;
}
