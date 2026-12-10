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

// Function: sub_0021D000
// Address: 0x21d000 - 0x21d2a0
void sub_0021D000_0x21d000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021D000_0x21d000");
#endif

    switch (ctx->pc) {
        case 0x21d014u: goto label_21d014;
        case 0x21d028u: goto label_21d028;
        case 0x21d05cu: goto label_21d05c;
        case 0x21d0acu: goto label_21d0ac;
        case 0x21d0c0u: goto label_21d0c0;
        case 0x21d0f0u: goto label_21d0f0;
        case 0x21d110u: goto label_21d110;
        case 0x21d118u: goto label_21d118;
        case 0x21d120u: goto label_21d120;
        case 0x21d154u: goto label_21d154;
        case 0x21d15cu: goto label_21d15c;
        case 0x21d170u: goto label_21d170;
        case 0x21d1a0u: goto label_21d1a0;
        case 0x21d1a8u: goto label_21d1a8;
        case 0x21d1c0u: goto label_21d1c0;
        case 0x21d1ccu: goto label_21d1cc;
        case 0x21d1d4u: goto label_21d1d4;
        case 0x21d1e8u: goto label_21d1e8;
        case 0x21d218u: goto label_21d218;
        case 0x21d24cu: goto label_21d24c;
        case 0x21d254u: goto label_21d254;
        case 0x21d25cu: goto label_21d25c;
        case 0x21d264u: goto label_21d264;
        case 0x21d280u: goto label_21d280;
        case 0x21d288u: goto label_21d288;
        default: break;
    }

    ctx->pc = 0x21d000u;

    // 0x21d000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21d000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21d004: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21d004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21d008: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21d008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21d00c: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D00Cu;
    SET_GPR_U32(ctx, 31, 0x21D014u);
    ctx->pc = 0x21D010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D00Cu;
    // 0x21d010: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D00Cu, 0x21D014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D014u;
label_21d014:
    // 0x21d014: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d018: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D018u;
    {
        const bool branch_taken_0x21d018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d018) {
            ctx->pc = 0x21D01Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D018u;
            // 0x21d01c: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D028u;
            goto label_21d028;
        }
    }
    ctx->pc = 0x21D020u;
    // 0x21d020: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21D020u;
    {
        const bool branch_taken_0x21d020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D020u;
        // 0x21d024: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d020) {
            ctx->pc = 0x21D03Cu;
            goto label_21d03c;
        }
    }
    ctx->pc = 0x21D028u;
label_21d028:
    // 0x21d028: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x21D028u;
    {
        const bool branch_taken_0x21d028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d028) {
            ctx->pc = 0x21D02Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D028u;
            // 0x21d02c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D03Cu;
            goto label_21d03c;
        }
    }
    ctx->pc = 0x21D030u;
    // 0x21d030: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21d030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21d034: 0x342128b4  ori         $at, $at, 0x28B4
    ctx->pc = 0x21d034u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)10420);
    // 0x21d038: 0x412021  addu        $a0, $v0, $at
    ctx->pc = 0x21d038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21d03c:
    // 0x21d03c: 0x5080000d  beql        $a0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x21D03Cu;
    {
        const bool branch_taken_0x21d03c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d03c) {
            ctx->pc = 0x21D040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D03Cu;
            // 0x21d040: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D074u;
            goto label_21d074;
        }
    }
    ctx->pc = 0x21D044u;
    // 0x21d044: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21d044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21d048: 0x28620020  slti        $v0, $v1, 0x20
    ctx->pc = 0x21d048u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21d04c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D04Cu;
    {
        const bool branch_taken_0x21d04c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d04c) {
            ctx->pc = 0x21D050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D04Cu;
            // 0x21d050: 0x310c0  sll         $v0, $v1, 3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D05Cu;
            goto label_21d05c;
        }
    }
    ctx->pc = 0x21D054u;
    // 0x21d054: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21D054u;
    {
        const bool branch_taken_0x21d054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D054u;
        // 0x21d058: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d054) {
            ctx->pc = 0x21D074u;
            goto label_21d074;
        }
    }
    ctx->pc = 0x21D05Cu;
label_21d05c:
    // 0x21d05c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x21d05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21d060: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x21d060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21d064: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x21d064u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21d068: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21d068u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21d06c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21d06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21d070: 0x244201f2  addiu       $v0, $v0, 0x1F2
    ctx->pc = 0x21d070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 498));
label_21d074:
    // 0x21d074: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21d074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d078: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21d078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d07c: 0x3e00008  jr          $ra
    ctx->pc = 0x21D07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D07Cu;
        // 0x21d080: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D084u;
    // 0x21d084: 0x0  nop
    ctx->pc = 0x21d084u;
    // NOP
    // 0x21d088: 0x0  nop
    ctx->pc = 0x21d088u;
    // NOP
    // 0x21d08c: 0x0  nop
    ctx->pc = 0x21d08cu;
    // NOP
    // 0x21d090: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21d090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21d094: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21d094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21d098: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21d098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21d09c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21d09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21d0a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21d0a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d0a4: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D0A4u;
    SET_GPR_U32(ctx, 31, 0x21D0ACu);
    ctx->pc = 0x21D0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D0A4u;
    // 0x21d0a8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D0A4u, 0x21D0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D0ACu;
label_21d0ac:
    // 0x21d0ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d0b0: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D0B0u;
    {
        const bool branch_taken_0x21d0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d0b0) {
            ctx->pc = 0x21D0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D0B0u;
            // 0x21d0b4: 0x8f8583ac  lw          $a1, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D0C0u;
            goto label_21d0c0;
        }
    }
    ctx->pc = 0x21D0B8u;
    // 0x21d0b8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21D0B8u;
    {
        const bool branch_taken_0x21d0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D0B8u;
        // 0x21d0bc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d0b8) {
            ctx->pc = 0x21D0F0u;
            goto label_21d0f0;
        }
    }
    ctx->pc = 0x21D0C0u;
label_21d0c0:
    // 0x21d0c0: 0x10a00015  beqz        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x21D0C0u;
    {
        const bool branch_taken_0x21d0c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d0c0) {
            ctx->pc = 0x21D118u;
            goto label_21d118;
        }
    }
    ctx->pc = 0x21D0C8u;
    // 0x21d0c8: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x21d0c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21d0cc: 0x28810050  slti        $at, $a0, 0x50
    ctx->pc = 0x21d0ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x21d0d0: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x21D0D0u;
    {
        const bool branch_taken_0x21d0d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d0d0) {
            ctx->pc = 0x21D118u;
            goto label_21d118;
        }
    }
    ctx->pc = 0x21D0D8u;
    // 0x21d0d8: 0x240304d4  addiu       $v1, $zero, 0x4D4
    ctx->pc = 0x21d0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1236));
    // 0x21d0dc: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21d0dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21d0e0: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x21d0e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x21d0e4: 0x3421418c  ori         $at, $at, 0x418C
    ctx->pc = 0x21d0e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16780);
    // 0x21d0e8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x21d0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x21d0ec: 0x611821  addu        $v1, $v1, $at
    ctx->pc = 0x21d0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
label_21d0f0:
    // 0x21d0f0: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x21D0F0u;
    {
        const bool branch_taken_0x21d0f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d0f0) {
            ctx->pc = 0x21D120u;
            goto label_21d120;
        }
    }
    ctx->pc = 0x21D0F8u;
    // 0x21d0f8: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21D0F8u;
    {
        const bool branch_taken_0x21d0f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d0f8) {
            ctx->pc = 0x21D120u;
            goto label_21d120;
        }
    }
    ctx->pc = 0x21D100u;
    // 0x21d100: 0x24640003  addiu       $a0, $v1, 0x3
    ctx->pc = 0x21d100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x21d104: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21d104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d108: 0xc0705f0  jal         func_1C17C0
    ctx->pc = 0x21D108u;
    SET_GPR_U32(ctx, 31, 0x21D110u);
    ctx->pc = 0x21D10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D108u;
    // 0x21d10c: 0x24060031  addiu       $a2, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x21D108u, 0x21D110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D110u;
label_21d110:
    // 0x21d110: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21D110u;
    {
        const bool branch_taken_0x21d110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D110u;
        // 0x21d114: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d110) {
            ctx->pc = 0x21D124u;
            goto label_21d124;
        }
    }
    ctx->pc = 0x21D118u;
label_21d118:
    // 0x21d118: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x21D118u;
    {
        const bool branch_taken_0x21d118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D118u;
        // 0x21d11c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d118) {
            ctx->pc = 0x21D0F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d0f0;
        }
    }
    ctx->pc = 0x21D120u;
label_21d120:
    // 0x21d120: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21d120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_21d124:
    // 0x21d124: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21d124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d128: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21d128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d12c: 0x3e00008  jr          $ra
    ctx->pc = 0x21D12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D12Cu;
        // 0x21d130: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D134u;
    // 0x21d134: 0x0  nop
    ctx->pc = 0x21d134u;
    // NOP
    // 0x21d138: 0x0  nop
    ctx->pc = 0x21d138u;
    // NOP
    // 0x21d13c: 0x0  nop
    ctx->pc = 0x21d13cu;
    // NOP
    // 0x21d140: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21d140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21d144: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21d144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21d148: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21d148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21d14c: 0xc088e2c  jal         func_2238B0
    ctx->pc = 0x21D14Cu;
    SET_GPR_U32(ctx, 31, 0x21D154u);
    ctx->pc = 0x21D150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D14Cu;
    // 0x21d150: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2238B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2238B0u, 0x21D14Cu, 0x21D154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D154u;
label_21d154:
    // 0x21d154: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D154u;
    SET_GPR_U32(ctx, 31, 0x21D15Cu);
    ctx->pc = 0x21D158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D154u;
    // 0x21d158: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D154u, 0x21D15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D15Cu;
label_21d15c:
    // 0x21d15c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d15cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d160: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D160u;
    {
        const bool branch_taken_0x21d160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d160) {
            ctx->pc = 0x21D164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D160u;
            // 0x21d164: 0x8f8483ac  lw          $a0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D170u;
            goto label_21d170;
        }
    }
    ctx->pc = 0x21D168u;
    // 0x21d168: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21D168u;
    {
        const bool branch_taken_0x21d168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D168u;
        // 0x21d16c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d168) {
            ctx->pc = 0x21D1A0u;
            goto label_21d1a0;
        }
    }
    ctx->pc = 0x21D170u;
label_21d170:
    // 0x21d170: 0x10800036  beqz        $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x21D170u;
    {
        const bool branch_taken_0x21d170 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d170) {
            ctx->pc = 0x21D24Cu;
            goto label_21d24c;
        }
    }
    ctx->pc = 0x21D178u;
    // 0x21d178: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21d178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21d17c: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x21d17cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x21d180: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x21D180u;
    {
        const bool branch_taken_0x21d180 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d180) {
            ctx->pc = 0x21D24Cu;
            goto label_21d24c;
        }
    }
    ctx->pc = 0x21D188u;
    // 0x21d188: 0x240204d4  addiu       $v0, $zero, 0x4D4
    ctx->pc = 0x21d188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1236));
    // 0x21d18c: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21d18cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21d190: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x21d190u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21d194: 0x3421418c  ori         $at, $at, 0x418C
    ctx->pc = 0x21d194u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16780);
    // 0x21d198: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21d198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21d19c: 0x418821  addu        $s1, $v0, $at
    ctx->pc = 0x21d19cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21d1a0:
    // 0x21d1a0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D1A0u;
    SET_GPR_U32(ctx, 31, 0x21D1A8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D1A0u, 0x21D1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D1A8u;
label_21d1a8:
    // 0x21d1a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d1ac: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21D1ACu;
    {
        const bool branch_taken_0x21d1ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d1ac) {
            ctx->pc = 0x21D1C0u;
            goto label_21d1c0;
        }
    }
    ctx->pc = 0x21D1B4u;
    // 0x21d1b4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x21d1b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x21d1b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21D1B8u;
    {
        const bool branch_taken_0x21d1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D1B8u;
        // 0x21d1bc: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d1b8) {
            ctx->pc = 0x21D1CCu;
            goto label_21d1cc;
        }
    }
    ctx->pc = 0x21D1C0u;
label_21d1c0:
    // 0x21d1c0: 0x52200024  beql        $s1, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x21D1C0u;
    {
        const bool branch_taken_0x21d1c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d1c0) {
            ctx->pc = 0x21D1C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D1C0u;
            // 0x21d1c4: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D254u;
            goto label_21d254;
        }
    }
    ctx->pc = 0x21D1C8u;
    // 0x21d1c8: 0x96310000  lhu         $s1, 0x0($s1)
    ctx->pc = 0x21d1c8u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_21d1cc:
    // 0x21d1cc: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D1CCu;
    SET_GPR_U32(ctx, 31, 0x21D1D4u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D1CCu, 0x21D1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D1D4u;
label_21d1d4:
    // 0x21d1d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d1d8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D1D8u;
    {
        const bool branch_taken_0x21d1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d1d8) {
            ctx->pc = 0x21D1DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D1D8u;
            // 0x21d1dc: 0x8f8483ac  lw          $a0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D1E8u;
            goto label_21d1e8;
        }
    }
    ctx->pc = 0x21D1E0u;
    // 0x21d1e0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21D1E0u;
    {
        const bool branch_taken_0x21d1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D1E0u;
        // 0x21d1e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d1e0) {
            ctx->pc = 0x21D218u;
            goto label_21d218;
        }
    }
    ctx->pc = 0x21D1E8u;
label_21d1e8:
    // 0x21d1e8: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x21D1E8u;
    {
        const bool branch_taken_0x21d1e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d1e8) {
            ctx->pc = 0x21D25Cu;
            goto label_21d25c;
        }
    }
    ctx->pc = 0x21D1F0u;
    // 0x21d1f0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21d1f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21d1f4: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x21d1f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x21d1f8: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x21D1F8u;
    {
        const bool branch_taken_0x21d1f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d1f8) {
            ctx->pc = 0x21D25Cu;
            goto label_21d25c;
        }
    }
    ctx->pc = 0x21D200u;
    // 0x21d200: 0x240204d4  addiu       $v0, $zero, 0x4D4
    ctx->pc = 0x21d200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1236));
    // 0x21d204: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21d204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21d208: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x21d208u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21d20c: 0x3421418c  ori         $at, $at, 0x418C
    ctx->pc = 0x21d20cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16780);
    // 0x21d210: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21d210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21d214: 0x412021  addu        $a0, $v0, $at
    ctx->pc = 0x21d214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21d218:
    // 0x21d218: 0x5080001b  beql        $a0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x21D218u;
    {
        const bool branch_taken_0x21d218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d218) {
            ctx->pc = 0x21D21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D218u;
            // 0x21d21c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D288u;
            goto label_21d288;
        }
    }
    ctx->pc = 0x21D220u;
    // 0x21d220: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x21d220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x21d224: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x21d224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x21d228: 0x50620017  beql        $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x21D228u;
    {
        const bool branch_taken_0x21d228 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21d228) {
            ctx->pc = 0x21D22Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D228u;
            // 0x21d22c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D288u;
            goto label_21d288;
        }
    }
    ctx->pc = 0x21D230u;
    // 0x21d230: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x21d230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x21d234: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x21d234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x21d238: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x21d238u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x21d23c: 0x54430009  bnel        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21D23Cu;
    {
        const bool branch_taken_0x21d23c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d23c) {
            ctx->pc = 0x21D240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D23Cu;
            // 0x21d240: 0x80820003  lb          $v0, 0x3($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D264u;
            goto label_21d264;
        }
    }
    ctx->pc = 0x21D244u;
    // 0x21d244: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x21D244u;
    {
        const bool branch_taken_0x21d244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D244u;
        // 0x21d248: 0x24820003  addiu       $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d244) {
            ctx->pc = 0x21D288u;
            goto label_21d288;
        }
    }
    ctx->pc = 0x21D24Cu;
label_21d24c:
    // 0x21d24c: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x21D24Cu;
    {
        const bool branch_taken_0x21d24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D24Cu;
        // 0x21d250: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d24c) {
            ctx->pc = 0x21D1A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d1a0;
        }
    }
    ctx->pc = 0x21D254u;
label_21d254:
    // 0x21d254: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x21D254u;
    {
        const bool branch_taken_0x21d254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D254u;
        // 0x21d258: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d254) {
            ctx->pc = 0x21D1CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d1cc;
        }
    }
    ctx->pc = 0x21D25Cu;
label_21d25c:
    // 0x21d25c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x21D25Cu;
    {
        const bool branch_taken_0x21d25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D25Cu;
        // 0x21d260: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d25c) {
            ctx->pc = 0x21D218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d218;
        }
    }
    ctx->pc = 0x21D264u;
label_21d264:
    // 0x21d264: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x21D264u;
    {
        const bool branch_taken_0x21d264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d264) {
            ctx->pc = 0x21D268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D264u;
            // 0x21d268: 0x24820003  addiu       $v0, $a0, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D288u;
            goto label_21d288;
        }
    }
    ctx->pc = 0x21D26Cu;
    // 0x21d26c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x21d26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d270: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x21d270u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d274: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21d274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d278: 0xc085818  jal         func_216060
    ctx->pc = 0x21D278u;
    SET_GPR_U32(ctx, 31, 0x21D280u);
    ctx->pc = 0x21D27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D278u;
    // 0x21d27c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216060u, 0x21D278u, 0x21D280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D280u;
label_21d280:
    // 0x21d280: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x21D280u;
    {
        const bool branch_taken_0x21d280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d280) {
            ctx->pc = 0x21D288u;
            goto label_21d288;
        }
    }
    ctx->pc = 0x21D288u;
label_21d288:
    // 0x21d288: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21d288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21d28c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21d28cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d290: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21d290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d294: 0x3e00008  jr          $ra
    ctx->pc = 0x21D294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D294u;
        // 0x21d298: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D29Cu;
    // 0x21d29c: 0x0  nop
    ctx->pc = 0x21d29cu;
    // NOP
    ctx->pc = 0x21d2a0u;
}
