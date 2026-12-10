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

// Function: sub_001AE020
// Address: 0x1ae020 - 0x1ae310
void sub_001AE020_0x1ae020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AE020_0x1ae020");
#endif

    switch (ctx->pc) {
        case 0x1ae078u: goto label_1ae078;
        case 0x1ae080u: goto label_1ae080;
        case 0x1ae0a8u: goto label_1ae0a8;
        case 0x1ae0c8u: goto label_1ae0c8;
        case 0x1ae0d4u: goto label_1ae0d4;
        case 0x1ae0f4u: goto label_1ae0f4;
        case 0x1ae130u: goto label_1ae130;
        case 0x1ae144u: goto label_1ae144;
        case 0x1ae150u: goto label_1ae150;
        case 0x1ae168u: goto label_1ae168;
        case 0x1ae170u: goto label_1ae170;
        case 0x1ae178u: goto label_1ae178;
        case 0x1ae180u: goto label_1ae180;
        case 0x1ae18cu: goto label_1ae18c;
        case 0x1ae19cu: goto label_1ae19c;
        case 0x1ae1a8u: goto label_1ae1a8;
        case 0x1ae1b8u: goto label_1ae1b8;
        case 0x1ae1c0u: goto label_1ae1c0;
        case 0x1ae234u: goto label_1ae234;
        case 0x1ae254u: goto label_1ae254;
        case 0x1ae2c0u: goto label_1ae2c0;
        case 0x1ae2e0u: goto label_1ae2e0;
        default: break;
    }

    ctx->pc = 0x1ae020u;

    // 0x1ae020: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1ae020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1ae024: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ae024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1ae028: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1ae028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1ae02c: 0x2442a960  addiu       $v0, $v0, -0x56A0
    ctx->pc = 0x1ae02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945120));
    // 0x1ae030: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ae030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ae034: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ae034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ae038: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ae038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ae03c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ae03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ae040: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1ae040u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae044: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ae044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ae048: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ae048u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae04c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ae04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ae050: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ae050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ae054: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1ae054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae058: 0x90830010  lbu         $v1, 0x10($a0)
    ctx->pc = 0x1ae058u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1ae05c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1ae05cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae060: 0x112100  sll         $a0, $s1, 4
    ctx->pc = 0x1ae060u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1ae064: 0x10600044  beqz        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x1AE064u;
    {
        const bool branch_taken_0x1ae064 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE064u;
        // 0x1ae068: 0x449021  addu        $s2, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae064) {
            ctx->pc = 0x1AE178u;
            goto label_1ae178;
        }
    }
    ctx->pc = 0x1AE06Cu;
    // 0x1ae06c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ae06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ae070: 0x10620041  beq         $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1AE070u;
    {
        const bool branch_taken_0x1ae070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ae070) {
            ctx->pc = 0x1AE178u;
            goto label_1ae178;
        }
    }
    ctx->pc = 0x1AE078u;
label_1ae078:
    // 0x1ae078: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1AE078u;
    SET_GPR_U32(ctx, 31, 0x1AE080u);
    ctx->pc = 0x1AE07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE078u;
    // 0x1ae07c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1AE078u, 0x1AE080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE080u;
label_1ae080:
    // 0x1ae080: 0x5220003f  beql        $s1, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x1AE080u;
    {
        const bool branch_taken_0x1ae080 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae080) {
            ctx->pc = 0x1AE084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE080u;
            // 0x1ae084: 0x92620066  lbu         $v0, 0x66($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 102)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE180u;
            goto label_1ae180;
        }
    }
    ctx->pc = 0x1AE088u;
    // 0x1ae088: 0x92620066  lbu         $v0, 0x66($s3)
    ctx->pc = 0x1ae088u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 102)));
    // 0x1ae08c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1ae08cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1ae090: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x1ae090u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1ae094: 0x2463a9f0  addiu       $v1, $v1, -0x5610
    ctx->pc = 0x1ae094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945264));
    // 0x1ae098: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x1ae098u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ae09c: 0x26900004  addiu       $s0, $s4, 0x4
    ctx->pc = 0x1ae09cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1ae0a0: 0xc050250  jal         func_140940
    ctx->pc = 0x1AE0A0u;
    SET_GPR_U32(ctx, 31, 0x1AE0A8u);
    ctx->pc = 0x1AE0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE0A0u;
    // 0x1ae0a4: 0x24440fa0  addiu       $a0, $v0, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AE0A0u, 0x1AE0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE0A8u;
label_1ae0a8:
    // 0x1ae0a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ae0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae0ac: 0x86260000  lh          $a2, 0x0($s1)
    ctx->pc = 0x1ae0acu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ae0b0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1ae0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ae0b4: 0x86470000  lh          $a3, 0x0($s2)
    ctx->pc = 0x1ae0b4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ae0b8: 0x86480002  lh          $t0, 0x2($s2)
    ctx->pc = 0x1ae0b8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x1ae0bc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1ae0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ae0c0: 0xc052e28  jal         func_14B8A0
    ctx->pc = 0x1AE0C0u;
    SET_GPR_U32(ctx, 31, 0x1AE0C8u);
    ctx->pc = 0x1AE0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE0C0u;
    // 0x1ae0c4: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8A0u, 0x1AE0C0u, 0x1AE0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE0C8u;
label_1ae0c8:
    // 0x1ae0c8: 0x92620066  lbu         $v0, 0x66($s3)
    ctx->pc = 0x1ae0c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 102)));
    // 0x1ae0cc: 0xc050250  jal         func_140940
    ctx->pc = 0x1AE0CCu;
    SET_GPR_U32(ctx, 31, 0x1AE0D4u);
    ctx->pc = 0x1AE0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE0CCu;
    // 0x1ae0d0: 0x24440fa0  addiu       $a0, $v0, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AE0CCu, 0x1AE0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE0D4u;
label_1ae0d4:
    // 0x1ae0d4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1ae0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ae0d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ae0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae0dc: 0x86260000  lh          $a2, 0x0($s1)
    ctx->pc = 0x1ae0dcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ae0e0: 0x86470008  lh          $a3, 0x8($s2)
    ctx->pc = 0x1ae0e0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1ae0e4: 0x8648000a  lh          $t0, 0xA($s2)
    ctx->pc = 0x1ae0e4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x1ae0e8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1ae0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ae0ec: 0xc052e28  jal         func_14B8A0
    ctx->pc = 0x1AE0ECu;
    SET_GPR_U32(ctx, 31, 0x1AE0F4u);
    ctx->pc = 0x1AE0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE0ECu;
    // 0x1ae0f0: 0x26490008  addiu       $t1, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8A0u, 0x1AE0ECu, 0x1AE0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE0F4u;
label_1ae0f4:
    // 0x1ae0f4: 0x8f839bf4  lw          $v1, -0x640C($gp)
    ctx->pc = 0x1ae0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941684)));
    // 0x1ae0f8: 0x28610007  slti        $at, $v1, 0x7
    ctx->pc = 0x1ae0f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1ae0fc: 0x10200078  beqz        $at, . + 4 + (0x78 << 2)
    ctx->pc = 0x1AE0FCu;
    {
        const bool branch_taken_0x1ae0fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae0fc) {
            ctx->pc = 0x1AE2E0u;
            goto label_1ae2e0;
        }
    }
    ctx->pc = 0x1AE104u;
    // 0x1ae104: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1ae104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ae108: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1ae108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ae10c: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x1AE10Cu;
    {
        const bool branch_taken_0x1ae10c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ae10c) {
            ctx->pc = 0x1AE110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE10Cu;
            // 0x1ae110: 0x86430000  lh          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE1C0u;
            goto label_1ae1c0;
        }
    }
    ctx->pc = 0x1AE114u;
    // 0x1ae114: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ae114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae118: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ae118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae11c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1ae11cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ae120: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1ae120u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1ae124: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x1ae124u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1ae128: 0xc05329c  jal         func_14CA70
    ctx->pc = 0x1AE128u;
    SET_GPR_U32(ctx, 31, 0x1AE130u);
    ctx->pc = 0x1AE12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE128u;
    // 0x1ae12c: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA70u, 0x1AE128u, 0x1AE130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE130u;
label_1ae130:
    // 0x1ae130: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ae130u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae134: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1ae134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ae138: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1ae138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ae13c: 0xc0527d8  jal         func_149F60
    ctx->pc = 0x1AE13Cu;
    SET_GPR_U32(ctx, 31, 0x1AE144u);
    ctx->pc = 0x1AE140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE13Cu;
    // 0x1ae140: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149F60u, 0x1AE13Cu, 0x1AE144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE144u;
label_1ae144:
    // 0x1ae144: 0x92620066  lbu         $v0, 0x66($s3)
    ctx->pc = 0x1ae144u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 102)));
    // 0x1ae148: 0xc050250  jal         func_140940
    ctx->pc = 0x1AE148u;
    SET_GPR_U32(ctx, 31, 0x1AE150u);
    ctx->pc = 0x1AE14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE148u;
    // 0x1ae14c: 0x24440fb9  addiu       $a0, $v0, 0xFB9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4025));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AE148u, 0x1AE150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE150u;
label_1ae150:
    // 0x1ae150: 0x86280000  lh          $t0, 0x0($s1)
    ctx->pc = 0x1ae150u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ae154: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ae154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae158: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ae158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae15c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ae15cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae160: 0xc0529dc  jal         func_14A770
    ctx->pc = 0x1AE160u;
    SET_GPR_U32(ctx, 31, 0x1AE168u);
    ctx->pc = 0x1AE164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE160u;
    // 0x1ae164: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A770u, 0x1AE160u, 0x1AE168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE168u;
label_1ae168:
    // 0x1ae168: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AE168u;
    SET_GPR_U32(ctx, 31, 0x1AE170u);
    ctx->pc = 0x1AE16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE168u;
    // 0x1ae16c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AE168u, 0x1AE170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE170u;
label_1ae170:
    // 0x1ae170: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x1AE170u;
    {
        const bool branch_taken_0x1ae170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE170u;
        // 0x1ae174: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae170) {
            ctx->pc = 0x1AE2E4u;
            goto label_1ae2e4;
        }
    }
    ctx->pc = 0x1AE178u;
label_1ae178:
    // 0x1ae178: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x1AE178u;
    {
        const bool branch_taken_0x1ae178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE178u;
        // 0x1ae17c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae178) {
            ctx->pc = 0x1AE078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae078;
        }
    }
    ctx->pc = 0x1AE180u;
label_1ae180:
    // 0x1ae180: 0x26900004  addiu       $s0, $s4, 0x4
    ctx->pc = 0x1ae180u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1ae184: 0xc050250  jal         func_140940
    ctx->pc = 0x1AE184u;
    SET_GPR_U32(ctx, 31, 0x1AE18Cu);
    ctx->pc = 0x1AE188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE184u;
    // 0x1ae188: 0x24440fa0  addiu       $a0, $v0, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AE184u, 0x1AE18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE18Cu;
label_1ae18c:
    // 0x1ae18c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ae18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae190: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1ae190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ae194: 0xc053190  jal         func_14C640
    ctx->pc = 0x1AE194u;
    SET_GPR_U32(ctx, 31, 0x1AE19Cu);
    ctx->pc = 0x1AE198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE194u;
    // 0x1ae198: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C640u, 0x1AE194u, 0x1AE19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE19Cu;
label_1ae19c:
    // 0x1ae19c: 0x92620066  lbu         $v0, 0x66($s3)
    ctx->pc = 0x1ae19cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 102)));
    // 0x1ae1a0: 0xc050250  jal         func_140940
    ctx->pc = 0x1AE1A0u;
    SET_GPR_U32(ctx, 31, 0x1AE1A8u);
    ctx->pc = 0x1AE1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE1A0u;
    // 0x1ae1a4: 0x24440fb9  addiu       $a0, $v0, 0xFB9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4025));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AE1A0u, 0x1AE1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE1A8u;
label_1ae1a8:
    // 0x1ae1a8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1ae1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ae1ac: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x1ae1acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1ae1b0: 0xc053190  jal         func_14C640
    ctx->pc = 0x1AE1B0u;
    SET_GPR_U32(ctx, 31, 0x1AE1B8u);
    ctx->pc = 0x1AE1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE1B0u;
    // 0x1ae1b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C640u, 0x1AE1B0u, 0x1AE1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE1B8u;
label_1ae1b8:
    // 0x1ae1b8: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1AE1B8u;
    {
        const bool branch_taken_0x1ae1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae1b8) {
            ctx->pc = 0x1AE2E0u;
            goto label_1ae2e0;
        }
    }
    ctx->pc = 0x1AE1C0u;
label_1ae1c0:
    // 0x1ae1c0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AE1C0u;
    {
        const bool branch_taken_0x1ae1c0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1AE1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE1C0u;
        // 0x1ae1c4: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae1c0) {
            ctx->pc = 0x1AE1D0u;
            goto label_1ae1d0;
        }
    }
    ctx->pc = 0x1AE1C8u;
    // 0x1ae1c8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1ae1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ae1cc: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1ae1ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1ae1d0:
    // 0x1ae1d0: 0x86430002  lh          $v1, 0x2($s2)
    ctx->pc = 0x1ae1d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x1ae1d4: 0x27b6008a  addiu       $s6, $sp, 0x8A
    ctx->pc = 0x1ae1d4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 138));
    // 0x1ae1d8: 0xa7a20088  sh          $v0, 0x88($sp)
    ctx->pc = 0x1ae1d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ae1dc: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AE1DCu;
    {
        const bool branch_taken_0x1ae1dc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1AE1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE1DCu;
        // 0x1ae1e0: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae1dc) {
            ctx->pc = 0x1AE1ECu;
            goto label_1ae1ec;
        }
    }
    ctx->pc = 0x1AE1E4u;
    // 0x1ae1e4: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1ae1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ae1e8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1ae1e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1ae1ec:
    // 0x1ae1ec: 0x86430004  lh          $v1, 0x4($s2)
    ctx->pc = 0x1ae1ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1ae1f0: 0x27b5008c  addiu       $s5, $sp, 0x8C
    ctx->pc = 0x1ae1f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x1ae1f4: 0xa6c20000  sh          $v0, 0x0($s6)
    ctx->pc = 0x1ae1f4u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ae1f8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AE1F8u;
    {
        const bool branch_taken_0x1ae1f8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1AE1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE1F8u;
        // 0x1ae1fc: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae1f8) {
            ctx->pc = 0x1AE208u;
            goto label_1ae208;
        }
    }
    ctx->pc = 0x1AE200u;
    // 0x1ae200: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1ae200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ae204: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1ae204u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1ae208:
    // 0x1ae208: 0x86430006  lh          $v1, 0x6($s2)
    ctx->pc = 0x1ae208u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x1ae20c: 0x27b4008e  addiu       $s4, $sp, 0x8E
    ctx->pc = 0x1ae20cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 142));
    // 0x1ae210: 0xa6a20000  sh          $v0, 0x0($s5)
    ctx->pc = 0x1ae210u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ae214: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AE214u;
    {
        const bool branch_taken_0x1ae214 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1AE218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE214u;
        // 0x1ae218: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae214) {
            ctx->pc = 0x1AE224u;
            goto label_1ae224;
        }
    }
    ctx->pc = 0x1AE21Cu;
    // 0x1ae21c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1ae21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ae220: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1ae220u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1ae224:
    // 0x1ae224: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x1ae224u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ae228: 0x92620066  lbu         $v0, 0x66($s3)
    ctx->pc = 0x1ae228u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 102)));
    // 0x1ae22c: 0xc050250  jal         func_140940
    ctx->pc = 0x1AE22Cu;
    SET_GPR_U32(ctx, 31, 0x1AE234u);
    ctx->pc = 0x1AE230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE22Cu;
    // 0x1ae230: 0x24440fb9  addiu       $a0, $v0, 0xFB9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4025));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AE22Cu, 0x1AE234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE234u;
label_1ae234:
    // 0x1ae234: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ae234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae238: 0x86260000  lh          $a2, 0x0($s1)
    ctx->pc = 0x1ae238u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ae23c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1ae23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ae240: 0x87a70088  lh          $a3, 0x88($sp)
    ctx->pc = 0x1ae240u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ae244: 0x86c80000  lh          $t0, 0x0($s6)
    ctx->pc = 0x1ae244u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1ae248: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1ae248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ae24c: 0xc052e28  jal         func_14B8A0
    ctx->pc = 0x1AE24Cu;
    SET_GPR_U32(ctx, 31, 0x1AE254u);
    ctx->pc = 0x1AE250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE24Cu;
    // 0x1ae250: 0x27a90088  addiu       $t1, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8A0u, 0x1AE24Cu, 0x1AE254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE254u;
label_1ae254:
    // 0x1ae254: 0x86430008  lh          $v1, 0x8($s2)
    ctx->pc = 0x1ae254u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1ae258: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AE258u;
    {
        const bool branch_taken_0x1ae258 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1AE25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE258u;
        // 0x1ae25c: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae258) {
            ctx->pc = 0x1AE268u;
            goto label_1ae268;
        }
    }
    ctx->pc = 0x1AE260u;
    // 0x1ae260: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1ae260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ae264: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1ae264u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1ae268:
    // 0x1ae268: 0x8643000a  lh          $v1, 0xA($s2)
    ctx->pc = 0x1ae268u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x1ae26c: 0xa7a20088  sh          $v0, 0x88($sp)
    ctx->pc = 0x1ae26cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ae270: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AE270u;
    {
        const bool branch_taken_0x1ae270 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1AE274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE270u;
        // 0x1ae274: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae270) {
            ctx->pc = 0x1AE280u;
            goto label_1ae280;
        }
    }
    ctx->pc = 0x1AE278u;
    // 0x1ae278: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1ae278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ae27c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1ae27cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1ae280:
    // 0x1ae280: 0x8643000c  lh          $v1, 0xC($s2)
    ctx->pc = 0x1ae280u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1ae284: 0xa6c20000  sh          $v0, 0x0($s6)
    ctx->pc = 0x1ae284u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ae288: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AE288u;
    {
        const bool branch_taken_0x1ae288 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1AE28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE288u;
        // 0x1ae28c: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae288) {
            ctx->pc = 0x1AE298u;
            goto label_1ae298;
        }
    }
    ctx->pc = 0x1AE290u;
    // 0x1ae290: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1ae290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ae294: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1ae294u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1ae298:
    // 0x1ae298: 0x8643000e  lh          $v1, 0xE($s2)
    ctx->pc = 0x1ae298u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x1ae29c: 0xa6a20000  sh          $v0, 0x0($s5)
    ctx->pc = 0x1ae29cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ae2a0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AE2A0u;
    {
        const bool branch_taken_0x1ae2a0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1AE2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE2A0u;
        // 0x1ae2a4: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae2a0) {
            ctx->pc = 0x1AE2B0u;
            goto label_1ae2b0;
        }
    }
    ctx->pc = 0x1AE2A8u;
    // 0x1ae2a8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1ae2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ae2ac: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1ae2acu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1ae2b0:
    // 0x1ae2b0: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x1ae2b0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ae2b4: 0x92620066  lbu         $v0, 0x66($s3)
    ctx->pc = 0x1ae2b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 102)));
    // 0x1ae2b8: 0xc050250  jal         func_140940
    ctx->pc = 0x1AE2B8u;
    SET_GPR_U32(ctx, 31, 0x1AE2C0u);
    ctx->pc = 0x1AE2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE2B8u;
    // 0x1ae2bc: 0x24440fb9  addiu       $a0, $v0, 0xFB9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4025));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AE2B8u, 0x1AE2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE2C0u;
label_1ae2c0:
    // 0x1ae2c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1ae2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ae2c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ae2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae2c8: 0x86260000  lh          $a2, 0x0($s1)
    ctx->pc = 0x1ae2c8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ae2cc: 0x86c80000  lh          $t0, 0x0($s6)
    ctx->pc = 0x1ae2ccu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1ae2d0: 0x87a70088  lh          $a3, 0x88($sp)
    ctx->pc = 0x1ae2d0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ae2d4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x1ae2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1ae2d8: 0xc052e28  jal         func_14B8A0
    ctx->pc = 0x1AE2D8u;
    SET_GPR_U32(ctx, 31, 0x1AE2E0u);
    ctx->pc = 0x1AE2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE2D8u;
    // 0x1ae2dc: 0x27a90088  addiu       $t1, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8A0u, 0x1AE2D8u, 0x1AE2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE2E0u;
label_1ae2e0:
    // 0x1ae2e0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1ae2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1ae2e4:
    // 0x1ae2e4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ae2e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ae2e8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ae2e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ae2ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ae2ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ae2f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ae2f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ae2f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ae2f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ae2f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ae2f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ae2fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ae2fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ae300: 0x3e00008  jr          $ra
    ctx->pc = 0x1AE300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AE304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE300u;
        // 0x1ae304: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AE308u;
    // 0x1ae308: 0x0  nop
    ctx->pc = 0x1ae308u;
    // NOP
    // 0x1ae30c: 0x0  nop
    ctx->pc = 0x1ae30cu;
    // NOP
    ctx->pc = 0x1ae310u;
}
