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

// Function: sub_001B85A0
// Address: 0x1b85a0 - 0x1b8880
void sub_001B85A0_0x1b85a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B85A0_0x1b85a0");
#endif

    switch (ctx->pc) {
        case 0x001b8840u: goto label_001b8840;
        case 0x1b8628u: goto label_1b8628;
        case 0x1b8674u: goto label_1b8674;
        case 0x1b86a4u: goto label_1b86a4;
        case 0x1b86c0u: goto label_1b86c0;
        case 0x1b86f0u: goto label_1b86f0;
        case 0x1b8724u: goto label_1b8724;
        case 0x1b8730u: goto label_1b8730;
        case 0x1b8764u: goto label_1b8764;
        case 0x1b8770u: goto label_1b8770;
        case 0x1b8790u: goto label_1b8790;
        case 0x1b87a8u: goto label_1b87a8;
        case 0x1b87b4u: goto label_1b87b4;
        case 0x1b87d4u: goto label_1b87d4;
        case 0x1b8800u: goto label_1b8800;
        case 0x1b8814u: goto label_1b8814;
        case 0x1b8820u: goto label_1b8820;
        case 0x1b8850u: goto label_1b8850;
        case 0x1b8858u: goto label_1b8858;
        case 0x1b8860u: goto label_1b8860;
        case 0x1b8868u: goto label_1b8868;
        case 0x1b8870u: goto label_1b8870;
        case 0x1b8750u: goto label_1b8750;
        case 0x1b8710u: goto label_1b8710;
        default: break;
    }

    ctx->pc = 0x1b85a0u;

    // 0x1b85a0: 0x308300f0  andi        $v1, $a0, 0xF0
    ctx->pc = 0x1b85a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
    // 0x1b85a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b85a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b85a8: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B85A8u;
    {
        const bool branch_taken_0x1b85a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B85ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B85A8u;
        // 0x1b85ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b85a8) {
            ctx->pc = 0x1B85F0u;
            goto label_1b85f0;
        }
    }
    ctx->pc = 0x1B85B0u;
    // 0x1b85b0: 0x30830080  andi        $v1, $a0, 0x80
    ctx->pc = 0x1b85b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
    // 0x1b85b4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B85B4u;
    {
        const bool branch_taken_0x1b85b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b85b4) {
            ctx->pc = 0x1B85C0u;
            goto label_1b85c0;
        }
    }
    ctx->pc = 0x1B85BCu;
    // 0x1b85bc: 0x34c60001  ori         $a2, $a2, 0x1
    ctx->pc = 0x1b85bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
label_1b85c0:
    // 0x1b85c0: 0x30830020  andi        $v1, $a0, 0x20
    ctx->pc = 0x1b85c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
    // 0x1b85c4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B85C4u;
    {
        const bool branch_taken_0x1b85c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b85c4) {
            ctx->pc = 0x1B85D0u;
            goto label_1b85d0;
        }
    }
    ctx->pc = 0x1B85CCu;
    // 0x1b85cc: 0x34c60002  ori         $a2, $a2, 0x2
    ctx->pc = 0x1b85ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)2);
label_1b85d0:
    // 0x1b85d0: 0x30830010  andi        $v1, $a0, 0x10
    ctx->pc = 0x1b85d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x1b85d4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B85D4u;
    {
        const bool branch_taken_0x1b85d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b85d4) {
            ctx->pc = 0x1B85E0u;
            goto label_1b85e0;
        }
    }
    ctx->pc = 0x1B85DCu;
    // 0x1b85dc: 0x34c60004  ori         $a2, $a2, 0x4
    ctx->pc = 0x1b85dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4);
label_1b85e0:
    // 0x1b85e0: 0x30830040  andi        $v1, $a0, 0x40
    ctx->pc = 0x1b85e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x1b85e4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B85E4u;
    {
        const bool branch_taken_0x1b85e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b85e4) {
            ctx->pc = 0x1B85F0u;
            goto label_1b85f0;
        }
    }
    ctx->pc = 0x1B85ECu;
    // 0x1b85ec: 0x34c60008  ori         $a2, $a2, 0x8
    ctx->pc = 0x1b85ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8);
label_1b85f0:
    // 0x1b85f0: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1b85f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1b85f4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1b85f4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1b85f8: 0x24633cd0  addiu       $v1, $v1, 0x3CD0
    ctx->pc = 0x1b85f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15568));
    // 0x1b85fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b85fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8600: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1b8600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b8604: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1b8604u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b8608: 0x3c0300f0  lui         $v1, 0xF0
    ctx->pc = 0x1b8608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)240 << 16));
    // 0x1b860c: 0x3463ff09  ori         $v1, $v1, 0xFF09
    ctx->pc = 0x1b860cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65289);
    // 0x1b8610: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b8610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b8614: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1B8614u;
    {
        const bool branch_taken_0x1b8614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8614u;
        // 0x1b8618: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8614) {
            ctx->pc = 0x1B8650u;
            goto label_1b8650;
        }
    }
    ctx->pc = 0x1B861Cu;
    // 0x1b861c: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1b861cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1b8620: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b8620u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8624: 0x24633d10  addiu       $v1, $v1, 0x3D10
    ctx->pc = 0x1b8624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15632));
label_1b8628:
    // 0x1b8628: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b8628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b862c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1b862cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1b8630: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8630u;
    {
        const bool branch_taken_0x1b8630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8630) {
            ctx->pc = 0x1B8640u;
            goto label_1b8640;
        }
    }
    ctx->pc = 0x1B8638u;
    // 0x1b8638: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1b8638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1b863c: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x1b863cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
label_1b8640:
    // 0x1b8640: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1b8640u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1b8644: 0x2ce2000e  sltiu       $v0, $a3, 0xE
    ctx->pc = 0x1b8644u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x1b8648: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B8648u;
    {
        const bool branch_taken_0x1b8648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8648u;
        // 0x1b864c: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8648) {
            ctx->pc = 0x1B8628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8628;
        }
    }
    ctx->pc = 0x1B8650u;
label_1b8650:
    // 0x1b8650: 0xc81025  or          $v0, $a2, $t0
    ctx->pc = 0x1b8650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    // 0x1b8654: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1B8654u;
    {
        const bool branch_taken_0x1b8654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8654) {
            ctx->pc = 0x1B8704u;
            goto label_1b8704;
        }
    }
    ctx->pc = 0x1B865Cu;
    // 0x1b865c: 0x10a00029  beqz        $a1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1B865Cu;
    {
        const bool branch_taken_0x1b865c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b865c) {
            ctx->pc = 0x1B8704u;
            goto label_1b8704;
        }
    }
    ctx->pc = 0x1B8664u;
    // 0x1b8664: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1b8664u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1b8668: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b8668u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b866c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b866cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8670: 0x2484ac10  addiu       $a0, $a0, -0x53F0
    ctx->pc = 0x1b8670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945808));
label_1b8674:
    // 0x1b8674: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b8674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b8678: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x1b8678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1b867c: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x1b867cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1b8680: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x1b8680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1b8684: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B8684u;
    {
        const bool branch_taken_0x1b8684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8684) {
            ctx->pc = 0x1B8688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8684u;
            // 0x1b8688: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B86A4u;
            goto label_1b86a4;
        }
    }
    ctx->pc = 0x1B868Cu;
    // 0x1b868c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b868cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1b8690: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1b8690u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b8694: 0x2463ac10  addiu       $v1, $v1, -0x53F0
    ctx->pc = 0x1b8694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945808));
    // 0x1b8698: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b8698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b869c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B869Cu;
    {
        const bool branch_taken_0x1b869c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B86A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B869Cu;
        // 0x1b86a0: 0x8c670000  lw          $a3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b869c) {
            ctx->pc = 0x1B86B0u;
            goto label_1b86b0;
        }
    }
    ctx->pc = 0x1B86A4u;
label_1b86a4:
    // 0x1b86a4: 0x28a3000d  slti        $v1, $a1, 0xD
    ctx->pc = 0x1b86a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x1b86a8: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1B86A8u;
    {
        const bool branch_taken_0x1b86a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B86ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B86A8u;
        // 0x1b86ac: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b86a8) {
            ctx->pc = 0x1B8674u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8674;
        }
    }
    ctx->pc = 0x1B86B0u;
label_1b86b0:
    // 0x1b86b0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1b86b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1b86b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b86b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b86b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b86b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b86bc: 0x24843de0  addiu       $a0, $a0, 0x3DE0
    ctx->pc = 0x1b86bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15840));
label_1b86c0:
    // 0x1b86c0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b86c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b86c4: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x1b86c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1b86c8: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x1b86c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1b86cc: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x1b86ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1b86d0: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B86D0u;
    {
        const bool branch_taken_0x1b86d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b86d0) {
            ctx->pc = 0x1B86D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B86D0u;
            // 0x1b86d4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B86F0u;
            goto label_1b86f0;
        }
    }
    ctx->pc = 0x1B86D8u;
    // 0x1b86d8: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1b86d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1b86dc: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x1b86dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1b86e0: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x1b86e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x1b86e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b86e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b86e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B86E8u;
    {
        const bool branch_taken_0x1b86e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B86ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B86E8u;
        // 0x1b86ec: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b86e8) {
            ctx->pc = 0x1B8700u;
            goto label_1b8700;
        }
    }
    ctx->pc = 0x1B86F0u;
label_1b86f0:
    // 0x1b86f0: 0x28c3000a  slti        $v1, $a2, 0xA
    ctx->pc = 0x1b86f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1b86f4: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1B86F4u;
    {
        const bool branch_taken_0x1b86f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B86F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B86F4u;
        // 0x1b86f8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b86f4) {
            ctx->pc = 0x1B86C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b86c0;
        }
    }
    ctx->pc = 0x1B86FCu;
    // 0x1b86fc: 0x0  nop
    ctx->pc = 0x1b86fcu;
    // NOP
label_1b8700:
    // 0x1b8700: 0xe51025  or          $v0, $a3, $a1
    ctx->pc = 0x1b8700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
label_1b8704:
    // 0x1b8704: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B870Cu;
    // 0x1b870c: 0x0  nop
    ctx->pc = 0x1b870cu;
    // NOP
label_1b8710:
    // 0x1b8710: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b8710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b8714: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b8714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b8718: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b8718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b871c: 0xc053de4  jal         func_14F790
    ctx->pc = 0x1B871Cu;
    SET_GPR_U32(ctx, 31, 0x1B8724u);
    ctx->pc = 0x1B8720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B871Cu;
    // 0x1b8720: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F790u, 0x1B871Cu, 0x1B8724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8724u;
label_1b8724:
    // 0x1b8724: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b8724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8728: 0xc053d74  jal         func_14F5D0
    ctx->pc = 0x1B8728u;
    SET_GPR_U32(ctx, 31, 0x1B8730u);
    ctx->pc = 0x1B872Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8728u;
    // 0x1b872c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F5D0u, 0x1B8728u, 0x1B8730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8730u;
label_1b8730:
    // 0x1b8730: 0x3c0300f0  lui         $v1, 0xF0
    ctx->pc = 0x1b8730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)240 << 16));
    // 0x1b8734: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b8734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b8738: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1b8738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1b873c: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x1b873cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x1b8740: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b8740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8744: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8744u;
        // 0x1b8748: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B874Cu;
    // 0x1b874c: 0x0  nop
    ctx->pc = 0x1b874cu;
    // NOP
label_1b8750:
    // 0x1b8750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b8750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b8754: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b8754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b8758: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b8758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b875c: 0xc053dd8  jal         func_14F760
    ctx->pc = 0x1B875Cu;
    SET_GPR_U32(ctx, 31, 0x1B8764u);
    ctx->pc = 0x1B8760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B875Cu;
    // 0x1b8760: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F760u, 0x1B875Cu, 0x1B8764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8764u;
label_1b8764:
    // 0x1b8764: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b8764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8768: 0xc053d68  jal         func_14F5A0
    ctx->pc = 0x1B8768u;
    SET_GPR_U32(ctx, 31, 0x1B8770u);
    ctx->pc = 0x1B876Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8768u;
    // 0x1b876c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F5A0u, 0x1B8768u, 0x1B8770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8770u;
label_1b8770:
    // 0x1b8770: 0x3c0300f0  lui         $v1, 0xF0
    ctx->pc = 0x1b8770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)240 << 16));
    // 0x1b8774: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b8774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b8778: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1b8778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1b877c: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x1b877cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x1b8780: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b8780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8784: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8784u;
        // 0x1b8788: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B878Cu;
    // 0x1b878c: 0x0  nop
    ctx->pc = 0x1b878cu;
    // NOP
label_1b8790:
    // 0x1b8790: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b8790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b8794: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b8794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b8798: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b8798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b879c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b879cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b87a0: 0xc053dcc  jal         func_14F730
    ctx->pc = 0x1B87A0u;
    SET_GPR_U32(ctx, 31, 0x1B87A8u);
    ctx->pc = 0x1B87A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B87A0u;
    // 0x1b87a4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F730u, 0x1B87A0u, 0x1B87A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B87A8u;
label_1b87a8:
    // 0x1b87a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b87a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b87ac: 0xc053df0  jal         func_14F7C0
    ctx->pc = 0x1B87ACu;
    SET_GPR_U32(ctx, 31, 0x1B87B4u);
    ctx->pc = 0x1B87B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B87ACu;
    // 0x1b87b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F7C0u, 0x1B87ACu, 0x1B87B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B87B4u;
label_1b87b4:
    // 0x1b87b4: 0x344200f0  ori         $v0, $v0, 0xF0
    ctx->pc = 0x1b87b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)240);
    // 0x1b87b8: 0x384200f0  xori        $v0, $v0, 0xF0
    ctx->pc = 0x1b87b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)240);
    // 0x1b87bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B87BCu;
    {
        const bool branch_taken_0x1b87bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b87bc) {
            ctx->pc = 0x1B87CCu;
            goto label_1b87cc;
        }
    }
    ctx->pc = 0x1B87C4u;
    // 0x1b87c4: 0x360200f0  ori         $v0, $s0, 0xF0
    ctx->pc = 0x1b87c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)240);
    // 0x1b87c8: 0x385000f0  xori        $s0, $v0, 0xF0
    ctx->pc = 0x1b87c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)240);
label_1b87cc:
    // 0x1b87cc: 0xc053d5c  jal         func_14F570
    ctx->pc = 0x1B87CCu;
    SET_GPR_U32(ctx, 31, 0x1B87D4u);
    ctx->pc = 0x1B87D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B87CCu;
    // 0x1b87d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F570u, 0x1B87CCu, 0x1B87D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B87D4u;
label_1b87d4:
    // 0x1b87d4: 0x3c0300f0  lui         $v1, 0xF0
    ctx->pc = 0x1b87d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)240 << 16));
    // 0x1b87d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b87d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b87dc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1b87dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1b87e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b87e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b87e4: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x1b87e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x1b87e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b87e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b87ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1B87ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B87F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B87ECu;
        // 0x1b87f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B87ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B87F4u;
    // 0x1b87f4: 0x0  nop
    ctx->pc = 0x1b87f4u;
    // NOP
    // 0x1b87f8: 0x0  nop
    ctx->pc = 0x1b87f8u;
    // NOP
    // 0x1b87fc: 0x0  nop
    ctx->pc = 0x1b87fcu;
    // NOP
label_1b8800:
    // 0x1b8800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b8800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b8804: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b8804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b8808: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b8808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b880c: 0xc053df0  jal         func_14F7C0
    ctx->pc = 0x1B880Cu;
    SET_GPR_U32(ctx, 31, 0x1B8814u);
    ctx->pc = 0x1B8810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B880Cu;
    // 0x1b8810: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F7C0u, 0x1B880Cu, 0x1B8814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8814u;
label_1b8814:
    // 0x1b8814: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b8814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8818: 0xc053d80  jal         func_14F600
    ctx->pc = 0x1B8818u;
    SET_GPR_U32(ctx, 31, 0x1B8820u);
    ctx->pc = 0x1B881Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8818u;
    // 0x1b881c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F600u, 0x1B8818u, 0x1B8820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8820u;
label_1b8820:
    // 0x1b8820: 0x3c0300f0  lui         $v1, 0xF0
    ctx->pc = 0x1b8820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)240 << 16));
    // 0x1b8824: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b8824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b8828: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1b8828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1b882c: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x1b882cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x1b8830: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b8830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8834: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8834u;
        // 0x1b8838: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B883Cu;
    // 0x1b883c: 0x0  nop
    ctx->pc = 0x1b883cu;
    // NOP
label_001b8840:
    // 0x1b8840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b8840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b8844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b8844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b8848: 0xc06c680  jal         func_1B1A00
    ctx->pc = 0x1B8848u;
    SET_GPR_U32(ctx, 31, 0x1B8850u);
    ctx->pc = 0x1B1A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1A00u, 0x1B8848u, 0x1B8850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8850u;
label_1b8850:
    // 0x1b8850: 0xc06e834  jal         func_1BA0D0
    ctx->pc = 0x1B8850u;
    SET_GPR_U32(ctx, 31, 0x1B8858u);
    ctx->pc = 0x1BA0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA0D0u, 0x1B8850u, 0x1B8858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8858u;
label_1b8858:
    // 0x1b8858: 0xc0d1dd0  jal         func_347740
    ctx->pc = 0x1B8858u;
    SET_GPR_U32(ctx, 31, 0x1B8860u);
    ctx->pc = 0x347740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x347740u, 0x1B8858u, 0x1B8860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8860u;
label_1b8860:
    // 0x1b8860: 0xc081834  jal         func_2060D0
    ctx->pc = 0x1B8860u;
    SET_GPR_U32(ctx, 31, 0x1B8868u);
    ctx->pc = 0x2060D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2060D0u, 0x1B8860u, 0x1B8868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8868u;
label_1b8868:
    // 0x1b8868: 0xc06c93c  jal         func_1B24F0
    ctx->pc = 0x1B8868u;
    SET_GPR_U32(ctx, 31, 0x1B8870u);
    ctx->pc = 0x1B24F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B24F0u, 0x1B8868u, 0x1B8870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8870u;
label_1b8870:
    // 0x1b8870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b8870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8874: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8874u;
        // 0x1b8878: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B887Cu;
    // 0x1b887c: 0x0  nop
    ctx->pc = 0x1b887cu;
    // NOP
    ctx->pc = 0x1b8880u;
}
