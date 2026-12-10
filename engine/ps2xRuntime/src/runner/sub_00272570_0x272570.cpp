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

// Function: sub_00272570
// Address: 0x272570 - 0x272880
void sub_00272570_0x272570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00272570_0x272570");
#endif

    switch (ctx->pc) {
        case 0x2725a0u: goto label_2725a0;
        case 0x27263cu: goto label_27263c;
        case 0x272644u: goto label_272644;
        case 0x272710u: goto label_272710;
        case 0x27273cu: goto label_27273c;
        case 0x272850u: goto label_272850;
        case 0x272864u: goto label_272864;
        default: break;
    }

    ctx->pc = 0x272570u;

    // 0x272570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x272570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x272574: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x272574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x272578: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x272578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27257c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x27257cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x272580: 0x8f858178  lw          $a1, -0x7E88($gp)
    ctx->pc = 0x272580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272584: 0x90631819  lbu         $v1, 0x1819($v1)
    ctx->pc = 0x272584u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
    // 0x272588: 0x90a50096  lbu         $a1, 0x96($a1)
    ctx->pc = 0x272588u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 150)));
    // 0x27258c: 0x10a30024  beq         $a1, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x27258Cu;
    {
        const bool branch_taken_0x27258c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x27258c) {
            ctx->pc = 0x272620u;
            goto label_272620;
        }
    }
    ctx->pc = 0x272594u;
    // 0x272594: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x272594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272598: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x272598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x27259c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x27259cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_2725a0:
    // 0x2725a0: 0x8f8e8178  lw          $t6, -0x7E88($gp)
    ctx->pc = 0x2725a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2725a4: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x2725a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2725a8: 0x676023  subu        $t4, $v1, $a3
    ctx->pc = 0x2725a8u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2725ac: 0xa76823  subu        $t5, $a1, $a3
    ctx->pc = 0x2725acu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2725b0: 0x24c80001  addiu       $t0, $a2, 0x1
    ctx->pc = 0x2725b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2725b4: 0x24c70002  addiu       $a3, $a2, 0x2
    ctx->pc = 0x2725b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x2725b8: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x2725b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x2725bc: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x2725bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2725c0: 0xa85823  subu        $t3, $a1, $t0
    ctx->pc = 0x2725c0u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x2725c4: 0x685023  subu        $t2, $v1, $t0
    ctx->pc = 0x2725c4u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x2725c8: 0xa74823  subu        $t1, $a1, $a3
    ctx->pc = 0x2725c8u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2725cc: 0x674023  subu        $t0, $v1, $a3
    ctx->pc = 0x2725ccu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2725d0: 0x1cd3821  addu        $a3, $t6, $t5
    ctx->pc = 0x2725d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x2725d4: 0x24c60003  addiu       $a2, $a2, 0x3
    ctx->pc = 0x2725d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x2725d8: 0x90ed00e0  lbu         $t5, 0xE0($a3)
    ctx->pc = 0x2725d8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 224)));
    // 0x2725dc: 0x1cc6021  addu        $t4, $t6, $t4
    ctx->pc = 0x2725dcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x2725e0: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x2725e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2725e4: 0xa18d00e0  sb          $t5, 0xE0($t4)
    ctx->pc = 0x2725e4u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 224), (uint8_t)GPR_U32(ctx, 13));
    // 0x2725e8: 0x28c70009  slti        $a3, $a2, 0x9
    ctx->pc = 0x2725e8u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2725ec: 0x8f8c8178  lw          $t4, -0x7E88($gp)
    ctx->pc = 0x2725ecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2725f0: 0x18b5821  addu        $t3, $t4, $t3
    ctx->pc = 0x2725f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x2725f4: 0x18a5021  addu        $t2, $t4, $t2
    ctx->pc = 0x2725f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 10)));
    // 0x2725f8: 0x916b00e0  lbu         $t3, 0xE0($t3)
    ctx->pc = 0x2725f8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 224)));
    // 0x2725fc: 0xa14b00e0  sb          $t3, 0xE0($t2)
    ctx->pc = 0x2725fcu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 224), (uint8_t)GPR_U32(ctx, 11));
    // 0x272600: 0x8f8a8178  lw          $t2, -0x7E88($gp)
    ctx->pc = 0x272600u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272604: 0x1494821  addu        $t1, $t2, $t1
    ctx->pc = 0x272604u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x272608: 0x1484021  addu        $t0, $t2, $t0
    ctx->pc = 0x272608u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x27260c: 0x912900e0  lbu         $t1, 0xE0($t1)
    ctx->pc = 0x27260cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 224)));
    // 0x272610: 0x14e0ffe3  bnez        $a3, . + 4 + (-0x1D << 2)
    ctx->pc = 0x272610u;
    {
        const bool branch_taken_0x272610 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x272614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272610u;
        // 0x272614: 0xa10900e0  sb          $t1, 0xE0($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 224), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272610) {
            ctx->pc = 0x2725A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2725a0;
        }
    }
    ctx->pc = 0x272618u;
    // 0x272618: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x272618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27261c: 0xa06400e0  sb          $a0, 0xE0($v1)
    ctx->pc = 0x27261cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 224), (uint8_t)GPR_U32(ctx, 4));
label_272620:
    // 0x272620: 0x8f868178  lw          $a2, -0x7E88($gp)
    ctx->pc = 0x272620u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272624: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x272624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x272628: 0x90631819  lbu         $v1, 0x1819($v1)
    ctx->pc = 0x272628u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
    // 0x27262c: 0x90c50096  lbu         $a1, 0x96($a2)
    ctx->pc = 0x27262cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 150)));
    // 0x272630: 0x50a30087  beql        $a1, $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x272630u;
    {
        const bool branch_taken_0x272630 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x272630) {
            ctx->pc = 0x272634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x272630u;
            // 0x272634: 0x94c50084  lhu         $a1, 0x84($a2) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x272850u;
            goto label_272850;
        }
    }
    ctx->pc = 0x272638u;
    // 0x272638: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x272638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27263c:
    // 0x27263c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x27263cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x272640: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x272640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_272644:
    // 0x272644: 0x8f898178  lw          $t1, -0x7E88($gp)
    ctx->pc = 0x272644u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272648: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x272648u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x27264c: 0x24c80001  addiu       $t0, $a2, 0x1
    ctx->pc = 0x27264cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x272650: 0xa77823  subu        $t7, $a1, $a3
    ctx->pc = 0x272650u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x272654: 0x677023  subu        $t6, $v1, $a3
    ctx->pc = 0x272654u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x272658: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x272658u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27265c: 0x24c70002  addiu       $a3, $a2, 0x2
    ctx->pc = 0x27265cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x272660: 0xa86823  subu        $t5, $a1, $t0
    ctx->pc = 0x272660u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x272664: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x272664u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x272668: 0x686023  subu        $t4, $v1, $t0
    ctx->pc = 0x272668u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x27266c: 0xa75823  subu        $t3, $a1, $a3
    ctx->pc = 0x27266cu;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x272670: 0x675023  subu        $t2, $v1, $a3
    ctx->pc = 0x272670u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x272674: 0x12f3821  addu        $a3, $t1, $t7
    ctx->pc = 0x272674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x272678: 0x12e4021  addu        $t0, $t1, $t6
    ctx->pc = 0x272678u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 14)));
    // 0x27267c: 0x90e9008c  lbu         $t1, 0x8C($a3)
    ctx->pc = 0x27267cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 140)));
    // 0x272680: 0x24c60003  addiu       $a2, $a2, 0x3
    ctx->pc = 0x272680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x272684: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x272684u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x272688: 0xa109008c  sb          $t1, 0x8C($t0)
    ctx->pc = 0x272688u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 140), (uint8_t)GPR_U32(ctx, 9));
    // 0x27268c: 0x28c70009  slti        $a3, $a2, 0x9
    ctx->pc = 0x27268cu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x272690: 0x8f888178  lw          $t0, -0x7E88($gp)
    ctx->pc = 0x272690u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272694: 0x10f4821  addu        $t1, $t0, $t7
    ctx->pc = 0x272694u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 15)));
    // 0x272698: 0x91290096  lbu         $t1, 0x96($t1)
    ctx->pc = 0x272698u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 150)));
    // 0x27269c: 0x10e4021  addu        $t0, $t0, $t6
    ctx->pc = 0x27269cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 14)));
    // 0x2726a0: 0xa1090096  sb          $t1, 0x96($t0)
    ctx->pc = 0x2726a0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 150), (uint8_t)GPR_U32(ctx, 9));
    // 0x2726a4: 0x8f888178  lw          $t0, -0x7E88($gp)
    ctx->pc = 0x2726a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2726a8: 0x10d4821  addu        $t1, $t0, $t5
    ctx->pc = 0x2726a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 13)));
    // 0x2726ac: 0x9129008c  lbu         $t1, 0x8C($t1)
    ctx->pc = 0x2726acu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 140)));
    // 0x2726b0: 0x10c4021  addu        $t0, $t0, $t4
    ctx->pc = 0x2726b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 12)));
    // 0x2726b4: 0xa109008c  sb          $t1, 0x8C($t0)
    ctx->pc = 0x2726b4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 140), (uint8_t)GPR_U32(ctx, 9));
    // 0x2726b8: 0x8f888178  lw          $t0, -0x7E88($gp)
    ctx->pc = 0x2726b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2726bc: 0x10d4821  addu        $t1, $t0, $t5
    ctx->pc = 0x2726bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 13)));
    // 0x2726c0: 0x91290096  lbu         $t1, 0x96($t1)
    ctx->pc = 0x2726c0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 150)));
    // 0x2726c4: 0x10c4021  addu        $t0, $t0, $t4
    ctx->pc = 0x2726c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 12)));
    // 0x2726c8: 0xa1090096  sb          $t1, 0x96($t0)
    ctx->pc = 0x2726c8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 150), (uint8_t)GPR_U32(ctx, 9));
    // 0x2726cc: 0x8f888178  lw          $t0, -0x7E88($gp)
    ctx->pc = 0x2726ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2726d0: 0x10b4821  addu        $t1, $t0, $t3
    ctx->pc = 0x2726d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x2726d4: 0x9129008c  lbu         $t1, 0x8C($t1)
    ctx->pc = 0x2726d4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 140)));
    // 0x2726d8: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x2726d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x2726dc: 0xa109008c  sb          $t1, 0x8C($t0)
    ctx->pc = 0x2726dcu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 140), (uint8_t)GPR_U32(ctx, 9));
    // 0x2726e0: 0x8f888178  lw          $t0, -0x7E88($gp)
    ctx->pc = 0x2726e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2726e4: 0x10b4821  addu        $t1, $t0, $t3
    ctx->pc = 0x2726e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x2726e8: 0x91290096  lbu         $t1, 0x96($t1)
    ctx->pc = 0x2726e8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 150)));
    // 0x2726ec: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x2726ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x2726f0: 0x14e0ffd4  bnez        $a3, . + 4 + (-0x2C << 2)
    ctx->pc = 0x2726F0u;
    {
        const bool branch_taken_0x2726f0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2726F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2726F0u;
        // 0x2726f4: 0xa1090096  sb          $t1, 0x96($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 150), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2726f0) {
            ctx->pc = 0x272644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_272644;
        }
    }
    ctx->pc = 0x2726F8u;
    // 0x2726f8: 0x8f858178  lw          $a1, -0x7E88($gp)
    ctx->pc = 0x2726f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2726fc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2726fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x272700: 0xa0a4008c  sb          $a0, 0x8C($a1)
    ctx->pc = 0x272700u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 140), (uint8_t)GPR_U32(ctx, 4));
    // 0x272704: 0x90651819  lbu         $a1, 0x1819($v1)
    ctx->pc = 0x272704u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571819u));
    // 0x272708: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x272708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27270c: 0xa0650096  sb          $a1, 0x96($v1)
    ctx->pc = 0x27270cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 150), (uint8_t)GPR_U32(ctx, 5));
label_272710:
    // 0x272710: 0x8f878178  lw          $a3, -0x7E88($gp)
    ctx->pc = 0x272710u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272714: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x272714u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x272718: 0x94e30084  lhu         $v1, 0x84($a3)
    ctx->pc = 0x272718u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 132)));
    // 0x27271c: 0x10650051  beq         $v1, $a1, . + 4 + (0x51 << 2)
    ctx->pc = 0x27271Cu;
    {
        const bool branch_taken_0x27271c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x272720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27271Cu;
        // 0x272720: 0x24e60084  addiu       $a2, $a3, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27271c) {
            ctx->pc = 0x272864u;
            goto label_272864;
        }
    }
    ctx->pc = 0x272724u;
    // 0x272724: 0x8ce30088  lw          $v1, 0x88($a3)
    ctx->pc = 0x272724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 136)));
    // 0x272728: 0x5060004e  beql        $v1, $zero, . + 4 + (0x4E << 2)
    ctx->pc = 0x272728u;
    {
        const bool branch_taken_0x272728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x272728) {
            ctx->pc = 0x27272Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x272728u;
            // 0x27272c: 0xa4c50000  sh          $a1, 0x0($a2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x272864u;
            goto label_272864;
        }
    }
    ctx->pc = 0x272730u;
    // 0x272730: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x272730u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272734: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x272734u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x272738: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x272738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_27273c:
    // 0x27273c: 0x8f8d8178  lw          $t5, -0x7E88($gp)
    ctx->pc = 0x27273cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272740: 0x310300ff  andi        $v1, $t0, 0xFF
    ctx->pc = 0x272740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x272744: 0xe32823  subu        $a1, $a3, $v1
    ctx->pc = 0x272744u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x272748: 0x250a0001  addiu       $t2, $t0, 0x1
    ctx->pc = 0x272748u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x27274c: 0x56040  sll         $t4, $a1, 1
    ctx->pc = 0x27274cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x272750: 0x25090002  addiu       $t1, $t0, 0x2
    ctx->pc = 0x272750u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x272754: 0xc31823  subu        $v1, $a2, $v1
    ctx->pc = 0x272754u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x272758: 0x25080003  addiu       $t0, $t0, 0x3
    ctx->pc = 0x272758u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 3));
    // 0x27275c: 0x35840  sll         $t3, $v1, 1
    ctx->pc = 0x27275cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x272760: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x272760u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x272764: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x272764u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x272768: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x272768u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x27276c: 0x1ac6021  addu        $t4, $t5, $t4
    ctx->pc = 0x27276cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x272770: 0x1ab8021  addu        $s0, $t5, $t3
    ctx->pc = 0x272770u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x272774: 0x959100a4  lhu         $s1, 0xA4($t4)
    ctx->pc = 0x272774u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 164)));
    // 0x272778: 0xea5823  subu        $t3, $a3, $t2
    ctx->pc = 0x272778u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x27277c: 0xca5023  subu        $t2, $a2, $t2
    ctx->pc = 0x27277cu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x272780: 0xbc840  sll         $t9, $t3, 1
    ctx->pc = 0x272780u;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x272784: 0xac040  sll         $t8, $t2, 1
    ctx->pc = 0x272784u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x272788: 0xb7880  sll         $t7, $t3, 2
    ctx->pc = 0x272788u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x27278c: 0xa7080  sll         $t6, $t2, 2
    ctx->pc = 0x27278cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x272790: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x272790u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x272794: 0xe95023  subu        $t2, $a3, $t1
    ctx->pc = 0x272794u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x272798: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x272798u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x27279c: 0xc94823  subu        $t1, $a2, $t1
    ctx->pc = 0x27279cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x2727a0: 0xa6840  sll         $t5, $t2, 1
    ctx->pc = 0x2727a0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x2727a4: 0xa61100a4  sh          $s1, 0xA4($s0)
    ctx->pc = 0x2727a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 164), (uint16_t)GPR_U32(ctx, 17));
    // 0x2727a8: 0xa5880  sll         $t3, $t2, 2
    ctx->pc = 0x2727a8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x2727ac: 0x8f908178  lw          $s0, -0x7E88($gp)
    ctx->pc = 0x2727acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2727b0: 0x96040  sll         $t4, $t1, 1
    ctx->pc = 0x2727b0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2727b4: 0x95080  sll         $t2, $t1, 2
    ctx->pc = 0x2727b4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x2727b8: 0x29090009  slti        $t1, $t0, 0x9
    ctx->pc = 0x2727b8u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2727bc: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x2727bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x2727c0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2727c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2727c4: 0x8ca500b8  lw          $a1, 0xB8($a1)
    ctx->pc = 0x2727c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 184)));
    // 0x2727c8: 0xac6500b8  sw          $a1, 0xB8($v1)
    ctx->pc = 0x2727c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 184), GPR_U32(ctx, 5));
    // 0x2727cc: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2727ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2727d0: 0x792821  addu        $a1, $v1, $t9
    ctx->pc = 0x2727d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 25)));
    // 0x2727d4: 0x94a500a4  lhu         $a1, 0xA4($a1)
    ctx->pc = 0x2727d4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 164)));
    // 0x2727d8: 0x781821  addu        $v1, $v1, $t8
    ctx->pc = 0x2727d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 24)));
    // 0x2727dc: 0xa46500a4  sh          $a1, 0xA4($v1)
    ctx->pc = 0x2727dcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 164), (uint16_t)GPR_U32(ctx, 5));
    // 0x2727e0: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2727e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2727e4: 0x6f2821  addu        $a1, $v1, $t7
    ctx->pc = 0x2727e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x2727e8: 0x8ca500b8  lw          $a1, 0xB8($a1)
    ctx->pc = 0x2727e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 184)));
    // 0x2727ec: 0x6e1821  addu        $v1, $v1, $t6
    ctx->pc = 0x2727ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 14)));
    // 0x2727f0: 0xac6500b8  sw          $a1, 0xB8($v1)
    ctx->pc = 0x2727f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 184), GPR_U32(ctx, 5));
    // 0x2727f4: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2727f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2727f8: 0x6d2821  addu        $a1, $v1, $t5
    ctx->pc = 0x2727f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x2727fc: 0x94a500a4  lhu         $a1, 0xA4($a1)
    ctx->pc = 0x2727fcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 164)));
    // 0x272800: 0x6c1821  addu        $v1, $v1, $t4
    ctx->pc = 0x272800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x272804: 0xa46500a4  sh          $a1, 0xA4($v1)
    ctx->pc = 0x272804u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 164), (uint16_t)GPR_U32(ctx, 5));
    // 0x272808: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x272808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27280c: 0x6b2821  addu        $a1, $v1, $t3
    ctx->pc = 0x27280cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x272810: 0x8ca500b8  lw          $a1, 0xB8($a1)
    ctx->pc = 0x272810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 184)));
    // 0x272814: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x272814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x272818: 0x1520ffc8  bnez        $t1, . + 4 + (-0x38 << 2)
    ctx->pc = 0x272818u;
    {
        const bool branch_taken_0x272818 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x27281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272818u;
        // 0x27281c: 0xac6500b8  sw          $a1, 0xB8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 184), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272818) {
            ctx->pc = 0x27273Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27273c;
        }
    }
    ctx->pc = 0x272820u;
    // 0x272820: 0x8f858178  lw          $a1, -0x7E88($gp)
    ctx->pc = 0x272820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272824: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x272824u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x272828: 0x90a30084  lbu         $v1, 0x84($a1)
    ctx->pc = 0x272828u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 132)));
    // 0x27282c: 0xa4a300a4  sh          $v1, 0xA4($a1)
    ctx->pc = 0x27282cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 164), (uint16_t)GPR_U32(ctx, 3));
    // 0x272830: 0x8f858178  lw          $a1, -0x7E88($gp)
    ctx->pc = 0x272830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272834: 0x8ca30088  lw          $v1, 0x88($a1)
    ctx->pc = 0x272834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 136)));
    // 0x272838: 0xaca300b8  sw          $v1, 0xB8($a1)
    ctx->pc = 0x272838u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 184), GPR_U32(ctx, 3));
    // 0x27283c: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x27283cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272840: 0xa4640084  sh          $a0, 0x84($v1)
    ctx->pc = 0x272840u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 132), (uint16_t)GPR_U32(ctx, 4));
    // 0x272844: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x272844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x272848: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x272848u;
    {
        const bool branch_taken_0x272848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272848u;
        // 0x27284c: 0xac600088  sw          $zero, 0x88($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272848) {
            ctx->pc = 0x272864u;
            goto label_272864;
        }
    }
    ctx->pc = 0x272850u;
label_272850:
    // 0x272850: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x272850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x272854: 0x10a3ffae  beq         $a1, $v1, . + 4 + (-0x52 << 2)
    ctx->pc = 0x272854u;
    {
        const bool branch_taken_0x272854 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x272854) {
            ctx->pc = 0x272710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_272710;
        }
    }
    ctx->pc = 0x27285Cu;
    // 0x27285c: 0x1000ff77  b           . + 4 + (-0x89 << 2)
    ctx->pc = 0x27285Cu;
    {
        const bool branch_taken_0x27285c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27285Cu;
        // 0x272860: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27285c) {
            ctx->pc = 0x27263Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27263c;
        }
    }
    ctx->pc = 0x272864u;
label_272864:
    // 0x272864: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x272864u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x272868: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x272868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27286c: 0x3e00008  jr          $ra
    ctx->pc = 0x27286Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x272870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27286Cu;
        // 0x272870: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27286Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x272874u;
    // 0x272874: 0x0  nop
    ctx->pc = 0x272874u;
    // NOP
    // 0x272878: 0x0  nop
    ctx->pc = 0x272878u;
    // NOP
    // 0x27287c: 0x0  nop
    ctx->pc = 0x27287cu;
    // NOP
    ctx->pc = 0x272880u;
}
