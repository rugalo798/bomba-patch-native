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

// Function: sub_001346E0
// Address: 0x1346e0 - 0x134870
void sub_001346E0_0x1346e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001346E0_0x1346e0");
#endif

    switch (ctx->pc) {
        case 0x134700u: goto label_134700;
        case 0x134710u: goto label_134710;
        case 0x134740u: goto label_134740;
        case 0x13478cu: goto label_13478c;
        case 0x134820u: goto label_134820;
        case 0x134838u: goto label_134838;
        case 0x134844u: goto label_134844;
        default: break;
    }

    ctx->pc = 0x1346e0u;

    // 0x1346e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1346e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1346e4: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1346e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1346e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1346e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1346ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1346ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1346f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1346f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1346f4: 0x8c51c290  lw          $s1, -0x3D70($v0)
    ctx->pc = 0x1346f4u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x3DC290u));
    // 0x1346f8: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1346F8u;
    {
        const bool branch_taken_0x1346f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1346FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1346F8u;
        // 0x1346fc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1346f8) {
            ctx->pc = 0x134728u;
            goto label_134728;
        }
    }
    ctx->pc = 0x134700u;
label_134700:
    // 0x134700: 0x9222000e  lbu         $v0, 0xE($s1)
    ctx->pc = 0x134700u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x134704: 0x5440004c  bnel        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x134704u;
    {
        const bool branch_taken_0x134704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x134704) {
            ctx->pc = 0x134708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134704u;
            // 0x134708: 0xa220000d  sb          $zero, 0xD($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134838u;
            goto label_134838;
        }
    }
    ctx->pc = 0x13470Cu;
    // 0x13470c: 0x0  nop
    ctx->pc = 0x13470cu;
    // NOP
label_134710:
    // 0x134710: 0x8e310004  lw          $s1, 0x4($s1)
    ctx->pc = 0x134710u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x134714: 0x0  nop
    ctx->pc = 0x134714u;
    // NOP
    // 0x134718: 0x0  nop
    ctx->pc = 0x134718u;
    // NOP
    // 0x13471c: 0x1620fff8  bnez        $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x13471Cu;
    {
        const bool branch_taken_0x13471c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x13471c) {
            ctx->pc = 0x134700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134700;
        }
    }
    ctx->pc = 0x134724u;
    // 0x134724: 0x0  nop
    ctx->pc = 0x134724u;
    // NOP
label_134728:
    // 0x134728: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x134728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x13472c: 0x8c42c290  lw          $v0, -0x3D70($v0)
    ctx->pc = 0x13472cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3DC290u));
    // 0x134730: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x134730u;
    {
        const bool branch_taken_0x134730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x134730) {
            ctx->pc = 0x134830u;
            goto label_134830;
        }
    }
    ctx->pc = 0x134738u;
    // 0x134738: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x134738u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x13473c: 0x8c65c298  lw          $a1, -0x3D68($v1)
    ctx->pc = 0x13473cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3DC298u));
label_134740:
    // 0x134740: 0x9043000d  lbu         $v1, 0xD($v0)
    ctx->pc = 0x134740u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x134744: 0x14600036  bnez        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x134744u;
    {
        const bool branch_taken_0x134744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x134744) {
            ctx->pc = 0x134820u;
            goto label_134820;
        }
    }
    ctx->pc = 0x13474Cu;
    // 0x13474c: 0x9044000c  lbu         $a0, 0xC($v0)
    ctx->pc = 0x13474cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x134750: 0x90182b  sltu        $v1, $a0, $s0
    ctx->pc = 0x134750u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x134754: 0x14600032  bnez        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x134754u;
    {
        const bool branch_taken_0x134754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x134754) {
            ctx->pc = 0x134820u;
            goto label_134820;
        }
    }
    ctx->pc = 0x13475Cu;
    // 0x13475c: 0x901823  subu        $v1, $a0, $s0
    ctx->pc = 0x13475cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x134760: 0xa3082b  sltu        $at, $a1, $v1
    ctx->pc = 0x134760u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x134764: 0x1420002e  bnez        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x134764u;
    {
        const bool branch_taken_0x134764 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x134764) {
            ctx->pc = 0x134820u;
            goto label_134820;
        }
    }
    ctx->pc = 0x13476Cu;
    // 0x13476c: 0x204082b  sltu        $at, $s0, $a0
    ctx->pc = 0x13476cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x134770: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x134770u;
    {
        const bool branch_taken_0x134770 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x134770) {
            ctx->pc = 0x134800u;
            goto label_134800;
        }
    }
    ctx->pc = 0x134778u;
    // 0x134778: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x134778u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x13477c: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x13477cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x134780: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x134780u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x134784: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x134784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x134788: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x134788u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13478c:
    // 0x13478c: 0x8ccac294  lw          $t2, -0x3D6C($a2)
    ctx->pc = 0x13478cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294951572)));
    // 0x134790: 0x8c87c298  lw          $a3, -0x3D68($a0)
    ctx->pc = 0x134790u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294951576)));
    // 0x134794: 0x8d480004  lw          $t0, 0x4($t2)
    ctx->pc = 0x134794u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x134798: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x134798u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x13479c: 0xaca8c294  sw          $t0, -0x3D6C($a1)
    ctx->pc = 0x13479cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294951572), GPR_U32(ctx, 8));
    // 0x1347a0: 0xac67c298  sw          $a3, -0x3D68($v1)
    ctx->pc = 0x1347a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294951576), GPR_U32(ctx, 7));
    // 0x1347a4: 0xad420000  sw          $v0, 0x0($t2)
    ctx->pc = 0x1347a4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 2));
    // 0x1347a8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x1347a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1347ac: 0xad470004  sw          $a3, 0x4($t2)
    ctx->pc = 0x1347acu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 7));
    // 0x1347b0: 0x9047000c  lbu         $a3, 0xC($v0)
    ctx->pc = 0x1347b0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1347b4: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1347b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1347b8: 0xa147000c  sb          $a3, 0xC($t2)
    ctx->pc = 0x1347b8u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x1347bc: 0x9148000c  lbu         $t0, 0xC($t2)
    ctx->pc = 0x1347bcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x1347c0: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x1347c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1347c4: 0x1094004  sllv        $t0, $t1, $t0
    ctx->pc = 0x1347c4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 8) & 0x1F));
    // 0x1347c8: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x1347c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1347cc: 0xad470008  sw          $a3, 0x8($t2)
    ctx->pc = 0x1347ccu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 7));
    // 0x1347d0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x1347d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1347d4: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1347D4u;
    {
        const bool branch_taken_0x1347d4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1347d4) {
            ctx->pc = 0x1347E0u;
            goto label_1347e0;
        }
    }
    ctx->pc = 0x1347DCu;
    // 0x1347dc: 0xacea0000  sw          $t2, 0x0($a3)
    ctx->pc = 0x1347dcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 10));
label_1347e0:
    // 0x1347e0: 0xac4a0004  sw          $t2, 0x4($v0)
    ctx->pc = 0x1347e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 10));
    // 0x1347e4: 0x9047000c  lbu         $a3, 0xC($v0)
    ctx->pc = 0x1347e4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1347e8: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1347e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1347ec: 0xa047000c  sb          $a3, 0xC($v0)
    ctx->pc = 0x1347ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x1347f0: 0x9047000c  lbu         $a3, 0xC($v0)
    ctx->pc = 0x1347f0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1347f4: 0x207082b  sltu        $at, $s0, $a3
    ctx->pc = 0x1347f4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1347f8: 0x1420ffe4  bnez        $at, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1347F8u;
    {
        const bool branch_taken_0x1347f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1347f8) {
            ctx->pc = 0x13478Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13478c;
        }
    }
    ctx->pc = 0x134800u;
label_134800:
    // 0x134800: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x134800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x134804: 0xa043000d  sb          $v1, 0xD($v0)
    ctx->pc = 0x134804u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x134808: 0xa040000e  sb          $zero, 0xE($v0)
    ctx->pc = 0x134808u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x13480c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x13480cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x134810: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x134810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x134814: 0x2463c300  addiu       $v1, $v1, -0x3D00
    ctx->pc = 0x134814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951680));
    // 0x134818: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x134818u;
    {
        const bool branch_taken_0x134818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134818u;
        // 0x13481c: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134818) {
            ctx->pc = 0x134850u;
            goto label_134850;
        }
    }
    ctx->pc = 0x134820u;
label_134820:
    // 0x134820: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x134820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x134824: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x134824u;
    {
        const bool branch_taken_0x134824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x134824) {
            ctx->pc = 0x134740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134740;
        }
    }
    ctx->pc = 0x13482Cu;
    // 0x13482c: 0x0  nop
    ctx->pc = 0x13482cu;
    // NOP
label_134830:
    // 0x134830: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x134830u;
    {
        const bool branch_taken_0x134830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134830u;
        // 0x134834: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134830) {
            ctx->pc = 0x134850u;
            goto label_134850;
        }
    }
    ctx->pc = 0x134838u;
label_134838:
    // 0x134838: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13483c: 0xc04d21c  jal         func_134870
    ctx->pc = 0x13483Cu;
    SET_GPR_U32(ctx, 31, 0x134844u);
    ctx->pc = 0x134840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13483Cu;
    // 0x134840: 0xa220000e  sb          $zero, 0xE($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134870u, 0x13483Cu, 0x134844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134844u;
label_134844:
    // 0x134844: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x134844u;
    {
        const bool branch_taken_0x134844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134844) {
            ctx->pc = 0x134710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134710;
        }
    }
    ctx->pc = 0x13484Cu;
    // 0x13484c: 0x0  nop
    ctx->pc = 0x13484cu;
    // NOP
label_134850:
    // 0x134850: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x134850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x134854: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x134854u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x134858: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x134858u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13485c: 0x3e00008  jr          $ra
    ctx->pc = 0x13485Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13485Cu;
        // 0x134860: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13485Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134864u;
    // 0x134864: 0x0  nop
    ctx->pc = 0x134864u;
    // NOP
    // 0x134868: 0x0  nop
    ctx->pc = 0x134868u;
    // NOP
    // 0x13486c: 0x0  nop
    ctx->pc = 0x13486cu;
    // NOP
    ctx->pc = 0x134870u;
}
