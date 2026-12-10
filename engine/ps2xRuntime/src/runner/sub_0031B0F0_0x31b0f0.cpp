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

// Function: sub_0031B0F0
// Address: 0x31b0f0 - 0x31b320
void sub_0031B0F0_0x31b0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031B0F0_0x31b0f0");
#endif

    switch (ctx->pc) {
        case 0x31b124u: goto label_31b124;
        case 0x31b130u: goto label_31b130;
        case 0x31b16cu: goto label_31b16c;
        case 0x31b190u: goto label_31b190;
        case 0x31b1b0u: goto label_31b1b0;
        case 0x31b1d0u: goto label_31b1d0;
        case 0x31b1e0u: goto label_31b1e0;
        case 0x31b1ecu: goto label_31b1ec;
        case 0x31b20cu: goto label_31b20c;
        case 0x31b21cu: goto label_31b21c;
        case 0x31b224u: goto label_31b224;
        case 0x31b240u: goto label_31b240;
        case 0x31b250u: goto label_31b250;
        case 0x31b260u: goto label_31b260;
        case 0x31b280u: goto label_31b280;
        case 0x31b290u: goto label_31b290;
        case 0x31b2a0u: goto label_31b2a0;
        case 0x31b2b0u: goto label_31b2b0;
        case 0x31b2c0u: goto label_31b2c0;
        case 0x31b2ccu: goto label_31b2cc;
        case 0x31b2e4u: goto label_31b2e4;
        case 0x31b2ecu: goto label_31b2ec;
        case 0x31b2f4u: goto label_31b2f4;
        case 0x31b2fcu: goto label_31b2fc;
        default: break;
    }

    ctx->pc = 0x31b0f0u;

    // 0x31b0f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x31b0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x31b0f4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x31b0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x31b0f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31b0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31b0fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31b0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31b100: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x31b100u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b104: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31b104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31b108: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31b108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31b10c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31b10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31b110: 0x8c93003c  lw          $s3, 0x3C($a0)
    ctx->pc = 0x31b110u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x31b114: 0x8c910040  lw          $s1, 0x40($a0)
    ctx->pc = 0x31b114u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x31b118: 0x8c920044  lw          $s2, 0x44($a0)
    ctx->pc = 0x31b118u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x31b11c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31B11Cu;
    SET_GPR_U32(ctx, 31, 0x31B124u);
    ctx->pc = 0x31B120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B11Cu;
    // 0x31b120: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31B11Cu, 0x31B124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B124u;
label_31b124:
    // 0x31b124: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b128: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31B128u;
    SET_GPR_U32(ctx, 31, 0x31B130u);
    ctx->pc = 0x31B12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B128u;
    // 0x31b12c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31B128u, 0x31B130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B130u;
label_31b130:
    // 0x31b130: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x31b130u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x31b134: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x31b134u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x31b138: 0x701025  or          $v0, $v1, $s0
    ctx->pc = 0x31b138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 16));
    // 0x31b13c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31b13cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31b140: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31b140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31b144: 0x5440006d  bnel        $v0, $zero, . + 4 + (0x6D << 2)
    ctx->pc = 0x31B144u;
    {
        const bool branch_taken_0x31b144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b144) {
            ctx->pc = 0x31B148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B144u;
            // 0x31b148: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B2FCu;
            goto label_31b2fc;
        }
    }
    ctx->pc = 0x31B14Cu;
    // 0x31b14c: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x31B14Cu;
    {
        const bool branch_taken_0x31b14c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31b14c) {
            ctx->pc = 0x31B1ECu;
            goto label_31b1ec;
        }
    }
    ctx->pc = 0x31B154u;
    // 0x31b154: 0x8e230074  lw          $v1, 0x74($s1)
    ctx->pc = 0x31b154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x31b158: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x31b158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x31b15c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31B15Cu;
    {
        const bool branch_taken_0x31b15c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x31B160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B15Cu;
        // 0x31b160: 0x26240074  addiu       $a0, $s1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b15c) {
            ctx->pc = 0x31B16Cu;
            goto label_31b16c;
        }
    }
    ctx->pc = 0x31B164u;
    // 0x31b164: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x31B164u;
    {
        const bool branch_taken_0x31b164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B164u;
        // 0x31b168: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b164) {
            ctx->pc = 0x31B1F0u;
            goto label_31b1f0;
        }
    }
    ctx->pc = 0x31B16Cu;
label_31b16c:
    // 0x31b16c: 0x90830020  lbu         $v1, 0x20($a0)
    ctx->pc = 0x31b16cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x31b170: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x31b170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31b174: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x31B174u;
    {
        const bool branch_taken_0x31b174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31b174) {
            ctx->pc = 0x31B190u;
            goto label_31b190;
        }
    }
    ctx->pc = 0x31B17Cu;
    // 0x31b17c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31b17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31b180: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31B180u;
    {
        const bool branch_taken_0x31b180 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31b180) {
            ctx->pc = 0x31B190u;
            goto label_31b190;
        }
    }
    ctx->pc = 0x31B188u;
    // 0x31b188: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x31B188u;
    {
        const bool branch_taken_0x31b188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31b188) {
            ctx->pc = 0x31B1ECu;
            goto label_31b1ec;
        }
    }
    ctx->pc = 0x31B190u;
label_31b190:
    // 0x31b190: 0x92620036  lbu         $v0, 0x36($s3)
    ctx->pc = 0x31b190u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 54)));
    // 0x31b194: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31b194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b198: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x31b198u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x31b19c: 0x2621821  addu        $v1, $s3, $v0
    ctx->pc = 0x31b19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x31b1a0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x31b1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x31b1a4: 0x24720024  addiu       $s2, $v1, 0x24
    ctx->pc = 0x31b1a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x31b1a8: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x31B1A8u;
    SET_GPR_U32(ctx, 31, 0x31B1B0u);
    ctx->pc = 0x31B1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B1A8u;
    // 0x31b1ac: 0xac620028  sw          $v0, 0x28($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x31B1A8u, 0x31B1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B1B0u;
label_31b1b0:
    // 0x31b1b0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x31b1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x31b1b4: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x31b1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x31b1b8: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x31b1b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x31b1bc: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x31b1bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x31b1c0: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x31b1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x31b1c4: 0x24a5b030  addiu       $a1, $a1, -0x4FD0
    ctx->pc = 0x31b1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946864));
    // 0x31b1c8: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x31B1C8u;
    SET_GPR_U32(ctx, 31, 0x31B1D0u);
    ctx->pc = 0x31B1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B1C8u;
    // 0x31b1cc: 0x24e76800  addiu       $a3, $a3, 0x6800 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x31B1C8u, 0x31B1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B1D0u;
label_31b1d0:
    // 0x31b1d0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x31b1d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b1d4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x31b1d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b1d8: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x31B1D8u;
    SET_GPR_U32(ctx, 31, 0x31B1E0u);
    ctx->pc = 0x31B1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B1D8u;
    // 0x31b1dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x31B1D8u, 0x31B1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B1E0u;
label_31b1e0:
    // 0x31b1e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31b1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b1e4: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x31B1E4u;
    SET_GPR_U32(ctx, 31, 0x31B1ECu);
    ctx->pc = 0x31B1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B1E4u;
    // 0x31b1e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x31B1E4u, 0x31B1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B1ECu;
label_31b1ec:
    // 0x31b1ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x31b1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_31b1f0:
    // 0x31b1f0: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x31b1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x31b1f4: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x31b1f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x31b1f8: 0x24a5aaf0  addiu       $a1, $a1, -0x5510
    ctx->pc = 0x31b1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945520));
    // 0x31b1fc: 0x34440003  ori         $a0, $v0, 0x3
    ctx->pc = 0x31b1fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x31b200: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x31b200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x31b204: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x31B204u;
    SET_GPR_U32(ctx, 31, 0x31B20Cu);
    ctx->pc = 0x31B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B204u;
    // 0x31b208: 0x24e76800  addiu       $a3, $a3, 0x6800 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x31B204u, 0x31B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B20Cu;
label_31b20c:
    // 0x31b20c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x31b20cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b210: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x31b210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b214: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x31B214u;
    SET_GPR_U32(ctx, 31, 0x31B21Cu);
    ctx->pc = 0x31B218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B214u;
    // 0x31b218: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x31B214u, 0x31B21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B21Cu;
label_31b21c:
    // 0x31b21c: 0x56000033  bnel        $s0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x31B21Cu;
    {
        const bool branch_taken_0x31b21c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b21c) {
            ctx->pc = 0x31B220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B21Cu;
            // 0x31b220: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B2ECu;
            goto label_31b2ec;
        }
    }
    ctx->pc = 0x31B224u;
label_31b224:
    // 0x31b224: 0x12000029  beqz        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x31B224u;
    {
        const bool branch_taken_0x31b224 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x31b224) {
            ctx->pc = 0x31B2CCu;
            goto label_31b2cc;
        }
    }
    ctx->pc = 0x31B22Cu;
    // 0x31b22c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31b22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b230: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x31b230u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b234: 0x27a5006c  addiu       $a1, $sp, 0x6C
    ctx->pc = 0x31b234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x31b238: 0xc0c6a14  jal         func_31A850
    ctx->pc = 0x31B238u;
    SET_GPR_U32(ctx, 31, 0x31B240u);
    ctx->pc = 0x31B23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B238u;
    // 0x31b23c: 0x27a60068  addiu       $a2, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A850u, 0x31B238u, 0x31B240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B240u;
label_31b240:
    // 0x31b240: 0x8fa6006c  lw          $a2, 0x6C($sp)
    ctx->pc = 0x31b240u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x31b244: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31b244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b248: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x31B248u;
    SET_GPR_U32(ctx, 31, 0x31B250u);
    ctx->pc = 0x31B24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B248u;
    // 0x31b24c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x31B248u, 0x31B250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B250u;
label_31b250:
    // 0x31b250: 0x8fa60068  lw          $a2, 0x68($sp)
    ctx->pc = 0x31b250u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x31b254: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31b254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b258: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x31B258u;
    SET_GPR_U32(ctx, 31, 0x31B260u);
    ctx->pc = 0x31B25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B258u;
    // 0x31b25c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x31B258u, 0x31B260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B260u;
label_31b260:
    // 0x31b260: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x31b260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x31b264: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x31b264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x31b268: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x31b268u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x31b26c: 0x24a5a160  addiu       $a1, $a1, -0x5EA0
    ctx->pc = 0x31b26cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943072));
    // 0x31b270: 0x34440024  ori         $a0, $v0, 0x24
    ctx->pc = 0x31b270u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36);
    // 0x31b274: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x31b274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31b278: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x31B278u;
    SET_GPR_U32(ctx, 31, 0x31B280u);
    ctx->pc = 0x31B27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B278u;
    // 0x31b27c: 0x24e76800  addiu       $a3, $a3, 0x6800 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x31B278u, 0x31B280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B280u;
label_31b280:
    // 0x31b280: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b280u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b284: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x31b284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31b288: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x31B288u;
    SET_GPR_U32(ctx, 31, 0x31B290u);
    ctx->pc = 0x31B28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B288u;
    // 0x31b28c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x31B288u, 0x31B290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B290u;
label_31b290:
    // 0x31b290: 0x8fa6006c  lw          $a2, 0x6C($sp)
    ctx->pc = 0x31b290u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x31b294: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b298: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x31B298u;
    SET_GPR_U32(ctx, 31, 0x31B2A0u);
    ctx->pc = 0x31B29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B298u;
    // 0x31b29c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x31B298u, 0x31B2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B2A0u;
label_31b2a0:
    // 0x31b2a0: 0x8fa60068  lw          $a2, 0x68($sp)
    ctx->pc = 0x31b2a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x31b2a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b2a8: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x31B2A8u;
    SET_GPR_U32(ctx, 31, 0x31B2B0u);
    ctx->pc = 0x31B2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B2A8u;
    // 0x31b2ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x31B2A8u, 0x31B2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B2B0u;
label_31b2b0:
    // 0x31b2b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b2b4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x31b2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31b2b8: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x31B2B8u;
    SET_GPR_U32(ctx, 31, 0x31B2C0u);
    ctx->pc = 0x31B2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B2B8u;
    // 0x31b2bc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x31B2B8u, 0x31B2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B2C0u;
label_31b2c0:
    // 0x31b2c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31b2c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b2c4: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x31B2C4u;
    SET_GPR_U32(ctx, 31, 0x31B2CCu);
    ctx->pc = 0x31B2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B2C4u;
    // 0x31b2c8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x31B2C4u, 0x31B2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B2CCu;
label_31b2cc:
    // 0x31b2cc: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x31b2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x31b2d0: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x31b2d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x31b2d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31b2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b2d8: 0x24a5bc60  addiu       $a1, $a1, -0x43A0
    ctx->pc = 0x31b2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949984));
    // 0x31b2dc: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x31B2DCu;
    SET_GPR_U32(ctx, 31, 0x31B2E4u);
    ctx->pc = 0x31B2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B2DCu;
    // 0x31b2e0: 0x24c66800  addiu       $a2, $a2, 0x6800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x31B2DCu, 0x31B2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B2E4u;
label_31b2e4:
    // 0x31b2e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x31B2E4u;
    {
        const bool branch_taken_0x31b2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B2E4u;
        // 0x31b2e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b2e4) {
            ctx->pc = 0x31B2FCu;
            goto label_31b2fc;
        }
    }
    ctx->pc = 0x31B2ECu;
label_31b2ec:
    // 0x31b2ec: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x31B2ECu;
    SET_GPR_U32(ctx, 31, 0x31B2F4u);
    ctx->pc = 0x31B2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B2ECu;
    // 0x31b2f0: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x31B2ECu, 0x31B2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B2F4u;
label_31b2f4:
    // 0x31b2f4: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x31B2F4u;
    {
        const bool branch_taken_0x31b2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31b2f4) {
            ctx->pc = 0x31B224u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31b224;
        }
    }
    ctx->pc = 0x31B2FCu;
label_31b2fc:
    // 0x31b2fc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x31b2fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31b300: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31b300u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31b304: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31b304u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31b308: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31b308u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31b30c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31b30cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31b310: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31b310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31b314: 0x3e00008  jr          $ra
    ctx->pc = 0x31B314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B314u;
        // 0x31b318: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31B31Cu;
    // 0x31b31c: 0x0  nop
    ctx->pc = 0x31b31cu;
    // NOP
    ctx->pc = 0x31b320u;
}
