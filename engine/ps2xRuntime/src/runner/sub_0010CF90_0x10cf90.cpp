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

// Function: sub_0010CF90
// Address: 0x10cf90 - 0x10d610
void sub_0010CF90_0x10cf90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010CF90_0x10cf90");
#endif

    switch (ctx->pc) {
        case 0x10cfdcu: goto label_10cfdc;
        case 0x10cffcu: goto label_10cffc;
        case 0x10d018u: goto label_10d018;
        case 0x10d044u: goto label_10d044;
        case 0x10d080u: goto label_10d080;
        case 0x10d088u: goto label_10d088;
        case 0x10d098u: goto label_10d098;
        case 0x10d0a0u: goto label_10d0a0;
        case 0x10d0c0u: goto label_10d0c0;
        case 0x10d0e8u: goto label_10d0e8;
        case 0x10d11cu: goto label_10d11c;
        case 0x10d160u: goto label_10d160;
        case 0x10d168u: goto label_10d168;
        case 0x10d184u: goto label_10d184;
        case 0x10d1b0u: goto label_10d1b0;
        case 0x10d1c0u: goto label_10d1c0;
        case 0x10d1c8u: goto label_10d1c8;
        case 0x10d1d0u: goto label_10d1d0;
        case 0x10d1dcu: goto label_10d1dc;
        case 0x10d1ecu: goto label_10d1ec;
        case 0x10d1f4u: goto label_10d1f4;
        case 0x10d1fcu: goto label_10d1fc;
        case 0x10d204u: goto label_10d204;
        case 0x10d238u: goto label_10d238;
        case 0x10d274u: goto label_10d274;
        case 0x10d28cu: goto label_10d28c;
        case 0x10d2b8u: goto label_10d2b8;
        case 0x10d2e4u: goto label_10d2e4;
        case 0x10d320u: goto label_10d320;
        case 0x10d370u: goto label_10d370;
        case 0x10d3b0u: goto label_10d3b0;
        case 0x10d3c0u: goto label_10d3c0;
        case 0x10d3c8u: goto label_10d3c8;
        case 0x10d3d0u: goto label_10d3d0;
        case 0x10d3dcu: goto label_10d3dc;
        case 0x10d3ecu: goto label_10d3ec;
        case 0x10d3f4u: goto label_10d3f4;
        case 0x10d3fcu: goto label_10d3fc;
        case 0x10d404u: goto label_10d404;
        case 0x10d430u: goto label_10d430;
        case 0x10d478u: goto label_10d478;
        case 0x10d490u: goto label_10d490;
        case 0x10d4c0u: goto label_10d4c0;
        case 0x10d4ecu: goto label_10d4ec;
        case 0x10d528u: goto label_10d528;
        case 0x10d548u: goto label_10d548;
        case 0x10d588u: goto label_10d588;
        case 0x10d598u: goto label_10d598;
        case 0x10d5a0u: goto label_10d5a0;
        case 0x10d5a8u: goto label_10d5a8;
        case 0x10d5b4u: goto label_10d5b4;
        case 0x10d5c4u: goto label_10d5c4;
        case 0x10d5ccu: goto label_10d5cc;
        case 0x10d5d4u: goto label_10d5d4;
        case 0x10d5dcu: goto label_10d5dc;
        default: break;
    }

    ctx->pc = 0x10cf90u;

    // 0x10cf90: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x10cf90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x10cf94: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x10cf94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x10cf98: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x10cf98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
    // 0x10cf9c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x10cf9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cfa0: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x10cfa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x10cfa4: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x10cfa4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cfa8: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x10cfa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10cfac: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x10cfacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cfb0: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x10cfb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10cfb4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x10cfb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cfb8: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x10cfb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x10cfbc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x10cfbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cfc0: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x10cfc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x10cfc4: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x10cfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x10cfc8: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x10cfc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x10cfcc: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x10cfccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x10cfd0: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x10cfd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x10cfd4: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10CFD4u;
    SET_GPR_U32(ctx, 31, 0x10CFDCu);
    ctx->pc = 0x10CFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CFD4u;
    // 0x10cfd8: 0xafa80034  sw          $t0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10CFD4u, 0x10CFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CFDCu;
label_10cfdc:
    // 0x10cfdc: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x10cfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x10cfe0: 0x2451d800  addiu       $s1, $v0, -0x2800
    ctx->pc = 0x10cfe0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957056));
    // 0x10cfe4: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10cfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10cfe8: 0x8c433c0c  lw          $v1, 0x3C0C($v0)
    ctx->pc = 0x10cfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10cfec: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10CFECu;
    {
        const bool branch_taken_0x10cfec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10cfec) {
            ctx->pc = 0x10CFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10CFECu;
            // 0x10cff0: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D000u;
            goto label_10d000;
        }
    }
    ctx->pc = 0x10CFF4u;
    // 0x10cff4: 0xc04287a  jal         func_10A1E8
    ctx->pc = 0x10CFF4u;
    SET_GPR_U32(ctx, 31, 0x10CFFCu);
    ctx->pc = 0x10A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A1E8u, 0x10CFF4u, 0x10CFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CFFCu;
label_10cffc:
    // 0x10cffc: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x10cffcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_10d000:
    // 0x10d000: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10d000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d004: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x10d004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x10d008: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x10D008u;
    {
        const bool branch_taken_0x10d008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D008u;
        // 0x10d00c: 0xa222000c  sb          $v0, 0xC($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d008) {
            ctx->pc = 0x10D044u;
            goto label_10d044;
        }
    }
    ctx->pc = 0x10D010u;
    // 0x10d010: 0x2e060401  sltiu       $a2, $s0, 0x401
    ctx->pc = 0x10d010u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
    // 0x10d014: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10d014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_10d018:
    // 0x10d018: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x10d018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10d01c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x10D01Cu;
    {
        const bool branch_taken_0x10d01c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D01Cu;
        // 0x10d020: 0x2651021  addu        $v0, $s3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d01c) {
            ctx->pc = 0x10D048u;
            goto label_10d048;
        }
    }
    ctx->pc = 0x10D024u;
    // 0x10d024: 0x2252021  addu        $a0, $s1, $a1
    ctx->pc = 0x10d024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x10d028: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10d028u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10d02c: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x10d02cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x10d030: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x10d030u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10d034: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10D034u;
    {
        const bool branch_taken_0x10d034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d034) {
            ctx->pc = 0x10D038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D034u;
            // 0x10d038: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d018;
        }
    }
    ctx->pc = 0x10D03Cu;
    // 0x10d03c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10D03Cu;
    {
        const bool branch_taken_0x10d03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D03Cu;
        // 0x10d040: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d03c) {
            ctx->pc = 0x10D04Cu;
            goto label_10d04c;
        }
    }
    ctx->pc = 0x10D044u;
label_10d044:
    // 0x10d044: 0x2e060401  sltiu       $a2, $s0, 0x401
    ctx->pc = 0x10d044u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
label_10d048:
    // 0x10d048: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x10d048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_10d04c:
    // 0x10d04c: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x10D04Cu;
    {
        const bool branch_taken_0x10d04c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x10d04c) {
            ctx->pc = 0x10D050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D04Cu;
            // 0x10d050: 0xa220040b  sb          $zero, 0x40B($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D054u;
            goto label_10d054;
        }
    }
    ctx->pc = 0x10D054u;
label_10d054:
    // 0x10d054: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x10D054u;
    {
        const bool branch_taken_0x10d054 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D054u;
        // 0x10d058: 0x2fc20401  sltiu       $v0, $fp, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d054) {
            ctx->pc = 0x10D090u;
            goto label_10d090;
        }
    }
    ctx->pc = 0x10D05Cu;
    // 0x10d05c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x10D05Cu;
    {
        const bool branch_taken_0x10d05c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D05Cu;
        // 0x10d060: 0x24024601  addiu       $v0, $zero, 0x4601 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17921));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d05c) {
            ctx->pc = 0x10D090u;
            goto label_10d090;
        }
    }
    ctx->pc = 0x10D064u;
    // 0x10d064: 0x16a2000e  bne         $s5, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x10D064u;
    {
        const bool branch_taken_0x10d064 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x10d064) {
            ctx->pc = 0x10D0A0u;
            goto label_10d0a0;
        }
    }
    ctx->pc = 0x10D06Cu;
    // 0x10d06c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x10d06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x10d070: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x10D070u;
    {
        const bool branch_taken_0x10d070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d070) {
            ctx->pc = 0x10D074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D070u;
            // 0x10d074: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D088u;
            goto label_10d088;
        }
    }
    ctx->pc = 0x10D078u;
    // 0x10d078: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10D078u;
    SET_GPR_U32(ctx, 31, 0x10D080u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10D078u, 0x10D080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D080u;
label_10d080:
    // 0x10d080: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x10D080u;
    {
        const bool branch_taken_0x10d080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D080u;
        // 0x10d084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d080) {
            ctx->pc = 0x10D208u;
            goto label_10d208;
        }
    }
    ctx->pc = 0x10D088u;
label_10d088:
    // 0x10d088: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10D088u;
    {
        const bool branch_taken_0x10d088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d088) {
            ctx->pc = 0x10D0A0u;
            goto label_10d0a0;
        }
    }
    ctx->pc = 0x10D090u;
label_10d090:
    // 0x10d090: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10D090u;
    SET_GPR_U32(ctx, 31, 0x10D098u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10D090u, 0x10D098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D098u;
label_10d098:
    // 0x10d098: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x10D098u;
    {
        const bool branch_taken_0x10d098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D098u;
        // 0x10d09c: 0x2402ffea  addiu       $v0, $zero, -0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d098) {
            ctx->pc = 0x10D208u;
            goto label_10d208;
        }
    }
    ctx->pc = 0x10D0A0u;
label_10d0a0:
    // 0x10d0a0: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x10D0A0u;
    {
        const bool branch_taken_0x10d0a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D0A0u;
        // 0x10d0a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d0a0) {
            ctx->pc = 0x10D0E8u;
            goto label_10d0e8;
        }
    }
    ctx->pc = 0x10D0A8u;
    // 0x10d0a8: 0x2626040c  addiu       $a2, $s1, 0x40C
    ctx->pc = 0x10d0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1036));
    // 0x10d0ac: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x10d0acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x10d0b0: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10d0b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10d0b4: 0x3c17003d  lui         $s7, 0x3D
    ctx->pc = 0x10d0b4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)61 << 16));
    // 0x10d0b8: 0x3c16003d  lui         $s6, 0x3D
    ctx->pc = 0x10d0b8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)61 << 16));
    // 0x10d0bc: 0x0  nop
    ctx->pc = 0x10d0bcu;
    // NOP
label_10d0c0:
    // 0x10d0c0: 0x2451021  addu        $v0, $s2, $a1
    ctx->pc = 0x10d0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x10d0c4: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x10d0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x10d0c8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10d0c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10d0cc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10d0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x10d0d0: 0xb0102b  sltu        $v0, $a1, $s0
    ctx->pc = 0x10d0d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x10d0d4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x10d0d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x10d0d8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10D0D8u;
    {
        const bool branch_taken_0x10d0d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d0d8) {
            ctx->pc = 0x10D0C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d0c0;
        }
    }
    ctx->pc = 0x10D0E0u;
    // 0x10d0e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10D0E0u;
    {
        const bool branch_taken_0x10d0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D0E0u;
        // 0x10d0e4: 0xae300810  sw          $s0, 0x810($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2064), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d0e0) {
            ctx->pc = 0x10D0FCu;
            goto label_10d0fc;
        }
    }
    ctx->pc = 0x10D0E8u;
label_10d0e8:
    // 0x10d0e8: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x10d0e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x10d0ec: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10d0ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10d0f0: 0x3c17003d  lui         $s7, 0x3D
    ctx->pc = 0x10d0f0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)61 << 16));
    // 0x10d0f4: 0x3c16003d  lui         $s6, 0x3D
    ctx->pc = 0x10d0f4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)61 << 16));
    // 0x10d0f8: 0xae300810  sw          $s0, 0x810($s1)
    ctx->pc = 0x10d0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2064), GPR_U32(ctx, 16));
label_10d0fc:
    // 0x10d0fc: 0x24e36c48  addiu       $v1, $a3, 0x6C48
    ctx->pc = 0x10d0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 27720));
    // 0x10d100: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10d100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10d104: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x10d104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x10d108: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x10d108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x10d10c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10d10cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10d110: 0xae35080c  sw          $s5, 0x80C($s1)
    ctx->pc = 0x10d110u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2060), GPR_U32(ctx, 21));
    // 0x10d114: 0xc0414d8  jal         func_105360
    ctx->pc = 0x10D114u;
    SET_GPR_U32(ctx, 31, 0x10D11Cu);
    ctx->pc = 0x10D118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D114u;
    // 0x10d118: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x10D114u, 0x10D11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D11Cu;
label_10d11c:
    // 0x10d11c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x10d11cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d120: 0xae3e0818  sw          $fp, 0x818($s1)
    ctx->pc = 0x10d120u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2072), GPR_U32(ctx, 30));
    // 0x10d124: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x10d124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10d128: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x10d128u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
    // 0x10d12c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x10d12cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x10d130: 0x24034601  addiu       $v1, $zero, 0x4601
    ctx->pc = 0x10d130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17921));
    // 0x10d134: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x10d134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x10d138: 0xae340000  sw          $s4, 0x0($s1)
    ctx->pc = 0x10d138u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
    // 0x10d13c: 0x16a3000a  bne         $s5, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x10D13Cu;
    {
        const bool branch_taken_0x10d13c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 3));
        ctx->pc = 0x10D140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D13Cu;
        // 0x10d140: 0xae220814  sw          $v0, 0x814($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2068), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d13c) {
            ctx->pc = 0x10D168u;
            goto label_10d168;
        }
    }
    ctx->pc = 0x10D144u;
    // 0x10d144: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x10d144u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x10d148: 0x2411001c  addiu       $s1, $zero, 0x1C
    ctx->pc = 0x10d148u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x10d14c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x10d14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x10d150: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x10d150u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x10d154: 0x2812  mflo        $a1
    ctx->pc = 0x10d154u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x10d158: 0xc04221c  jal         func_108870
    ctx->pc = 0x10D158u;
    SET_GPR_U32(ctx, 31, 0x10D160u);
    ctx->pc = 0x10D15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D158u;
    // 0x10d15c: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108870u, 0x10D158u, 0x10D160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D160u;
label_10d160:
    // 0x10d160: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10D160u;
    {
        const bool branch_taken_0x10d160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D160u;
        // 0x10d164: 0x3c02003d  lui         $v0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d160) {
            ctx->pc = 0x10D170u;
            goto label_10d170;
        }
    }
    ctx->pc = 0x10D168u;
label_10d168:
    // 0x10d168: 0x24110017  addiu       $s1, $zero, 0x17
    ctx->pc = 0x10d168u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x10d16c: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x10d16cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
label_10d170:
    // 0x10d170: 0x2405081c  addiu       $a1, $zero, 0x81C
    ctx->pc = 0x10d170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2076));
    // 0x10d174: 0x2450d800  addiu       $s0, $v0, -0x2800
    ctx->pc = 0x10d174u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957056));
    // 0x10d178: 0x26d2e440  addiu       $s2, $s6, -0x1BC0
    ctx->pc = 0x10d178u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 4294960192));
    // 0x10d17c: 0xc04221c  jal         func_108870
    ctx->pc = 0x10D17Cu;
    SET_GPR_U32(ctx, 31, 0x10D184u);
    ctx->pc = 0x10D180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D17Cu;
    // 0x10d180: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108870u, 0x10D17Cu, 0x10D184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D184u;
label_10d184:
    // 0x10d184: 0x26e4ef00  addiu       $a0, $s7, -0x1100
    ctx->pc = 0x10d184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294962944));
    // 0x10d188: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x10d188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d18c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x10d18cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d190: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10d190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10d194: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x10d194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x10d198: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10d198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d19c: 0x2408081c  addiu       $t0, $zero, 0x81C
    ctx->pc = 0x10d19cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2076));
    // 0x10d1a0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x10d1a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d1a4: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10d1a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10d1a8: 0xc0426d4  jal         func_109B50
    ctx->pc = 0x10D1A8u;
    SET_GPR_U32(ctx, 31, 0x10D1B0u);
    ctx->pc = 0x10D1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D1A8u;
    // 0x10d1ac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B50u, 0x10D1A8u, 0x10D1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D1B0u;
label_10d1b0:
    // 0x10d1b0: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10D1B0u;
    {
        const bool branch_taken_0x10d1b0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10D1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D1B0u;
        // 0x10d1b4: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d1b0) {
            ctx->pc = 0x10D1D0u;
            goto label_10d1d0;
        }
    }
    ctx->pc = 0x10D1B8u;
    // 0x10d1b8: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10D1B8u;
    SET_GPR_U32(ctx, 31, 0x10D1C0u);
    ctx->pc = 0x10D1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D1B8u;
    // 0x10d1bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10D1B8u, 0x10D1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D1C0u;
label_10d1c0:
    // 0x10d1c0: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10D1C0u;
    SET_GPR_U32(ctx, 31, 0x10D1C8u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10D1C0u, 0x10D1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D1C8u;
label_10d1c8:
    // 0x10d1c8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x10D1C8u;
    {
        const bool branch_taken_0x10d1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D1C8u;
        // 0x10d1cc: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d1c8) {
            ctx->pc = 0x10D208u;
            goto label_10d208;
        }
    }
    ctx->pc = 0x10D1D0u;
label_10d1d0:
    // 0x10d1d0: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x10d1d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x10d1d4: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10D1D4u;
    SET_GPR_U32(ctx, 31, 0x10D1DCu);
    ctx->pc = 0x10D1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D1D4u;
    // 0x10d1d8: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10D1D4u, 0x10D1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D1DCu;
label_10d1dc:
    // 0x10d1dc: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10D1DCu;
    {
        const bool branch_taken_0x10d1dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d1dc) {
            ctx->pc = 0x10D1F4u;
            goto label_10d1f4;
        }
    }
    ctx->pc = 0x10D1E4u;
    // 0x10d1e4: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10D1E4u;
    SET_GPR_U32(ctx, 31, 0x10D1ECu);
    ctx->pc = 0x10D1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D1E4u;
    // 0x10d1e8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10D1E4u, 0x10D1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D1ECu;
label_10d1ec:
    // 0x10d1ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10D1ECu;
    {
        const bool branch_taken_0x10d1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D1ECu;
        // 0x10d1f0: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d1ec) {
            ctx->pc = 0x10D208u;
            goto label_10d208;
        }
    }
    ctx->pc = 0x10D1F4u;
label_10d1f4:
    // 0x10d1f4: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10D1F4u;
    SET_GPR_U32(ctx, 31, 0x10D1FCu);
    ctx->pc = 0x10D1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D1F4u;
    // 0x10d1f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10D1F4u, 0x10D1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D1FCu;
label_10d1fc:
    // 0x10d1fc: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10D1FCu;
    SET_GPR_U32(ctx, 31, 0x10D204u);
    ctx->pc = 0x10D200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D1FCu;
    // 0x10d200: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10D1FCu, 0x10D204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D204u;
label_10d204:
    // 0x10d204: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x10d204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_10d208:
    // 0x10d208: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x10d208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x10d20c: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x10d20cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10d210: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x10d210u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10d214: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x10d214u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10d218: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x10d218u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10d21c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x10d21cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10d220: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10d220u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10d224: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x10d224u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10d228: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x10d228u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10d22c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10d22cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10d230: 0x3e00008  jr          $ra
    ctx->pc = 0x10D230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D230u;
        // 0x10d234: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D238u;
label_10d238:
    // 0x10d238: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x10d238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x10d23c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x10d23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10d240: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x10d240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x10d244: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10d244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d248: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x10d248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x10d24c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x10d24cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d250: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x10d250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10d254: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x10d254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x10d258: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x10d258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x10d25c: 0x3c16003d  lui         $s6, 0x3D
    ctx->pc = 0x10d25cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)61 << 16));
    // 0x10d260: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x10d260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x10d264: 0x26d2d800  addiu       $s2, $s6, -0x2800
    ctx->pc = 0x10d264u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 4294957056));
    // 0x10d268: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x10d268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x10d26c: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10D26Cu;
    SET_GPR_U32(ctx, 31, 0x10D274u);
    ctx->pc = 0x10D270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D26Cu;
    // 0x10d270: 0xffb30070  sd          $s3, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10D26Cu, 0x10D274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D274u;
label_10d274:
    // 0x10d274: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10d274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10d278: 0x8c433c0c  lw          $v1, 0x3C0C($v0)
    ctx->pc = 0x10d278u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10d27c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10D27Cu;
    {
        const bool branch_taken_0x10d27c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d27c) {
            ctx->pc = 0x10D280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D27Cu;
            // 0x10d280: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D290u;
            goto label_10d290;
        }
    }
    ctx->pc = 0x10D284u;
    // 0x10d284: 0xc04287a  jal         func_10A1E8
    ctx->pc = 0x10D284u;
    SET_GPR_U32(ctx, 31, 0x10D28Cu);
    ctx->pc = 0x10A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A1E8u, 0x10D284u, 0x10D28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D28Cu;
label_10d28c:
    // 0x10d28c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x10d28cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_10d290:
    // 0x10d290: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10d290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d294: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x10d294u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x10d298: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x10D298u;
    {
        const bool branch_taken_0x10d298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D298u;
        // 0x10d29c: 0xa242000c  sb          $v0, 0xC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d298) {
            ctx->pc = 0x10D2E4u;
            goto label_10d2e4;
        }
    }
    ctx->pc = 0x10D2A0u;
    // 0x10d2a0: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x10d2a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x10d2a4: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10d2a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10d2a8: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x10d2a8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
    // 0x10d2ac: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10d2acu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
    // 0x10d2b0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10d2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x10d2b4: 0x0  nop
    ctx->pc = 0x10d2b4u;
    // NOP
label_10d2b8:
    // 0x10d2b8: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x10d2b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10d2bc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x10D2BCu;
    {
        const bool branch_taken_0x10d2bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D2BCu;
        // 0x10d2c0: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d2bc) {
            ctx->pc = 0x10D2F4u;
            goto label_10d2f4;
        }
    }
    ctx->pc = 0x10D2C4u;
    // 0x10d2c4: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x10d2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x10d2c8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10d2c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10d2cc: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x10d2ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x10d2d0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x10d2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10d2d4: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10D2D4u;
    {
        const bool branch_taken_0x10d2d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d2d4) {
            ctx->pc = 0x10D2D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D2D4u;
            // 0x10d2d8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D2B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d2b8;
        }
    }
    ctx->pc = 0x10D2DCu;
    // 0x10d2dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10D2DCu;
    {
        const bool branch_taken_0x10d2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D2DCu;
        // 0x10d2e0: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d2dc) {
            ctx->pc = 0x10D2F8u;
            goto label_10d2f8;
        }
    }
    ctx->pc = 0x10D2E4u;
label_10d2e4:
    // 0x10d2e4: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x10d2e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x10d2e8: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10d2e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10d2ec: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x10d2ecu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
    // 0x10d2f0: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10d2f0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
label_10d2f4:
    // 0x10d2f4: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x10d2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_10d2f8:
    // 0x10d2f8: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x10D2F8u;
    {
        const bool branch_taken_0x10d2f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x10d2f8) {
            ctx->pc = 0x10D2FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D2F8u;
            // 0x10d2fc: 0xa240040b  sb          $zero, 0x40B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D300u;
            goto label_10d300;
        }
    }
    ctx->pc = 0x10D300u;
label_10d300:
    // 0x10d300: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x10d300u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10d304: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10d304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d308: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x10d308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x10d30c: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x10D30Cu;
    {
        const bool branch_taken_0x10d30c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D30Cu;
        // 0x10d310: 0xa242040c  sb          $v0, 0x40C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1036), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d30c) {
            ctx->pc = 0x10D344u;
            goto label_10d344;
        }
    }
    ctx->pc = 0x10D314u;
    // 0x10d314: 0x2646040c  addiu       $a2, $s2, 0x40C
    ctx->pc = 0x10d314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1036));
    // 0x10d318: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10d318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x10d31c: 0x0  nop
    ctx->pc = 0x10d31cu;
    // NOP
label_10d320:
    // 0x10d320: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x10d320u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10d324: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10D324u;
    {
        const bool branch_taken_0x10d324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D324u;
        // 0x10d328: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d324) {
            ctx->pc = 0x10D344u;
            goto label_10d344;
        }
    }
    ctx->pc = 0x10D32Cu;
    // 0x10d32c: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x10d32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x10d330: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10d330u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10d334: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x10d334u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x10d338: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x10d338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10d33c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10D33Cu;
    {
        const bool branch_taken_0x10d33c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d33c) {
            ctx->pc = 0x10D340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D33Cu;
            // 0x10d340: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D320u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d320;
        }
    }
    ctx->pc = 0x10D344u;
label_10d344:
    // 0x10d344: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x10d344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x10d348: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x10D348u;
    {
        const bool branch_taken_0x10d348 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x10d348) {
            ctx->pc = 0x10D34Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D348u;
            // 0x10d34c: 0xa240080b  sb          $zero, 0x80B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 2059), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D350u;
            goto label_10d350;
        }
    }
    ctx->pc = 0x10D350u;
label_10d350:
    // 0x10d350: 0x24e26c60  addiu       $v0, $a3, 0x6C60
    ctx->pc = 0x10d350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 27744));
    // 0x10d354: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x10d354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10d358: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x10d358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x10d35c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10d35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10d360: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x10d360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x10d364: 0x2690e440  addiu       $s0, $s4, -0x1BC0
    ctx->pc = 0x10d364u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294960192));
    // 0x10d368: 0xc0414d8  jal         func_105360
    ctx->pc = 0x10D368u;
    SET_GPR_U32(ctx, 31, 0x10D370u);
    ctx->pc = 0x10D36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D368u;
    // 0x10d36c: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x10D368u, 0x10D370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D370u;
label_10d370:
    // 0x10d370: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10d370u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d374: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x10d374u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x10d378: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x10d378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10d37c: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x10d37cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x10d380: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x10d380u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x10d384: 0x26a4ef00  addiu       $a0, $s5, -0x1100
    ctx->pc = 0x10d384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294962944));
    // 0x10d388: 0x26c7d800  addiu       $a3, $s6, -0x2800
    ctx->pc = 0x10d388u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 4294957056));
    // 0x10d38c: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x10d38cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x10d390: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10d390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10d394: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10d394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d398: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x10d398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x10d39c: 0x2408080c  addiu       $t0, $zero, 0x80C
    ctx->pc = 0x10d39cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2060));
    // 0x10d3a0: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x10d3a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d3a4: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10d3a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10d3a8: 0xc0426d4  jal         func_109B50
    ctx->pc = 0x10D3A8u;
    SET_GPR_U32(ctx, 31, 0x10D3B0u);
    ctx->pc = 0x10D3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D3A8u;
    // 0x10d3ac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B50u, 0x10D3A8u, 0x10D3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D3B0u;
label_10d3b0:
    // 0x10d3b0: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10D3B0u;
    {
        const bool branch_taken_0x10d3b0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10D3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D3B0u;
        // 0x10d3b4: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d3b0) {
            ctx->pc = 0x10D3D0u;
            goto label_10d3d0;
        }
    }
    ctx->pc = 0x10D3B8u;
    // 0x10d3b8: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10D3B8u;
    SET_GPR_U32(ctx, 31, 0x10D3C0u);
    ctx->pc = 0x10D3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D3B8u;
    // 0x10d3bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10D3B8u, 0x10D3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D3C0u;
label_10d3c0:
    // 0x10d3c0: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10D3C0u;
    SET_GPR_U32(ctx, 31, 0x10D3C8u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10D3C0u, 0x10D3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D3C8u;
label_10d3c8:
    // 0x10d3c8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x10D3C8u;
    {
        const bool branch_taken_0x10d3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D3C8u;
        // 0x10d3cc: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d3c8) {
            ctx->pc = 0x10D408u;
            goto label_10d408;
        }
    }
    ctx->pc = 0x10D3D0u;
label_10d3d0:
    // 0x10d3d0: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x10d3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x10d3d4: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10D3D4u;
    SET_GPR_U32(ctx, 31, 0x10D3DCu);
    ctx->pc = 0x10D3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D3D4u;
    // 0x10d3d8: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10D3D4u, 0x10D3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D3DCu;
label_10d3dc:
    // 0x10d3dc: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10D3DCu;
    {
        const bool branch_taken_0x10d3dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d3dc) {
            ctx->pc = 0x10D3F4u;
            goto label_10d3f4;
        }
    }
    ctx->pc = 0x10D3E4u;
    // 0x10d3e4: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10D3E4u;
    SET_GPR_U32(ctx, 31, 0x10D3ECu);
    ctx->pc = 0x10D3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D3E4u;
    // 0x10d3e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10D3E4u, 0x10D3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D3ECu;
label_10d3ec:
    // 0x10d3ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10D3ECu;
    {
        const bool branch_taken_0x10d3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D3ECu;
        // 0x10d3f0: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d3ec) {
            ctx->pc = 0x10D408u;
            goto label_10d408;
        }
    }
    ctx->pc = 0x10D3F4u;
label_10d3f4:
    // 0x10d3f4: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10D3F4u;
    SET_GPR_U32(ctx, 31, 0x10D3FCu);
    ctx->pc = 0x10D3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D3F4u;
    // 0x10d3f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10D3F4u, 0x10D3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D3FCu;
label_10d3fc:
    // 0x10d3fc: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10D3FCu;
    SET_GPR_U32(ctx, 31, 0x10D404u);
    ctx->pc = 0x10D400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D3FCu;
    // 0x10d400: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10D3FCu, 0x10D404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D404u;
label_10d404:
    // 0x10d404: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x10d404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_10d408:
    // 0x10d408: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x10d408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10d40c: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x10d40cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10d410: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x10d410u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10d414: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x10d414u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10d418: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10d418u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10d41c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x10d41cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10d420: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x10d420u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10d424: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10d424u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10d428: 0x3e00008  jr          $ra
    ctx->pc = 0x10D428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D428u;
        // 0x10d42c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D430u;
label_10d430:
    // 0x10d430: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x10d430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x10d434: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x10d434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x10d438: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x10d438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x10d43c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10d43cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d440: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x10d440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10d444: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x10d444u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d448: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x10d448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
    // 0x10d44c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10d44cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d450: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x10d450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10d454: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x10d454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x10d458: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x10d458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x10d45c: 0x3c1e003d  lui         $fp, 0x3D
    ctx->pc = 0x10d45cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)61 << 16));
    // 0x10d460: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x10d460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x10d464: 0x27d2d800  addiu       $s2, $fp, -0x2800
    ctx->pc = 0x10d464u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 4294957056));
    // 0x10d468: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x10d468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x10d46c: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x10d46cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x10d470: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10D470u;
    SET_GPR_U32(ctx, 31, 0x10D478u);
    ctx->pc = 0x10D474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D470u;
    // 0x10d474: 0xffb30070  sd          $s3, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10D470u, 0x10D478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D478u;
label_10d478:
    // 0x10d478: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x10d478u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x10d47c: 0x8c623c0c  lw          $v0, 0x3C0C($v1)
    ctx->pc = 0x10d47cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10d480: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10D480u;
    {
        const bool branch_taken_0x10d480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d480) {
            ctx->pc = 0x10D484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D480u;
            // 0x10d484: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D494u;
            goto label_10d494;
        }
    }
    ctx->pc = 0x10D488u;
    // 0x10d488: 0xc04287a  jal         func_10A1E8
    ctx->pc = 0x10D488u;
    SET_GPR_U32(ctx, 31, 0x10D490u);
    ctx->pc = 0x10A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A1E8u, 0x10D488u, 0x10D490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D490u;
label_10d490:
    // 0x10d490: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x10d490u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_10d494:
    // 0x10d494: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10d494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d498: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x10d498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x10d49c: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x10D49Cu;
    {
        const bool branch_taken_0x10d49c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D49Cu;
        // 0x10d4a0: 0xa2420014  sb          $v0, 0x14($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d49c) {
            ctx->pc = 0x10D4ECu;
            goto label_10d4ec;
        }
    }
    ctx->pc = 0x10D4A4u;
    // 0x10d4a4: 0x2e060400  sltiu       $a2, $s0, 0x400
    ctx->pc = 0x10d4a4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10d4a8: 0x3c16003a  lui         $s6, 0x3A
    ctx->pc = 0x10d4a8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)58 << 16));
    // 0x10d4ac: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10d4acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10d4b0: 0x3c17003d  lui         $s7, 0x3D
    ctx->pc = 0x10d4b0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)61 << 16));
    // 0x10d4b4: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10d4b4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
    // 0x10d4b8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10d4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x10d4bc: 0x0  nop
    ctx->pc = 0x10d4bcu;
    // NOP
label_10d4c0:
    // 0x10d4c0: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x10d4c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10d4c4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x10D4C4u;
    {
        const bool branch_taken_0x10d4c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D4C4u;
        // 0x10d4c8: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d4c4) {
            ctx->pc = 0x10D500u;
            goto label_10d500;
        }
    }
    ctx->pc = 0x10D4CCu;
    // 0x10d4cc: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x10d4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x10d4d0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10d4d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10d4d4: 0xa0830014  sb          $v1, 0x14($a0)
    ctx->pc = 0x10d4d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x10d4d8: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x10d4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10d4dc: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10D4DCu;
    {
        const bool branch_taken_0x10d4dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d4dc) {
            ctx->pc = 0x10D4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D4DCu;
            // 0x10d4e0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D4C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d4c0;
        }
    }
    ctx->pc = 0x10D4E4u;
    // 0x10d4e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x10D4E4u;
    {
        const bool branch_taken_0x10d4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D4E4u;
        // 0x10d4e8: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d4e4) {
            ctx->pc = 0x10D504u;
            goto label_10d504;
        }
    }
    ctx->pc = 0x10D4ECu;
label_10d4ec:
    // 0x10d4ec: 0x2e060400  sltiu       $a2, $s0, 0x400
    ctx->pc = 0x10d4ecu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10d4f0: 0x3c16003a  lui         $s6, 0x3A
    ctx->pc = 0x10d4f0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)58 << 16));
    // 0x10d4f4: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10d4f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10d4f8: 0x3c17003d  lui         $s7, 0x3D
    ctx->pc = 0x10d4f8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)61 << 16));
    // 0x10d4fc: 0x3c14003d  lui         $s4, 0x3D
    ctx->pc = 0x10d4fcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61 << 16));
label_10d500:
    // 0x10d500: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x10d500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_10d504:
    // 0x10d504: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x10D504u;
    {
        const bool branch_taken_0x10d504 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x10d504) {
            ctx->pc = 0x10D508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D504u;
            // 0x10d508: 0xa2400413  sb          $zero, 0x413($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1043), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D50Cu;
            goto label_10d50c;
        }
    }
    ctx->pc = 0x10D50Cu;
label_10d50c:
    // 0x10d50c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x10d50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x10d510: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x10d510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d514: 0x46800a  movz        $s0, $v0, $a2
    ctx->pc = 0x10d514u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x10d518: 0xae550010  sw          $s5, 0x10($s2)
    ctx->pc = 0x10d518u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 21));
    // 0x10d51c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10d51cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d520: 0xc04221c  jal         func_108870
    ctx->pc = 0x10D520u;
    SET_GPR_U32(ctx, 31, 0x10D528u);
    ctx->pc = 0x10D524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D520u;
    // 0x10d524: 0xae50000c  sw          $s0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108870u, 0x10D520u, 0x10D528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D528u;
label_10d528:
    // 0x10d528: 0x2690e440  addiu       $s0, $s4, -0x1BC0
    ctx->pc = 0x10d528u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294960192));
    // 0x10d52c: 0x26c36c78  addiu       $v1, $s6, 0x6C78
    ctx->pc = 0x10d52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 27768));
    // 0x10d530: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10d530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10d534: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x10d534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x10d538: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10d538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10d53c: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x10d53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x10d540: 0xc0414d8  jal         func_105360
    ctx->pc = 0x10D540u;
    SET_GPR_U32(ctx, 31, 0x10D548u);
    ctx->pc = 0x10D544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D540u;
    // 0x10d544: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x10D540u, 0x10D548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D548u;
label_10d548:
    // 0x10d548: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10d548u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d54c: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x10d54cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x10d550: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x10d550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10d554: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x10d554u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x10d558: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x10d558u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x10d55c: 0x26e4ef00  addiu       $a0, $s7, -0x1100
    ctx->pc = 0x10d55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294962944));
    // 0x10d560: 0x27c7d800  addiu       $a3, $fp, -0x2800
    ctx->pc = 0x10d560u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 4294957056));
    // 0x10d564: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x10d564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x10d568: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10d568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10d56c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10d56cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d570: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x10d570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x10d574: 0x2408080c  addiu       $t0, $zero, 0x80C
    ctx->pc = 0x10d574u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2060));
    // 0x10d578: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x10d578u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d57c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10d57cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10d580: 0xc0426d4  jal         func_109B50
    ctx->pc = 0x10D580u;
    SET_GPR_U32(ctx, 31, 0x10D588u);
    ctx->pc = 0x10D584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D580u;
    // 0x10d584: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B50u, 0x10D580u, 0x10D588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D588u;
label_10d588:
    // 0x10d588: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10D588u;
    {
        const bool branch_taken_0x10d588 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10D58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D588u;
        // 0x10d58c: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d588) {
            ctx->pc = 0x10D5A8u;
            goto label_10d5a8;
        }
    }
    ctx->pc = 0x10D590u;
    // 0x10d590: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10D590u;
    SET_GPR_U32(ctx, 31, 0x10D598u);
    ctx->pc = 0x10D594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D590u;
    // 0x10d594: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10D590u, 0x10D598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D598u;
label_10d598:
    // 0x10d598: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10D598u;
    SET_GPR_U32(ctx, 31, 0x10D5A0u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10D598u, 0x10D5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D5A0u;
label_10d5a0:
    // 0x10d5a0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x10D5A0u;
    {
        const bool branch_taken_0x10d5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D5A0u;
        // 0x10d5a4: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d5a0) {
            ctx->pc = 0x10D5E0u;
            goto label_10d5e0;
        }
    }
    ctx->pc = 0x10D5A8u;
label_10d5a8:
    // 0x10d5a8: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x10d5a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x10d5ac: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10D5ACu;
    SET_GPR_U32(ctx, 31, 0x10D5B4u);
    ctx->pc = 0x10D5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D5ACu;
    // 0x10d5b0: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10D5ACu, 0x10D5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D5B4u;
label_10d5b4:
    // 0x10d5b4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10D5B4u;
    {
        const bool branch_taken_0x10d5b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d5b4) {
            ctx->pc = 0x10D5CCu;
            goto label_10d5cc;
        }
    }
    ctx->pc = 0x10D5BCu;
    // 0x10d5bc: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10D5BCu;
    SET_GPR_U32(ctx, 31, 0x10D5C4u);
    ctx->pc = 0x10D5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D5BCu;
    // 0x10d5c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10D5BCu, 0x10D5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D5C4u;
label_10d5c4:
    // 0x10d5c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10D5C4u;
    {
        const bool branch_taken_0x10d5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D5C4u;
        // 0x10d5c8: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d5c4) {
            ctx->pc = 0x10D5E0u;
            goto label_10d5e0;
        }
    }
    ctx->pc = 0x10D5CCu;
label_10d5cc:
    // 0x10d5cc: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10D5CCu;
    SET_GPR_U32(ctx, 31, 0x10D5D4u);
    ctx->pc = 0x10D5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D5CCu;
    // 0x10d5d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10D5CCu, 0x10D5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D5D4u;
label_10d5d4:
    // 0x10d5d4: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10D5D4u;
    SET_GPR_U32(ctx, 31, 0x10D5DCu);
    ctx->pc = 0x10D5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D5D4u;
    // 0x10d5d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10D5D4u, 0x10D5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D5DCu;
label_10d5dc:
    // 0x10d5dc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x10d5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_10d5e0:
    // 0x10d5e0: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x10d5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x10d5e4: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x10d5e4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10d5e8: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x10d5e8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10d5ec: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x10d5ecu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10d5f0: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x10d5f0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10d5f4: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x10d5f4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10d5f8: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10d5f8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10d5fc: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x10d5fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10d600: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x10d600u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10d604: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10d604u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10d608: 0x3e00008  jr          $ra
    ctx->pc = 0x10D608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D608u;
        // 0x10d60c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D610u;
}
