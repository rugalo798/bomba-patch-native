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

// Function: sub_00281610
// Address: 0x281610 - 0x281820
void sub_00281610_0x281610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00281610_0x281610");
#endif

    switch (ctx->pc) {
        case 0x281630u: goto label_281630;
        case 0x281638u: goto label_281638;
        case 0x281650u: goto label_281650;
        case 0x281684u: goto label_281684;
        case 0x281690u: goto label_281690;
        case 0x2816b8u: goto label_2816b8;
        case 0x2816d8u: goto label_2816d8;
        case 0x2816e0u: goto label_2816e0;
        case 0x281700u: goto label_281700;
        case 0x281708u: goto label_281708;
        case 0x281710u: goto label_281710;
        case 0x281730u: goto label_281730;
        case 0x281750u: goto label_281750;
        case 0x281758u: goto label_281758;
        case 0x281780u: goto label_281780;
        case 0x2817c8u: goto label_2817c8;
        case 0x2817e8u: goto label_2817e8;
        default: break;
    }

    ctx->pc = 0x281610u;

    // 0x281610: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x281610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x281614: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x281614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281618: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x281618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28161c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x28161cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x281620: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x281620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x281624: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x281624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281628: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x281628u;
    SET_GPR_U32(ctx, 31, 0x281630u);
    ctx->pc = 0x28162Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281628u;
    // 0x28162c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x281628u, 0x281630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281630u;
label_281630:
    // 0x281630: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x281630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281634: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x281634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_281638:
    // 0x281638: 0x2062021  addu        $a0, $s0, $a2
    ctx->pc = 0x281638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x28163c: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x28163cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x281640: 0x28410020  slti        $at, $v0, 0x20
    ctx->pc = 0x281640u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x281644: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x281644u;
    {
        const bool branch_taken_0x281644 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x281648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281644u;
        // 0x281648: 0x24830005  addiu       $v1, $a0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281644) {
            ctx->pc = 0x281700u;
            goto label_281700;
        }
    }
    ctx->pc = 0x28164Cu;
    // 0x28164c: 0x0  nop
    ctx->pc = 0x28164cu;
    // NOP
label_281650:
    // 0x281650: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x281650u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x281654: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x281654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x281658: 0x90620020  lbu         $v0, 0x20($v1)
    ctx->pc = 0x281658u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x28165c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x28165cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x281660: 0xa0620020  sb          $v0, 0x20($v1)
    ctx->pc = 0x281660u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x281664: 0x90820065  lbu         $v0, 0x65($a0)
    ctx->pc = 0x281664u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 101)));
    // 0x281668: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x281668u;
    {
        const bool branch_taken_0x281668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x281668) {
            ctx->pc = 0x281708u;
            goto label_281708;
        }
    }
    ctx->pc = 0x281670u;
    // 0x281670: 0x8ca200a8  lw          $v0, 0xA8($a1)
    ctx->pc = 0x281670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 168)));
    // 0x281674: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x281674u;
    {
        const bool branch_taken_0x281674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x281674) {
            ctx->pc = 0x281684u;
            goto label_281684;
        }
    }
    ctx->pc = 0x28167Cu;
    // 0x28167c: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x28167Cu;
    {
        const bool branch_taken_0x28167c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28167Cu;
        // 0x281680: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28167c) {
            ctx->pc = 0x281810u;
            goto label_281810;
        }
    }
    ctx->pc = 0x281684u;
label_281684:
    // 0x281684: 0x28c2000b  slti        $v0, $a2, 0xB
    ctx->pc = 0x281684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x281688: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x281688u;
    {
        const bool branch_taken_0x281688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x281688) {
            ctx->pc = 0x281710u;
            goto label_281710;
        }
    }
    ctx->pc = 0x281690u;
label_281690:
    // 0x281690: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x281690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x281694: 0x28c20020  slti        $v0, $a2, 0x20
    ctx->pc = 0x281694u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x281698: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x281698u;
    {
        const bool branch_taken_0x281698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281698u;
        // 0x28169c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281698) {
            ctx->pc = 0x281638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281638;
        }
    }
    ctx->pc = 0x2816A0u;
    // 0x2816a0: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x2816a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2816a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2816a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2816a8: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x2816a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2816ac: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x2816acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2816b0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2816b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2816b4: 0x27a5003f  addiu       $a1, $sp, 0x3F
    ctx->pc = 0x2816b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
label_2816b8:
    // 0x2816b8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2816b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2816bc: 0x1067003c  beq         $v1, $a3, . + 4 + (0x3C << 2)
    ctx->pc = 0x2816BCu;
    {
        const bool branch_taken_0x2816bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x2816bc) {
            ctx->pc = 0x2817B0u;
            goto label_2817b0;
        }
    }
    ctx->pc = 0x2816C4u;
    // 0x2816c4: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x2816c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2816c8: 0x14200039  bnez        $at, . + 4 + (0x39 << 2)
    ctx->pc = 0x2816C8u;
    {
        const bool branch_taken_0x2816c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2816c8) {
            ctx->pc = 0x2817B0u;
            goto label_2817b0;
        }
    }
    ctx->pc = 0x2816D0u;
    // 0x2816d0: 0x10670037  beq         $v1, $a3, . + 4 + (0x37 << 2)
    ctx->pc = 0x2816D0u;
    {
        const bool branch_taken_0x2816d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x2816d0) {
            ctx->pc = 0x2817B0u;
            goto label_2817b0;
        }
    }
    ctx->pc = 0x2816D8u;
label_2816d8:
    // 0x2816d8: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x2816d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2816dc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2816dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2816e0:
    // 0x2816e0: 0x5400039  bltz        $t2, . + 4 + (0x39 << 2)
    ctx->pc = 0x2816E0u;
    {
        const bool branch_taken_0x2816e0 = (GPR_S64(ctx, 10) < 0);
        if (branch_taken_0x2816e0) {
            ctx->pc = 0x2817C8u;
            goto label_2817c8;
        }
    }
    ctx->pc = 0x2816E8u;
    // 0x2816e8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2816e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2816ec: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x2816ECu;
    {
        const bool branch_taken_0x2816ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2816ec) {
            ctx->pc = 0x2817C8u;
            goto label_2817c8;
        }
    }
    ctx->pc = 0x2816F4u;
    // 0x2816f4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2816f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2816f8: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2816F8u;
    {
        const bool branch_taken_0x2816f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2816FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2816F8u;
        // 0x2816fc: 0x254affff  addiu       $t2, $t2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2816f8) {
            ctx->pc = 0x2816E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2816e0;
        }
    }
    ctx->pc = 0x281700u;
label_281700:
    // 0x281700: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x281700u;
    {
        const bool branch_taken_0x281700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281700u;
        // 0x281704: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281700) {
            ctx->pc = 0x281650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281650;
        }
    }
    ctx->pc = 0x281708u;
label_281708:
    // 0x281708: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x281708u;
    {
        const bool branch_taken_0x281708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281708u;
        // 0x28170c: 0xa0800025  sb          $zero, 0x25($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 37), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281708) {
            ctx->pc = 0x281684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281684;
        }
    }
    ctx->pc = 0x281710u;
label_281710:
    // 0x281710: 0x90820128  lbu         $v0, 0x128($a0)
    ctx->pc = 0x281710u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 296)));
    // 0x281714: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x281714u;
    {
        const bool branch_taken_0x281714 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x281714) {
            ctx->pc = 0x281728u;
            goto label_281728;
        }
    }
    ctx->pc = 0x28171Cu;
    // 0x28171c: 0x28420029  slti        $v0, $v0, 0x29
    ctx->pc = 0x28171cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x281720: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x281720u;
    {
        const bool branch_taken_0x281720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x281720) {
            ctx->pc = 0x281690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281690;
        }
    }
    ctx->pc = 0x281728u;
label_281728:
    // 0x281728: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x281728u;
    {
        const bool branch_taken_0x281728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281728u;
        // 0x28172c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281728) {
            ctx->pc = 0x281810u;
            goto label_281810;
        }
    }
    ctx->pc = 0x281730u;
label_281730:
    // 0x281730: 0x4800013  bltz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x281730u;
    {
        const bool branch_taken_0x281730 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x281730) {
            ctx->pc = 0x281780u;
            goto label_281780;
        }
    }
    ctx->pc = 0x281738u;
    // 0x281738: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x281738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x28173c: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x28173cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x281740: 0x1068000f  beq         $v1, $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x281740u;
    {
        const bool branch_taken_0x281740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x281740) {
            ctx->pc = 0x281780u;
            goto label_281780;
        }
    }
    ctx->pc = 0x281748u;
    // 0x281748: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x281748u;
    {
        const bool branch_taken_0x281748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28174Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281748u;
        // 0x28174c: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281748) {
            ctx->pc = 0x281730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281730;
        }
    }
    ctx->pc = 0x281750u;
label_281750:
    // 0x281750: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x281750u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281754: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x281754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_281758:
    // 0x281758: 0x29410020  slti        $at, $t2, 0x20
    ctx->pc = 0x281758u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x28175c: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x28175Cu;
    {
        const bool branch_taken_0x28175c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28175c) {
            ctx->pc = 0x2817E0u;
            goto label_2817e0;
        }
    }
    ctx->pc = 0x281764u;
    // 0x281764: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x281764u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x281768: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x281768u;
    {
        const bool branch_taken_0x281768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x281768) {
            ctx->pc = 0x2817E0u;
            goto label_2817e0;
        }
    }
    ctx->pc = 0x281770u;
    // 0x281770: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x281770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x281774: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x281774u;
    {
        const bool branch_taken_0x281774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281774u;
        // 0x281778: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281774) {
            ctx->pc = 0x281758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281758;
        }
    }
    ctx->pc = 0x28177Cu;
    // 0x28177c: 0x0  nop
    ctx->pc = 0x28177cu;
    // NOP
label_281780:
    // 0x281780: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x281780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x281784: 0xa06a0005  sb          $t2, 0x5($v1)
    ctx->pc = 0x281784u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 10));
    // 0x281788: 0x15d2021  addu        $a0, $t2, $sp
    ctx->pc = 0x281788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 29)));
    // 0x28178c: 0x90830020  lbu         $v1, 0x20($a0)
    ctx->pc = 0x28178cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x281790: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x281790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x281794: 0xa0830020  sb          $v1, 0x20($a0)
    ctx->pc = 0x281794u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x281798: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x281798u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28179c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x28179cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2817a0: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x2817a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2817a4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2817a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2817a8: 0x1467ffcb  bne         $v1, $a3, . + 4 + (-0x35 << 2)
    ctx->pc = 0x2817A8u;
    {
        const bool branch_taken_0x2817a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x2817a8) {
            ctx->pc = 0x2816D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2816d8;
        }
    }
    ctx->pc = 0x2817B0u;
label_2817b0:
    // 0x2817b0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2817b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2817b4: 0x29030020  slti        $v1, $t0, 0x20
    ctx->pc = 0x2817b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2817b8: 0x1460ffbf  bnez        $v1, . + 4 + (-0x41 << 2)
    ctx->pc = 0x2817B8u;
    {
        const bool branch_taken_0x2817b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2817BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2817B8u;
        // 0x2817bc: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2817b8) {
            ctx->pc = 0x2816B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2816b8;
        }
    }
    ctx->pc = 0x2817C0u;
    // 0x2817c0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2817C0u;
    {
        const bool branch_taken_0x2817c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2817C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2817C0u;
        // 0x2817c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2817c0) {
            ctx->pc = 0x281810u;
            goto label_281810;
        }
    }
    ctx->pc = 0x2817C8u;
label_2817c8:
    // 0x2817c8: 0x10a082a  slt         $at, $t0, $t2
    ctx->pc = 0x2817c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x2817cc: 0x1020ffe0  beqz        $at, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2817CCu;
    {
        const bool branch_taken_0x2817cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2817cc) {
            ctx->pc = 0x281750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281750;
        }
    }
    ctx->pc = 0x2817D4u;
    // 0x2817d4: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x2817D4u;
    {
        const bool branch_taken_0x2817d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2817D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2817D4u;
        // 0x2817d8: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2817d4) {
            ctx->pc = 0x281730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281730;
        }
    }
    ctx->pc = 0x2817DCu;
    // 0x2817dc: 0x0  nop
    ctx->pc = 0x2817dcu;
    // NOP
label_2817e0:
    // 0x2817e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2817e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2817e4: 0x0  nop
    ctx->pc = 0x2817e4u;
    // NOP
label_2817e8:
    // 0x2817e8: 0x28810020  slti        $at, $a0, 0x20
    ctx->pc = 0x2817e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2817ec: 0x1020ffe4  beqz        $at, . + 4 + (-0x1C << 2)
    ctx->pc = 0x2817ECu;
    {
        const bool branch_taken_0x2817ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2817ec) {
            ctx->pc = 0x281780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281780;
        }
    }
    ctx->pc = 0x2817F4u;
    // 0x2817f4: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x2817f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2817f8: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x2817f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x2817fc: 0x1068ffe0  beq         $v1, $t0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2817FCu;
    {
        const bool branch_taken_0x2817fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x2817fc) {
            ctx->pc = 0x281780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281780;
        }
    }
    ctx->pc = 0x281804u;
    // 0x281804: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x281804u;
    {
        const bool branch_taken_0x281804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281804u;
        // 0x281808: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281804) {
            ctx->pc = 0x2817E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2817e8;
        }
    }
    ctx->pc = 0x28180Cu;
    // 0x28180c: 0x0  nop
    ctx->pc = 0x28180cu;
    // NOP
label_281810:
    // 0x281810: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x281810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x281814: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x281814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x281818: 0x3e00008  jr          $ra
    ctx->pc = 0x281818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281818u;
        // 0x28181c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x281818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281820u;
}
