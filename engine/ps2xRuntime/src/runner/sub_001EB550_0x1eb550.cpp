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

// Function: sub_001EB550
// Address: 0x1eb550 - 0x1eb6e0
void sub_001EB550_0x1eb550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB550_0x1eb550");
#endif

    switch (ctx->pc) {
        case 0x1eb56cu: goto label_1eb56c;
        case 0x1eb580u: goto label_1eb580;
        case 0x1eb58cu: goto label_1eb58c;
        case 0x1eb5c4u: goto label_1eb5c4;
        case 0x1eb5d8u: goto label_1eb5d8;
        case 0x1eb5e4u: goto label_1eb5e4;
        case 0x1eb614u: goto label_1eb614;
        case 0x1eb628u: goto label_1eb628;
        case 0x1eb634u: goto label_1eb634;
        case 0x1eb66cu: goto label_1eb66c;
        case 0x1eb680u: goto label_1eb680;
        case 0x1eb68cu: goto label_1eb68c;
        case 0x1eb6acu: goto label_1eb6ac;
        case 0x1eb6b4u: goto label_1eb6b4;
        case 0x1eb6bcu: goto label_1eb6bc;
        case 0x1eb6c4u: goto label_1eb6c4;
        case 0x1eb6ccu: goto label_1eb6cc;
        default: break;
    }

    ctx->pc = 0x1eb550u;

    // 0x1eb550: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1eb550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1eb554: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1EB554u;
    {
        const bool branch_taken_0x1eb554 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1EB558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB554u;
        // 0x1eb558: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb554) {
            ctx->pc = 0x1EB600u;
            goto label_1eb600;
        }
    }
    ctx->pc = 0x1EB55Cu;
    // 0x1eb55c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1eb55cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1eb560: 0x8c66adc8  lw          $a2, -0x5238($v1)
    ctx->pc = 0x1eb560u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x50ADC8u));
    // 0x1eb564: 0x10c00051  beqz        $a2, . + 4 + (0x51 << 2)
    ctx->pc = 0x1EB564u;
    {
        const bool branch_taken_0x1eb564 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB564u;
        // 0x1eb568: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb564) {
            ctx->pc = 0x1EB6ACu;
            goto label_1eb6ac;
        }
    }
    ctx->pc = 0x1EB56Cu;
label_1eb56c:
    // 0x1eb56c: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x1eb56cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1eb570: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EB570u;
    {
        const bool branch_taken_0x1eb570 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1eb570) {
            ctx->pc = 0x1EB574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB570u;
            // 0x1eb574: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB580u;
            goto label_1eb580;
        }
    }
    ctx->pc = 0x1EB578u;
    // 0x1eb578: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB578u;
    {
        const bool branch_taken_0x1eb578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb578) {
            ctx->pc = 0x1EB58Cu;
            goto label_1eb58c;
        }
    }
    ctx->pc = 0x1EB580u;
label_1eb580:
    // 0x1eb580: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EB580u;
    {
        const bool branch_taken_0x1eb580 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb580) {
            ctx->pc = 0x1EB56Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb56c;
        }
    }
    ctx->pc = 0x1EB588u;
    // 0x1eb588: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1eb588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb58c:
    // 0x1eb58c: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
    ctx->pc = 0x1EB58Cu;
    {
        const bool branch_taken_0x1eb58c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb58c) {
            ctx->pc = 0x1EB5F8u;
            goto label_1eb5f8;
        }
    }
    ctx->pc = 0x1EB594u;
    // 0x1eb594: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x1eb594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1eb598: 0x50800012  beql        $a0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1EB598u;
    {
        const bool branch_taken_0x1eb598 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb598) {
            ctx->pc = 0x1EB59Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB598u;
            // 0x1eb59c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB5E4u;
            goto label_1eb5e4;
        }
    }
    ctx->pc = 0x1EB5A0u;
    // 0x1eb5a0: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1eb5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1eb5a4: 0xa3182b  sltu        $v1, $a1, $v1
    ctx->pc = 0x1eb5a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1eb5a8: 0x14600042  bnez        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1EB5A8u;
    {
        const bool branch_taken_0x1eb5a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb5a8) {
            ctx->pc = 0x1EB6B4u;
            goto label_1eb6b4;
        }
    }
    ctx->pc = 0x1EB5B0u;
    // 0x1eb5b0: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x1eb5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1eb5b4: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x1eb5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1eb5b8: 0x65082b  sltu        $at, $v1, $a1
    ctx->pc = 0x1eb5b8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1eb5bc: 0x1420003d  bnez        $at, . + 4 + (0x3D << 2)
    ctx->pc = 0x1EB5BCu;
    {
        const bool branch_taken_0x1eb5bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb5bc) {
            ctx->pc = 0x1EB6B4u;
            goto label_1eb6b4;
        }
    }
    ctx->pc = 0x1EB5C4u;
label_1eb5c4:
    // 0x1eb5c4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1eb5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1eb5c8: 0x54650003  bnel        $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EB5C8u;
    {
        const bool branch_taken_0x1eb5c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1eb5c8) {
            ctx->pc = 0x1EB5CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB5C8u;
            // 0x1eb5cc: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB5D8u;
            goto label_1eb5d8;
        }
    }
    ctx->pc = 0x1EB5D0u;
    // 0x1eb5d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB5D0u;
    {
        const bool branch_taken_0x1eb5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb5d0) {
            ctx->pc = 0x1EB5E4u;
            goto label_1eb5e4;
        }
    }
    ctx->pc = 0x1EB5D8u;
label_1eb5d8:
    // 0x1eb5d8: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EB5D8u;
    {
        const bool branch_taken_0x1eb5d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb5d8) {
            ctx->pc = 0x1EB5C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb5c4;
        }
    }
    ctx->pc = 0x1EB5E0u;
    // 0x1eb5e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb5e4:
    // 0x1eb5e4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB5E4u;
    {
        const bool branch_taken_0x1eb5e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb5e4) {
            ctx->pc = 0x1EB5F8u;
            goto label_1eb5f8;
        }
    }
    ctx->pc = 0x1EB5ECu;
    // 0x1eb5ec: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x1eb5ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1eb5f0: 0xe31825  or          $v1, $a3, $v1
    ctx->pc = 0x1eb5f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x1eb5f4: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x1eb5f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1eb5f8:
    // 0x1eb5f8: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x1eb5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x1eb5fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eb5fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1eb600:
    // 0x1eb600: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1eb600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1eb604: 0x8c66adc8  lw          $a2, -0x5238($v1)
    ctx->pc = 0x1eb604u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x50ADC8u));
    // 0x1eb608: 0x10c0002c  beqz        $a2, . + 4 + (0x2C << 2)
    ctx->pc = 0x1EB608u;
    {
        const bool branch_taken_0x1eb608 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB608u;
        // 0x1eb60c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb608) {
            ctx->pc = 0x1EB6BCu;
            goto label_1eb6bc;
        }
    }
    ctx->pc = 0x1EB610u;
    // 0x1eb610: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1eb610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1eb614:
    // 0x1eb614: 0x8cc40010  lw          $a0, 0x10($a2)
    ctx->pc = 0x1eb614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1eb618: 0x54830003  bnel        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EB618u;
    {
        const bool branch_taken_0x1eb618 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1eb618) {
            ctx->pc = 0x1EB61Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB618u;
            // 0x1eb61c: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB628u;
            goto label_1eb628;
        }
    }
    ctx->pc = 0x1EB620u;
    // 0x1eb620: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB620u;
    {
        const bool branch_taken_0x1eb620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb620) {
            ctx->pc = 0x1EB634u;
            goto label_1eb634;
        }
    }
    ctx->pc = 0x1EB628u;
label_1eb628:
    // 0x1eb628: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EB628u;
    {
        const bool branch_taken_0x1eb628 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb628) {
            ctx->pc = 0x1EB614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb614;
        }
    }
    ctx->pc = 0x1EB630u;
    // 0x1eb630: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1eb630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb634:
    // 0x1eb634: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
    ctx->pc = 0x1EB634u;
    {
        const bool branch_taken_0x1eb634 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb634) {
            ctx->pc = 0x1EB6A0u;
            goto label_1eb6a0;
        }
    }
    ctx->pc = 0x1EB63Cu;
    // 0x1eb63c: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x1eb63cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1eb640: 0x50800012  beql        $a0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1EB640u;
    {
        const bool branch_taken_0x1eb640 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb640) {
            ctx->pc = 0x1EB644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB640u;
            // 0x1eb644: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB68Cu;
            goto label_1eb68c;
        }
    }
    ctx->pc = 0x1EB648u;
    // 0x1eb648: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1eb648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1eb64c: 0xa3182b  sltu        $v1, $a1, $v1
    ctx->pc = 0x1eb64cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1eb650: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1EB650u;
    {
        const bool branch_taken_0x1eb650 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb650) {
            ctx->pc = 0x1EB6C4u;
            goto label_1eb6c4;
        }
    }
    ctx->pc = 0x1EB658u;
    // 0x1eb658: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x1eb658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1eb65c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x1eb65cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1eb660: 0x65082b  sltu        $at, $v1, $a1
    ctx->pc = 0x1eb660u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1eb664: 0x14200017  bnez        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1EB664u;
    {
        const bool branch_taken_0x1eb664 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb664) {
            ctx->pc = 0x1EB6C4u;
            goto label_1eb6c4;
        }
    }
    ctx->pc = 0x1EB66Cu;
label_1eb66c:
    // 0x1eb66c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1eb66cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1eb670: 0x54650003  bnel        $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EB670u;
    {
        const bool branch_taken_0x1eb670 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1eb670) {
            ctx->pc = 0x1EB674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB670u;
            // 0x1eb674: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB680u;
            goto label_1eb680;
        }
    }
    ctx->pc = 0x1EB678u;
    // 0x1eb678: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB678u;
    {
        const bool branch_taken_0x1eb678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb678) {
            ctx->pc = 0x1EB68Cu;
            goto label_1eb68c;
        }
    }
    ctx->pc = 0x1EB680u;
label_1eb680:
    // 0x1eb680: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EB680u;
    {
        const bool branch_taken_0x1eb680 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb680) {
            ctx->pc = 0x1EB66Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb66c;
        }
    }
    ctx->pc = 0x1EB688u;
    // 0x1eb688: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb68c:
    // 0x1eb68c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB68Cu;
    {
        const bool branch_taken_0x1eb68c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb68c) {
            ctx->pc = 0x1EB6A0u;
            goto label_1eb6a0;
        }
    }
    ctx->pc = 0x1EB694u;
    // 0x1eb694: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x1eb694u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1eb698: 0xe31825  or          $v1, $a3, $v1
    ctx->pc = 0x1eb698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x1eb69c: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x1eb69cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1eb6a0:
    // 0x1eb6a0: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x1eb6a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x1eb6a4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1EB6A4u;
    {
        const bool branch_taken_0x1eb6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB6A4u;
        // 0x1eb6a8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb6a4) {
            ctx->pc = 0x1EB6CCu;
            goto label_1eb6cc;
        }
    }
    ctx->pc = 0x1EB6ACu;
label_1eb6ac:
    // 0x1eb6ac: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x1EB6ACu;
    {
        const bool branch_taken_0x1eb6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB6ACu;
        // 0x1eb6b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb6ac) {
            ctx->pc = 0x1EB58Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb58c;
        }
    }
    ctx->pc = 0x1EB6B4u;
label_1eb6b4:
    // 0x1eb6b4: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1EB6B4u;
    {
        const bool branch_taken_0x1eb6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB6B4u;
        // 0x1eb6b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb6b4) {
            ctx->pc = 0x1EB5E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb5e4;
        }
    }
    ctx->pc = 0x1EB6BCu;
label_1eb6bc:
    // 0x1eb6bc: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1EB6BCu;
    {
        const bool branch_taken_0x1eb6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB6BCu;
        // 0x1eb6c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb6bc) {
            ctx->pc = 0x1EB634u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb634;
        }
    }
    ctx->pc = 0x1EB6C4u;
label_1eb6c4:
    // 0x1eb6c4: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1EB6C4u;
    {
        const bool branch_taken_0x1eb6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB6C4u;
        // 0x1eb6c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb6c4) {
            ctx->pc = 0x1EB68Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb68c;
        }
    }
    ctx->pc = 0x1EB6CCu;
label_1eb6cc:
    // 0x1eb6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB6D4u;
    // 0x1eb6d4: 0x0  nop
    ctx->pc = 0x1eb6d4u;
    // NOP
    // 0x1eb6d8: 0x0  nop
    ctx->pc = 0x1eb6d8u;
    // NOP
    // 0x1eb6dc: 0x0  nop
    ctx->pc = 0x1eb6dcu;
    // NOP
    ctx->pc = 0x1eb6e0u;
}
