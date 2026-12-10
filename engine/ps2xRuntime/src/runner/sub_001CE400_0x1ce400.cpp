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

// Function: sub_001CE400
// Address: 0x1ce400 - 0x1ce630
void sub_001CE400_0x1ce400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE400_0x1ce400");
#endif

    switch (ctx->pc) {
        case 0x1ce470u: goto label_1ce470;
        case 0x1ce498u: goto label_1ce498;
        case 0x1ce4a4u: goto label_1ce4a4;
        case 0x1ce534u: goto label_1ce534;
        case 0x1ce55cu: goto label_1ce55c;
        case 0x1ce564u: goto label_1ce564;
        case 0x1ce56cu: goto label_1ce56c;
        case 0x1ce57cu: goto label_1ce57c;
        case 0x1ce5a0u: goto label_1ce5a0;
        case 0x1ce60cu: goto label_1ce60c;
        default: break;
    }

    ctx->pc = 0x1ce400u;

    // 0x1ce400: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ce400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ce404: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ce404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ce408: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ce408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ce40c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ce40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ce410: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ce410u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce414: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ce414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ce418: 0x8c90001c  lw          $s0, 0x1C($a0)
    ctx->pc = 0x1ce418u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1ce41c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x1ce41cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ce420: 0x10800050  beqz        $a0, . + 4 + (0x50 << 2)
    ctx->pc = 0x1CE420u;
    {
        const bool branch_taken_0x1ce420 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE420u;
        // 0x1ce424: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce420) {
            ctx->pc = 0x1CE564u;
            goto label_1ce564;
        }
    }
    ctx->pc = 0x1CE428u;
    // 0x1ce428: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x1ce428u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1ce42c: 0x10200048  beqz        $at, . + 4 + (0x48 << 2)
    ctx->pc = 0x1CE42Cu;
    {
        const bool branch_taken_0x1ce42c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE42Cu;
        // 0x1ce430: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce42c) {
            ctx->pc = 0x1CE550u;
            goto label_1ce550;
        }
    }
    ctx->pc = 0x1CE434u;
    // 0x1ce434: 0x28810009  slti        $at, $a0, 0x9
    ctx->pc = 0x1ce434u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1ce438: 0x14200037  bnez        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x1CE438u;
    {
        const bool branch_taken_0x1ce438 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE438u;
        // 0x1ce43c: 0x2483fff8  addiu       $v1, $a0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce438) {
            ctx->pc = 0x1CE518u;
            goto label_1ce518;
        }
    }
    ctx->pc = 0x1CE440u;
    // 0x1ce440: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x1ce440u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ce444: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ce444u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce448: 0x80082a  slt         $at, $a0, $zero
    ctx->pc = 0x1ce448u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x1ce44c: 0x14200047  bnez        $at, . + 4 + (0x47 << 2)
    ctx->pc = 0x1CE44Cu;
    {
        const bool branch_taken_0x1ce44c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE44Cu;
        // 0x1ce450: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce44c) {
            ctx->pc = 0x1CE56Cu;
            goto label_1ce56c;
        }
    }
    ctx->pc = 0x1CE454u;
    // 0x1ce454: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x1ce454u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x1ce458: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x1ce458u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x1ce45c: 0x81082a  slt         $at, $a0, $at
    ctx->pc = 0x1ce45cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1ce460: 0x10200042  beqz        $at, . + 4 + (0x42 << 2)
    ctx->pc = 0x1CE460u;
    {
        const bool branch_taken_0x1ce460 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce460) {
            ctx->pc = 0x1CE56Cu;
            goto label_1ce56c;
        }
    }
    ctx->pc = 0x1CE468u;
    // 0x1ce468: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1CE468u;
    {
        const bool branch_taken_0x1ce468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE468u;
        // 0x1ce46c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce468) {
            ctx->pc = 0x1CE56Cu;
            goto label_1ce56c;
        }
    }
    ctx->pc = 0x1CE470u;
label_1ce470:
    // 0x1ce470: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1ce470u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x1ce474: 0xc42024  and         $a0, $a2, $a0
    ctx->pc = 0x1ce474u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x1ce478: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CE478u;
    {
        const bool branch_taken_0x1ce478 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE478u;
        // 0x1ce47c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce478) {
            ctx->pc = 0x1CE48Cu;
            goto label_1ce48c;
        }
    }
    ctx->pc = 0x1CE480u;
    // 0x1ce480: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE480u;
    {
        const bool branch_taken_0x1ce480 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce480) {
            ctx->pc = 0x1CE48Cu;
            goto label_1ce48c;
        }
    }
    ctx->pc = 0x1CE488u;
    // 0x1ce488: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ce488u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ce48c:
    // 0x1ce48c: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE48Cu;
    {
        const bool branch_taken_0x1ce48c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce48c) {
            ctx->pc = 0x1CE498u;
            goto label_1ce498;
        }
    }
    ctx->pc = 0x1CE494u;
    // 0x1ce494: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1ce494u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ce498:
    // 0x1ce498: 0x1100001f  beqz        $t0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1CE498u;
    {
        const bool branch_taken_0x1ce498 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce498) {
            ctx->pc = 0x1CE518u;
            goto label_1ce518;
        }
    }
    ctx->pc = 0x1CE4A0u;
    // 0x1ce4a0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1ce4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1ce4a4:
    // 0x1ce4a4: 0x8c8b0004  lw          $t3, 0x4($a0)
    ctx->pc = 0x1ce4a4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ce4a8: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1ce4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1ce4ac: 0x8c8c0000  lw          $t4, 0x0($a0)
    ctx->pc = 0x1ce4acu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ce4b0: 0xa3302a  slt         $a2, $a1, $v1
    ctx->pc = 0x1ce4b0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ce4b4: 0x8c89000c  lw          $t1, 0xC($a0)
    ctx->pc = 0x1ce4b4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1ce4b8: 0x8c8a0008  lw          $t2, 0x8($a0)
    ctx->pc = 0x1ce4b8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1ce4bc: 0x8c870014  lw          $a3, 0x14($a0)
    ctx->pc = 0x1ce4bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1ce4c0: 0x8c880010  lw          $t0, 0x10($a0)
    ctx->pc = 0x1ce4c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1ce4c4: 0x956d0004  lhu         $t5, 0x4($t3)
    ctx->pc = 0x1ce4c4u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1ce4c8: 0x958e0004  lhu         $t6, 0x4($t4)
    ctx->pc = 0x1ce4c8u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1ce4cc: 0x952b0004  lhu         $t3, 0x4($t1)
    ctx->pc = 0x1ce4ccu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1ce4d0: 0x954c0004  lhu         $t4, 0x4($t2)
    ctx->pc = 0x1ce4d0u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x1ce4d4: 0x94e90004  lhu         $t1, 0x4($a3)
    ctx->pc = 0x1ce4d4u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1ce4d8: 0x950a0004  lhu         $t2, 0x4($t0)
    ctx->pc = 0x1ce4d8u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1ce4dc: 0x22e3821  addu        $a3, $s1, $t6
    ctx->pc = 0x1ce4dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
    // 0x1ce4e0: 0xed6821  addu        $t5, $a3, $t5
    ctx->pc = 0x1ce4e0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 13)));
    // 0x1ce4e4: 0x8c880018  lw          $t0, 0x18($a0)
    ctx->pc = 0x1ce4e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1ce4e8: 0x8c87001c  lw          $a3, 0x1C($a0)
    ctx->pc = 0x1ce4e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1ce4ec: 0x1ac6021  addu        $t4, $t5, $t4
    ctx->pc = 0x1ce4ecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1ce4f0: 0x18b5821  addu        $t3, $t4, $t3
    ctx->pc = 0x1ce4f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x1ce4f4: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x1ce4f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1ce4f8: 0x1494821  addu        $t1, $t2, $t1
    ctx->pc = 0x1ce4f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x1ce4fc: 0x95080004  lhu         $t0, 0x4($t0)
    ctx->pc = 0x1ce4fcu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1ce500: 0x94e70004  lhu         $a3, 0x4($a3)
    ctx->pc = 0x1ce500u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1ce504: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x1ce504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1ce508: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x1ce508u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x1ce50c: 0x14c0ffe5  bnez        $a2, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1CE50Cu;
    {
        const bool branch_taken_0x1ce50c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE50Cu;
        // 0x1ce510: 0x1078821  addu        $s1, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce50c) {
            ctx->pc = 0x1CE4A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce4a4;
        }
    }
    ctx->pc = 0x1CE514u;
    // 0x1ce514: 0x0  nop
    ctx->pc = 0x1ce514u;
    // NOP
label_1ce518:
    // 0x1ce518: 0x92060000  lbu         $a2, 0x0($s0)
    ctx->pc = 0x1ce518u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ce51c: 0xa6082a  slt         $at, $a1, $a2
    ctx->pc = 0x1ce51cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1ce520: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1CE520u;
    {
        const bool branch_taken_0x1ce520 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce520) {
            ctx->pc = 0x1CE550u;
            goto label_1ce550;
        }
    }
    ctx->pc = 0x1CE528u;
    // 0x1ce528: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x1ce528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1ce52c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1ce52cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1ce530: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x1ce530u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ce534:
    // 0x1ce534: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x1ce534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1ce538: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1ce538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1ce53c: 0xa6182a  slt         $v1, $a1, $a2
    ctx->pc = 0x1ce53cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1ce540: 0x94840004  lhu         $a0, 0x4($a0)
    ctx->pc = 0x1ce540u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ce544: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1ce544u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1ce548: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CE548u;
    {
        const bool branch_taken_0x1ce548 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE548u;
        // 0x1ce54c: 0x2248821  addu        $s1, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce548) {
            ctx->pc = 0x1CE534u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce534;
        }
    }
    ctx->pc = 0x1CE550u;
label_1ce550:
    // 0x1ce550: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1ce550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ce554: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CE554u;
    {
        const bool branch_taken_0x1ce554 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE554u;
        // 0x1ce558: 0xae430050  sw          $v1, 0x50($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce554) {
            ctx->pc = 0x1CE57Cu;
            goto label_1ce57c;
        }
    }
    ctx->pc = 0x1CE55Cu;
label_1ce55c:
    // 0x1ce55c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1CE55Cu;
    {
        const bool branch_taken_0x1ce55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE55Cu;
        // 0x1ce560: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce55c) {
            ctx->pc = 0x1CE610u;
            goto label_1ce610;
        }
    }
    ctx->pc = 0x1CE564u;
label_1ce564:
    // 0x1ce564: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1CE564u;
    {
        const bool branch_taken_0x1ce564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE564u;
        // 0x1ce568: 0xae400050  sw          $zero, 0x50($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce564) {
            ctx->pc = 0x1CE60Cu;
            goto label_1ce60c;
        }
    }
    ctx->pc = 0x1CE56Cu;
label_1ce56c:
    // 0x1ce56c: 0x10c0ffca  beqz        $a2, . + 4 + (-0x36 << 2)
    ctx->pc = 0x1CE56Cu;
    {
        const bool branch_taken_0x1ce56c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce56c) {
            ctx->pc = 0x1CE498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce498;
        }
    }
    ctx->pc = 0x1CE574u;
    // 0x1ce574: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x1CE574u;
    {
        const bool branch_taken_0x1ce574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE574u;
        // 0x1ce578: 0x92060000  lbu         $a2, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce574) {
            ctx->pc = 0x1CE470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce470;
        }
    }
    ctx->pc = 0x1CE57Cu;
label_1ce57c:
    // 0x1ce57c: 0x8e420050  lw          $v0, 0x50($s2)
    ctx->pc = 0x1ce57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x1ce580: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1ce580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1ce584: 0xae420050  sw          $v0, 0x50($s2)
    ctx->pc = 0x1ce584u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 2));
    // 0x1ce588: 0x8e420050  lw          $v0, 0x50($s2)
    ctx->pc = 0x1ce588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x1ce58c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1ce58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1ce590: 0xae420050  sw          $v0, 0x50($s2)
    ctx->pc = 0x1ce590u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 2));
    // 0x1ce594: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x1ce594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x1ce598: 0xc07ae68  jal         func_1EB9A0
    ctx->pc = 0x1CE598u;
    SET_GPR_U32(ctx, 31, 0x1CE5A0u);
    ctx->pc = 0x1CE59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE598u;
    // 0x1ce59c: 0x90440003  lbu         $a0, 0x3($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB9A0u, 0x1CE598u, 0x1CE5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE5A0u;
label_1ce5a0:
    // 0x1ce5a0: 0x8e450050  lw          $a1, 0x50($s2)
    ctx->pc = 0x1ce5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x1ce5a4: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x1ce5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1ce5a8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1ce5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1ce5ac: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1ce5acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ce5b0: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x1ce5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1ce5b4: 0xae430050  sw          $v1, 0x50($s2)
    ctx->pc = 0x1ce5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 3));
    // 0x1ce5b8: 0x8e430050  lw          $v1, 0x50($s2)
    ctx->pc = 0x1ce5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x1ce5bc: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1ce5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1ce5c0: 0xae430050  sw          $v1, 0x50($s2)
    ctx->pc = 0x1ce5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 3));
    // 0x1ce5c4: 0x8e430050  lw          $v1, 0x50($s2)
    ctx->pc = 0x1ce5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x1ce5c8: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1ce5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1ce5cc: 0xae430050  sw          $v1, 0x50($s2)
    ctx->pc = 0x1ce5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 3));
    // 0x1ce5d0: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x1ce5d0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ce5d4: 0x8e430050  lw          $v1, 0x50($s2)
    ctx->pc = 0x1ce5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x1ce5d8: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1ce5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1ce5dc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1ce5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1ce5e0: 0xae430050  sw          $v1, 0x50($s2)
    ctx->pc = 0x1ce5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 3));
    // 0x1ce5e4: 0x8e430050  lw          $v1, 0x50($s2)
    ctx->pc = 0x1ce5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x1ce5e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce5ec: 0xae430050  sw          $v1, 0x50($s2)
    ctx->pc = 0x1ce5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 3));
    // 0x1ce5f0: 0x8e430050  lw          $v1, 0x50($s2)
    ctx->pc = 0x1ce5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x1ce5f4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1ce5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1ce5f8: 0xae430050  sw          $v1, 0x50($s2)
    ctx->pc = 0x1ce5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 3));
    // 0x1ce5fc: 0x8e430050  lw          $v1, 0x50($s2)
    ctx->pc = 0x1ce5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x1ce600: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1ce600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1ce604: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1CE604u;
    {
        const bool branch_taken_0x1ce604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE604u;
        // 0x1ce608: 0xae430050  sw          $v1, 0x50($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce604) {
            ctx->pc = 0x1CE55Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce55c;
        }
    }
    ctx->pc = 0x1CE60Cu;
label_1ce60c:
    // 0x1ce60c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ce60cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ce610:
    // 0x1ce610: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ce610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ce614: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ce614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ce618: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ce618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ce61c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CE620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE61Cu;
        // 0x1ce620: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE624u;
    // 0x1ce624: 0x0  nop
    ctx->pc = 0x1ce624u;
    // NOP
    // 0x1ce628: 0x0  nop
    ctx->pc = 0x1ce628u;
    // NOP
    // 0x1ce62c: 0x0  nop
    ctx->pc = 0x1ce62cu;
    // NOP
    ctx->pc = 0x1ce630u;
}
