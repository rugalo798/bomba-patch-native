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

// Function: sub_00152460
// Address: 0x152460 - 0x152778
void sub_00152460_0x152460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152460_0x152460");
#endif

    switch (ctx->pc) {
        case 0x152608u: goto label_152608;
        case 0x152618u: goto label_152618;
        case 0x152730u: goto label_152730;
        default: break;
    }

    ctx->pc = 0x152460u;

    // 0x152460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x152460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x152464: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x152464u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152468: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x152468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15246c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x15246cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152470: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x152470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x152474: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x152474u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152478: 0x3c0c0064  lui         $t4, 0x64
    ctx->pc = 0x152478u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)100 << 16));
    // 0x15247c: 0xa0c82d  daddu       $t9, $a1, $zero
    ctx->pc = 0x15247cu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152480: 0x91cb0003  lbu         $t3, 0x3($t6)
    ctx->pc = 0x152480u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 3)));
    // 0x152484: 0x358c732e  ori         $t4, $t4, 0x732E
    ctx->pc = 0x152484u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)29486);
    // 0x152488: 0x91c30002  lbu         $v1, 0x2($t6)
    ctx->pc = 0x152488u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x15248c: 0x100682d  daddu       $t5, $t0, $zero
    ctx->pc = 0x15248cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152490: 0x91c40001  lbu         $a0, 0x1($t6)
    ctx->pc = 0x152490u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
    // 0x152494: 0xb5e00  sll         $t3, $t3, 24
    ctx->pc = 0x152494u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 24));
    // 0x152498: 0x91c20000  lbu         $v0, 0x0($t6)
    ctx->pc = 0x152498u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x15249c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x15249cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1524a0: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x1524a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x1524a4: 0x120c02d  daddu       $t8, $t1, $zero
    ctx->pc = 0x1524a4u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1524a8: 0x4b1025  or          $v0, $v0, $t3
    ctx->pc = 0x1524a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 11));
    // 0x1524ac: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1524acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1524b0: 0x432025  or          $a0, $v0, $v1
    ctx->pc = 0x1524b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1524b4: 0x108c0005  beq         $a0, $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1524B4u;
    {
        const bool branch_taken_0x1524b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 12));
        ctx->pc = 0x1524B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1524B4u;
        // 0x1524b8: 0x25cb0004  addiu       $t3, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1524b4) {
            ctx->pc = 0x1524CCu;
            goto label_1524cc;
        }
    }
    ctx->pc = 0x1524BCu;
    // 0x1524bc: 0x3c03646e  lui         $v1, 0x646E
    ctx->pc = 0x1524bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25710 << 16));
    // 0x1524c0: 0x3463732e  ori         $v1, $v1, 0x732E
    ctx->pc = 0x1524c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29486);
    // 0x1524c4: 0x148300a8  bne         $a0, $v1, . + 4 + (0xA8 << 2)
    ctx->pc = 0x1524C4u;
    {
        const bool branch_taken_0x1524c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1524C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1524C4u;
        // 0x1524c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1524c4) {
            ctx->pc = 0x152768u;
            goto label_152768;
        }
    }
    ctx->pc = 0x1524CCu;
label_1524cc:
    // 0x1524cc: 0x91660003  lbu         $a2, 0x3($t3)
    ctx->pc = 0x1524ccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 3)));
    // 0x1524d0: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1524d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1524d4: 0x91640002  lbu         $a0, 0x2($t3)
    ctx->pc = 0x1524d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x1524d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1524d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1524dc: 0x91650001  lbu         $a1, 0x1($t3)
    ctx->pc = 0x1524dcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x1524e0: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x1524e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x1524e4: 0x91630000  lbu         $v1, 0x0($t3)
    ctx->pc = 0x1524e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1524e8: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x1524e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x1524ec: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x1524ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x1524f0: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1524f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1524f4: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x1524f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x1524f8: 0x646025  or          $t4, $v1, $a0
    ctx->pc = 0x1524f8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1524fc: 0xc3202  srl         $a2, $t4, 8
    ctx->pc = 0x1524fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 12), 8));
    // 0x152500: 0xc2a00  sll         $a1, $t4, 8
    ctx->pc = 0x152500u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 12), 8));
    // 0x152504: 0xc2600  sll         $a0, $t4, 24
    ctx->pc = 0x152504u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x152508: 0xc1e02  srl         $v1, $t4, 24
    ctx->pc = 0x152508u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 12), 24));
    // 0x15250c: 0xaf2824  and         $a1, $a1, $t7
    ctx->pc = 0x15250cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 15));
    // 0x152510: 0x30c6ff00  andi        $a2, $a2, 0xFF00
    ctx->pc = 0x152510u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65280);
    // 0x152514: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x152514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x152518: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x152518u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x15251c: 0x656025  or          $t4, $v1, $a1
    ctx->pc = 0x15251cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x152520: 0x32c202a  slt         $a0, $t9, $t4
    ctx->pc = 0x152520u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x152524: 0x14800090  bnez        $a0, . + 4 + (0x90 << 2)
    ctx->pc = 0x152524u;
    {
        const bool branch_taken_0x152524 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x152528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152524u;
        // 0x152528: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152524) {
            ctx->pc = 0x152768u;
            goto label_152768;
        }
    }
    ctx->pc = 0x15252Cu;
    // 0x15252c: 0x91690000  lbu         $t1, 0x0($t3)
    ctx->pc = 0x15252cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x152530: 0x24190002  addiu       $t9, $zero, 0x2
    ctx->pc = 0x152530u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x152534: 0x91680003  lbu         $t0, 0x3($t3)
    ctx->pc = 0x152534u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 3)));
    // 0x152538: 0x91660002  lbu         $a2, 0x2($t3)
    ctx->pc = 0x152538u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x15253c: 0x91670001  lbu         $a3, 0x1($t3)
    ctx->pc = 0x15253cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x152540: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x152540u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x152544: 0x91650003  lbu         $a1, 0x3($t3)
    ctx->pc = 0x152544u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 3)));
    // 0x152548: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x152548u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x15254c: 0x91640002  lbu         $a0, 0x2($t3)
    ctx->pc = 0x15254cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x152550: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x152550u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x152554: 0x91620001  lbu         $v0, 0x1($t3)
    ctx->pc = 0x152554u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x152558: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x152558u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x15255c: 0x91630000  lbu         $v1, 0x0($t3)
    ctx->pc = 0x15255cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x152560: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x152560u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x152564: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x152564u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x152568: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x152568u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x15256c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x15256cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x152570: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x152570u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x152574: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x152574u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x152578: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x152578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x15257c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x15257cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x152580: 0x1284825  or          $t1, $t1, $t0
    ctx->pc = 0x152580u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 8));
    // 0x152584: 0x1264825  or          $t1, $t1, $a2
    ctx->pc = 0x152584u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 6));
    // 0x152588: 0x43602  srl         $a2, $a0, 24
    ctx->pc = 0x152588u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x15258c: 0x41202  srl         $v0, $a0, 8
    ctx->pc = 0x15258cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x152590: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x152590u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x152594: 0x93a02  srl         $a3, $t1, 8
    ctx->pc = 0x152594u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 9), 8));
    // 0x152598: 0x3042ff00  andi        $v0, $v0, 0xFF00
    ctx->pc = 0x152598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
    // 0x15259c: 0x91a00  sll         $v1, $t1, 8
    ctx->pc = 0x15259cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x1525a0: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x1525a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x1525a4: 0xaf2824  and         $a1, $a1, $t7
    ctx->pc = 0x1525a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 15));
    // 0x1525a8: 0xc43025  or          $a2, $a2, $a0
    ctx->pc = 0x1525a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
    // 0x1525ac: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x1525acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x1525b0: 0x91602  srl         $v0, $t1, 24
    ctx->pc = 0x1525b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), 24));
    // 0x1525b4: 0x92600  sll         $a0, $t1, 24
    ctx->pc = 0x1525b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
    // 0x1525b8: 0x6f1824  and         $v1, $v1, $t7
    ctx->pc = 0x1525b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 15));
    // 0x1525bc: 0x30e7ff00  andi        $a3, $a3, 0xFF00
    ctx->pc = 0x1525bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65280);
    // 0x1525c0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1525c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1525c4: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x1525c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x1525c8: 0xc52025  or          $a0, $a2, $a1
    ctx->pc = 0x1525c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x1525cc: 0x10990012  beq         $a0, $t9, . + 4 + (0x12 << 2)
    ctx->pc = 0x1525CCu;
    {
        const bool branch_taken_0x1525cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 25));
        ctx->pc = 0x1525D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1525CCu;
        // 0x1525d0: 0x434825  or          $t1, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1525cc) {
            ctx->pc = 0x152618u;
            goto label_152618;
        }
    }
    ctx->pc = 0x1525D4u;
    // 0x1525d4: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x1525d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1525d8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1525D8u;
    {
        const bool branch_taken_0x1525d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1525DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1525D8u;
        // 0x1525dc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1525d8) {
            ctx->pc = 0x1525F8u;
            goto label_1525f8;
        }
    }
    ctx->pc = 0x1525E0u;
    // 0x1525e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1525e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1525e4: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1525E4u;
    {
        const bool branch_taken_0x1525e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1525E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1525E4u;
        // 0x1525e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1525e4) {
            ctx->pc = 0x152608u;
            goto label_152608;
        }
    }
    ctx->pc = 0x1525ECu;
    // 0x1525ec: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x1525ECu;
    {
        const bool branch_taken_0x1525ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1525F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1525ECu;
        // 0x1525f0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1525ec) {
            ctx->pc = 0x15276Cu;
            goto label_15276c;
        }
    }
    ctx->pc = 0x1525F4u;
    // 0x1525f4: 0x0  nop
    ctx->pc = 0x1525f4u;
    // NOP
label_1525f8:
    // 0x1525f8: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1525F8u;
    {
        const bool branch_taken_0x1525f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1525FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1525F8u;
        // 0x1525fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1525f8) {
            ctx->pc = 0x152630u;
            goto label_152630;
        }
    }
    ctx->pc = 0x152600u;
    // 0x152600: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x152600u;
    {
        const bool branch_taken_0x152600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152600u;
        // 0x152604: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152600) {
            ctx->pc = 0x15276Cu;
            goto label_15276c;
        }
    }
    ctx->pc = 0x152608u;
label_152608:
    // 0x152608: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x152608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x15260c: 0xad590000  sw          $t9, 0x0($t2)
    ctx->pc = 0x15260cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 25));
    // 0x152610: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x152610u;
    {
        const bool branch_taken_0x152610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152610u;
        // 0x152614: 0xada20000  sw          $v0, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152610) {
            ctx->pc = 0x15263Cu;
            goto label_15263c;
        }
    }
    ctx->pc = 0x152618u;
label_152618:
    // 0x152618: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x152618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15261c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x15261cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x152620: 0xad420000  sw          $v0, 0x0($t2)
    ctx->pc = 0x152620u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 2));
    // 0x152624: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x152624u;
    {
        const bool branch_taken_0x152624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152624u;
        // 0x152628: 0xada30000  sw          $v1, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152624) {
            ctx->pc = 0x15263Cu;
            goto label_15263c;
        }
    }
    ctx->pc = 0x15262Cu;
    // 0x15262c: 0x0  nop
    ctx->pc = 0x15262cu;
    // NOP
label_152630:
    // 0x152630: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x152630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x152634: 0xad400000  sw          $zero, 0x0($t2)
    ctx->pc = 0x152634u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 0));
    // 0x152638: 0xada20000  sw          $v0, 0x0($t5)
    ctx->pc = 0x152638u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 2));
label_15263c:
    // 0x15263c: 0x91650003  lbu         $a1, 0x3($t3)
    ctx->pc = 0x15263cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 3)));
    // 0x152640: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x152640u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x152644: 0x91630002  lbu         $v1, 0x2($t3)
    ctx->pc = 0x152644u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x152648: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x152648u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15264c: 0x91640001  lbu         $a0, 0x1($t3)
    ctx->pc = 0x15264cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x152650: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x152650u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x152654: 0x91620000  lbu         $v0, 0x0($t3)
    ctx->pc = 0x152654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x152658: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x152658u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x15265c: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x15265cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x152660: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x152660u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x152664: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x152664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x152668: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x152668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x15266c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x15266cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x152670: 0x22a03  sra         $a1, $v0, 8
    ctx->pc = 0x152670u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 8));
    // 0x152674: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x152674u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x152678: 0x30a5ff00  andi        $a1, $a1, 0xFF00
    ctx->pc = 0x152678u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65280);
    // 0x15267c: 0x21e02  srl         $v1, $v0, 24
    ctx->pc = 0x15267cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 24));
    // 0x152680: 0x862024  and         $a0, $a0, $a2
    ctx->pc = 0x152680u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x152684: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x152684u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x152688: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x152688u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x15268c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x15268cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x152690: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x152690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x152694: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x152694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x152698: 0x91650001  lbu         $a1, 0x1($t3)
    ctx->pc = 0x152698u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x15269c: 0x91640003  lbu         $a0, 0x3($t3)
    ctx->pc = 0x15269cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 3)));
    // 0x1526a0: 0x91630002  lbu         $v1, 0x2($t3)
    ctx->pc = 0x1526a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x1526a4: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x1526a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x1526a8: 0x91620000  lbu         $v0, 0x0($t3)
    ctx->pc = 0x1526a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1526ac: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x1526acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x1526b0: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1526b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1526b4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1526b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1526b8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1526b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1526bc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1526bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1526c0: 0x22a03  sra         $a1, $v0, 8
    ctx->pc = 0x1526c0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 8));
    // 0x1526c4: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x1526c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1526c8: 0x21e02  srl         $v1, $v0, 24
    ctx->pc = 0x1526c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 24));
    // 0x1526cc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x1526ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x1526d0: 0x862024  and         $a0, $a0, $a2
    ctx->pc = 0x1526d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x1526d4: 0x30a5ff00  andi        $a1, $a1, 0xFF00
    ctx->pc = 0x1526d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65280);
    // 0x1526d8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1526d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1526dc: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x1526dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x1526e0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1526e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1526e4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1526e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x1526e8: 0x8d4a0000  lw          $t2, 0x0($t2)
    ctx->pc = 0x1526e8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1526ec: 0x15470008  bne         $t2, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x1526ECu;
    {
        const bool branch_taken_0x1526ec = (GPR_U64(ctx, 10) != GPR_U64(ctx, 7));
        ctx->pc = 0x1526F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1526ECu;
        // 0x1526f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1526ec) {
            ctx->pc = 0x152710u;
            goto label_152710;
        }
    }
    ctx->pc = 0x1526F4u;
    // 0x1526f4: 0x123001a  div         $zero, $t1, $v1
    ctx->pc = 0x1526f4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 9);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1526f8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1526F8u;
    {
        const bool branch_taken_0x1526f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1526f8) {
            ctx->pc = 0x1526FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1526F8u;
            // 0x1526fc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x152700u;
            goto label_152700;
        }
    }
    ctx->pc = 0x152700u;
label_152700:
    // 0x152700: 0x1012  mflo        $v0
    ctx->pc = 0x152700u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x152704: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x152704u;
    {
        const bool branch_taken_0x152704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152704u;
        // 0x152708: 0xaf020000  sw          $v0, 0x0($t8) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 24), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152704) {
            ctx->pc = 0x152764u;
            goto label_152764;
        }
    }
    ctx->pc = 0x15270Cu;
    // 0x15270c: 0x0  nop
    ctx->pc = 0x15270cu;
    // NOP
label_152710:
    // 0x152710: 0x15420007  bne         $t2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x152710u;
    {
        const bool branch_taken_0x152710 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        if (branch_taken_0x152710) {
            ctx->pc = 0x152730u;
            goto label_152730;
        }
    }
    ctx->pc = 0x152718u;
    // 0x152718: 0x123001a  div         $zero, $t1, $v1
    ctx->pc = 0x152718u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 9);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x15271c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x15271Cu;
    {
        const bool branch_taken_0x15271c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15271c) {
            ctx->pc = 0x152720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15271Cu;
            // 0x152720: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x152724u;
            goto label_152724;
        }
    }
    ctx->pc = 0x152724u;
label_152724:
    // 0x152724: 0x1012  mflo        $v0
    ctx->pc = 0x152724u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x152728: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x152728u;
    {
        const bool branch_taken_0x152728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152728u;
        // 0x15272c: 0xaf020000  sw          $v0, 0x0($t8) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 24), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152728) {
            ctx->pc = 0x152764u;
            goto label_152764;
        }
    }
    ctx->pc = 0x152730u;
label_152730:
    // 0x152730: 0x1540000b  bnez        $t2, . + 4 + (0xB << 2)
    ctx->pc = 0x152730u;
    {
        const bool branch_taken_0x152730 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x152734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152730u;
        // 0x152734: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152730) {
            ctx->pc = 0x152760u;
            goto label_152760;
        }
    }
    ctx->pc = 0x152738u;
    // 0x152738: 0x917c2  srl         $v0, $t1, 31
    ctx->pc = 0x152738u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), 31));
    // 0x15273c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x15273Cu;
    {
        const bool branch_taken_0x15273c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15273c) {
            ctx->pc = 0x152740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15273Cu;
            // 0x152740: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x152744u;
            goto label_152744;
        }
    }
    ctx->pc = 0x152744u;
label_152744:
    // 0x152744: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x152744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x152748: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x152748u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x15274c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x15274cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x152750: 0x1012  mflo        $v0
    ctx->pc = 0x152750u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x152754: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x152754u;
    {
        const bool branch_taken_0x152754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152754u;
        // 0x152758: 0xaf020000  sw          $v0, 0x0($t8) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 24), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152754) {
            ctx->pc = 0x152764u;
            goto label_152764;
        }
    }
    ctx->pc = 0x15275Cu;
    // 0x15275c: 0x0  nop
    ctx->pc = 0x15275cu;
    // NOP
label_152760:
    // 0x152760: 0xaf020000  sw          $v0, 0x0($t8)
    ctx->pc = 0x152760u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 0), GPR_U32(ctx, 2));
label_152764:
    // 0x152764: 0x1cc1021  addu        $v0, $t6, $t4
    ctx->pc = 0x152764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
label_152768:
    // 0x152768: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x152768u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15276c:
    // 0x15276c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15276cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x152770: 0x3e00008  jr          $ra
    ctx->pc = 0x152770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152770u;
        // 0x152774: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152778u;
}
