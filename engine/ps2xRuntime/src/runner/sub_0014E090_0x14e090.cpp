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

// Function: sub_0014E090
// Address: 0x14e090 - 0x14e230
void sub_0014E090_0x14e090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E090_0x14e090");
#endif

    switch (ctx->pc) {
        case 0x14e0b0u: goto label_14e0b0;
        case 0x14e0d8u: goto label_14e0d8;
        case 0x14e0f0u: goto label_14e0f0;
        case 0x14e190u: goto label_14e190;
        case 0x14e1a8u: goto label_14e1a8;
        default: break;
    }

    ctx->pc = 0x14e090u;

    // 0x14e090: 0x10a60063  beq         $a1, $a2, . + 4 + (0x63 << 2)
    ctx->pc = 0x14E090u;
    {
        const bool branch_taken_0x14e090 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x14e090) {
            ctx->pc = 0x14E220u;
            goto label_14e220;
        }
    }
    ctx->pc = 0x14E098u;
    // 0x14e098: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x14e098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x14e09c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x14e09cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e0a0: 0x8c880024  lw          $t0, 0x24($a0)
    ctx->pc = 0x14e0a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x14e0a4: 0x3082b  sltu        $at, $zero, $v1
    ctx->pc = 0x14e0a4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x14e0a8: 0x10200033  beqz        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x14E0A8u;
    {
        const bool branch_taken_0x14e0a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E0A8u;
        // 0x14e0ac: 0x884021  addu        $t0, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e0a8) {
            ctx->pc = 0x14E178u;
            goto label_14e178;
        }
    }
    ctx->pc = 0x14E0B0u;
label_14e0b0:
    // 0x14e0b0: 0x8d0b0008  lw          $t3, 0x8($t0)
    ctx->pc = 0x14e0b0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x14e0b4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x14e0b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e0b8: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x14e0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x14e0bc: 0x10b5821  addu        $t3, $t0, $t3
    ctx->pc = 0x14e0bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x14e0c0: 0x956e0058  lhu         $t6, 0x58($t3)
    ctx->pc = 0x14e0c0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 88)));
    // 0x14e0c4: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x14e0c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x14e0c8: 0xe082a  slt         $at, $zero, $t6
    ctx->pc = 0x14e0c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x14e0cc: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x14E0CCu;
    {
        const bool branch_taken_0x14e0cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E0CCu;
        // 0x14e0d0: 0x25630064  addiu       $v1, $t3, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e0cc) {
            ctx->pc = 0x14E160u;
            goto label_14e160;
        }
    }
    ctx->pc = 0x14E0D4u;
    // 0x14e0d4: 0x0  nop
    ctx->pc = 0x14e0d4u;
    // NOP
label_14e0d8:
    // 0x14e0d8: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x14e0d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x14e0dc: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x14E0DCu;
    {
        const bool branch_taken_0x14e0dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E0DCu;
        // 0x14e0e0: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e0dc) {
            ctx->pc = 0x14E150u;
            goto label_14e150;
        }
    }
    ctx->pc = 0x14E0E4u;
    // 0x14e0e4: 0xa0c02d  daddu       $t8, $a1, $zero
    ctx->pc = 0x14e0e4u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e0e8: 0xc0782d  daddu       $t7, $a2, $zero
    ctx->pc = 0x14e0e8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e0ec: 0x0  nop
    ctx->pc = 0x14e0ecu;
    // NOP
label_14e0f0:
    // 0x14e0f0: 0x846c0000  lh          $t4, 0x0($v1)
    ctx->pc = 0x14e0f0u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14e0f4: 0x870b0000  lh          $t3, 0x0($t8)
    ctx->pc = 0x14e0f4u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x14e0f8: 0x158b000f  bne         $t4, $t3, . + 4 + (0xF << 2)
    ctx->pc = 0x14E0F8u;
    {
        const bool branch_taken_0x14e0f8 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 11));
        if (branch_taken_0x14e0f8) {
            ctx->pc = 0x14E138u;
            goto label_14e138;
        }
    }
    ctx->pc = 0x14E100u;
    // 0x14e100: 0x846c0002  lh          $t4, 0x2($v1)
    ctx->pc = 0x14e100u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x14e104: 0x870b0002  lh          $t3, 0x2($t8)
    ctx->pc = 0x14e104u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 24), 2)));
    // 0x14e108: 0x158b000b  bne         $t4, $t3, . + 4 + (0xB << 2)
    ctx->pc = 0x14E108u;
    {
        const bool branch_taken_0x14e108 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 11));
        if (branch_taken_0x14e108) {
            ctx->pc = 0x14E138u;
            goto label_14e138;
        }
    }
    ctx->pc = 0x14E110u;
    // 0x14e110: 0x846c0004  lh          $t4, 0x4($v1)
    ctx->pc = 0x14e110u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x14e114: 0x870b0004  lh          $t3, 0x4($t8)
    ctx->pc = 0x14e114u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 24), 4)));
    // 0x14e118: 0x158b0007  bne         $t4, $t3, . + 4 + (0x7 << 2)
    ctx->pc = 0x14E118u;
    {
        const bool branch_taken_0x14e118 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 11));
        if (branch_taken_0x14e118) {
            ctx->pc = 0x14E138u;
            goto label_14e138;
        }
    }
    ctx->pc = 0x14E120u;
    // 0x14e120: 0x85ed0000  lh          $t5, 0x0($t7)
    ctx->pc = 0x14e120u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14e124: 0x85ec0002  lh          $t4, 0x2($t7)
    ctx->pc = 0x14e124u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 2)));
    // 0x14e128: 0x85eb0004  lh          $t3, 0x4($t7)
    ctx->pc = 0x14e128u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x14e12c: 0xa46d0000  sh          $t5, 0x0($v1)
    ctx->pc = 0x14e12cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x14e130: 0xa46c0002  sh          $t4, 0x2($v1)
    ctx->pc = 0x14e130u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x14e134: 0xa46b0004  sh          $t3, 0x4($v1)
    ctx->pc = 0x14e134u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 11));
label_14e138:
    // 0x14e138: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x14e138u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x14e13c: 0x327582a  slt         $t3, $t9, $a3
    ctx->pc = 0x14e13cu;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x14e140: 0x27180006  addiu       $t8, $t8, 0x6
    ctx->pc = 0x14e140u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 6));
    // 0x14e144: 0x1560ffea  bnez        $t3, . + 4 + (-0x16 << 2)
    ctx->pc = 0x14E144u;
    {
        const bool branch_taken_0x14e144 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E144u;
        // 0x14e148: 0x25ef0006  addiu       $t7, $t7, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e144) {
            ctx->pc = 0x14E0F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e0f0;
        }
    }
    ctx->pc = 0x14E14Cu;
    // 0x14e14c: 0x0  nop
    ctx->pc = 0x14e14cu;
    // NOP
label_14e150:
    // 0x14e150: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x14e150u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x14e154: 0x12e582a  slt         $t3, $t1, $t6
    ctx->pc = 0x14e154u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x14e158: 0x1560ffdf  bnez        $t3, . + 4 + (-0x21 << 2)
    ctx->pc = 0x14E158u;
    {
        const bool branch_taken_0x14e158 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E158u;
        // 0x14e15c: 0x24630006  addiu       $v1, $v1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e158) {
            ctx->pc = 0x14E0D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e0d8;
        }
    }
    ctx->pc = 0x14E160u;
label_14e160:
    // 0x14e160: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x14e160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x14e164: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x14e164u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x14e168: 0x143182b  sltu        $v1, $t2, $v1
    ctx->pc = 0x14e168u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x14e16c: 0x1460ffd0  bnez        $v1, . + 4 + (-0x30 << 2)
    ctx->pc = 0x14E16Cu;
    {
        const bool branch_taken_0x14e16c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14e16c) {
            ctx->pc = 0x14E0B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e0b0;
        }
    }
    ctx->pc = 0x14E174u;
    // 0x14e174: 0x0  nop
    ctx->pc = 0x14e174u;
    // NOP
label_14e178:
    // 0x14e178: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x14e178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x14e17c: 0x8c880048  lw          $t0, 0x48($a0)
    ctx->pc = 0x14e17cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x14e180: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x14e180u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e184: 0x3082b  sltu        $at, $zero, $v1
    ctx->pc = 0x14e184u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x14e188: 0x10200025  beqz        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x14E188u;
    {
        const bool branch_taken_0x14e188 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E188u;
        // 0x14e18c: 0x885021  addu        $t2, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e188) {
            ctx->pc = 0x14E220u;
            goto label_14e220;
        }
    }
    ctx->pc = 0x14E190u;
label_14e190:
    // 0x14e190: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x14e190u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x14e194: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x14E194u;
    {
        const bool branch_taken_0x14e194 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E194u;
        // 0x14e198: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e194) {
            ctx->pc = 0x14E208u;
            goto label_14e208;
        }
    }
    ctx->pc = 0x14E19Cu;
    // 0x14e19c: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x14e19cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e1a0: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x14e1a0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e1a4: 0x0  nop
    ctx->pc = 0x14e1a4u;
    // NOP
label_14e1a8:
    // 0x14e1a8: 0x85480000  lh          $t0, 0x0($t2)
    ctx->pc = 0x14e1a8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x14e1ac: 0x85a30000  lh          $v1, 0x0($t5)
    ctx->pc = 0x14e1acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x14e1b0: 0x1503000f  bne         $t0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x14E1B0u;
    {
        const bool branch_taken_0x14e1b0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
        if (branch_taken_0x14e1b0) {
            ctx->pc = 0x14E1F0u;
            goto label_14e1f0;
        }
    }
    ctx->pc = 0x14E1B8u;
    // 0x14e1b8: 0x85480002  lh          $t0, 0x2($t2)
    ctx->pc = 0x14e1b8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x14e1bc: 0x85a30002  lh          $v1, 0x2($t5)
    ctx->pc = 0x14e1bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x14e1c0: 0x1503000b  bne         $t0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x14E1C0u;
    {
        const bool branch_taken_0x14e1c0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
        if (branch_taken_0x14e1c0) {
            ctx->pc = 0x14E1F0u;
            goto label_14e1f0;
        }
    }
    ctx->pc = 0x14E1C8u;
    // 0x14e1c8: 0x85480004  lh          $t0, 0x4($t2)
    ctx->pc = 0x14e1c8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x14e1cc: 0x85a30004  lh          $v1, 0x4($t5)
    ctx->pc = 0x14e1ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x14e1d0: 0x15030007  bne         $t0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x14E1D0u;
    {
        const bool branch_taken_0x14e1d0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
        if (branch_taken_0x14e1d0) {
            ctx->pc = 0x14E1F0u;
            goto label_14e1f0;
        }
    }
    ctx->pc = 0x14E1D8u;
    // 0x14e1d8: 0x85890000  lh          $t1, 0x0($t4)
    ctx->pc = 0x14e1d8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x14e1dc: 0x85880002  lh          $t0, 0x2($t4)
    ctx->pc = 0x14e1dcu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x14e1e0: 0x85830004  lh          $v1, 0x4($t4)
    ctx->pc = 0x14e1e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x14e1e4: 0xa5490000  sh          $t1, 0x0($t2)
    ctx->pc = 0x14e1e4u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x14e1e8: 0xa5480002  sh          $t0, 0x2($t2)
    ctx->pc = 0x14e1e8u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 8));
    // 0x14e1ec: 0xa5430004  sh          $v1, 0x4($t2)
    ctx->pc = 0x14e1ecu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 4), (uint16_t)GPR_U32(ctx, 3));
label_14e1f0:
    // 0x14e1f0: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x14e1f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x14e1f4: 0x1c7182a  slt         $v1, $t6, $a3
    ctx->pc = 0x14e1f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x14e1f8: 0x25ad0006  addiu       $t5, $t5, 0x6
    ctx->pc = 0x14e1f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 6));
    // 0x14e1fc: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x14E1FCu;
    {
        const bool branch_taken_0x14e1fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E1FCu;
        // 0x14e200: 0x258c0006  addiu       $t4, $t4, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e1fc) {
            ctx->pc = 0x14E1A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e1a8;
        }
    }
    ctx->pc = 0x14E204u;
    // 0x14e204: 0x0  nop
    ctx->pc = 0x14e204u;
    // NOP
label_14e208:
    // 0x14e208: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x14e208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x14e20c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x14e20cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x14e210: 0x163182b  sltu        $v1, $t3, $v1
    ctx->pc = 0x14e210u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x14e214: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x14E214u;
    {
        const bool branch_taken_0x14e214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E214u;
        // 0x14e218: 0x254a0006  addiu       $t2, $t2, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e214) {
            ctx->pc = 0x14E190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e190;
        }
    }
    ctx->pc = 0x14E21Cu;
    // 0x14e21c: 0x0  nop
    ctx->pc = 0x14e21cu;
    // NOP
label_14e220:
    // 0x14e220: 0x3e00008  jr          $ra
    ctx->pc = 0x14E220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E228u;
    // 0x14e228: 0x0  nop
    ctx->pc = 0x14e228u;
    // NOP
    // 0x14e22c: 0x0  nop
    ctx->pc = 0x14e22cu;
    // NOP
    ctx->pc = 0x14e230u;
}
