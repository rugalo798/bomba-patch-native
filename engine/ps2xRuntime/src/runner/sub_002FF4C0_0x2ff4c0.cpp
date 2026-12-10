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

// Function: sub_002FF4C0
// Address: 0x2ff4c0 - 0x2ff750
void sub_002FF4C0_0x2ff4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FF4C0_0x2ff4c0");
#endif

    switch (ctx->pc) {
        case 0x2ff4f4u: goto label_2ff4f4;
        case 0x2ff4fcu: goto label_2ff4fc;
        case 0x2ff50cu: goto label_2ff50c;
        case 0x2ff51cu: goto label_2ff51c;
        case 0x2ff530u: goto label_2ff530;
        case 0x2ff53cu: goto label_2ff53c;
        case 0x2ff548u: goto label_2ff548;
        case 0x2ff55cu: goto label_2ff55c;
        case 0x2ff598u: goto label_2ff598;
        case 0x2ff5a4u: goto label_2ff5a4;
        case 0x2ff5b8u: goto label_2ff5b8;
        case 0x2ff5c0u: goto label_2ff5c0;
        case 0x2ff5e8u: goto label_2ff5e8;
        case 0x2ff5f0u: goto label_2ff5f0;
        case 0x2ff5f8u: goto label_2ff5f8;
        case 0x2ff600u: goto label_2ff600;
        case 0x2ff608u: goto label_2ff608;
        case 0x2ff614u: goto label_2ff614;
        case 0x2ff61cu: goto label_2ff61c;
        case 0x2ff65cu: goto label_2ff65c;
        case 0x2ff670u: goto label_2ff670;
        case 0x2ff69cu: goto label_2ff69c;
        case 0x2ff6acu: goto label_2ff6ac;
        case 0x2ff6c0u: goto label_2ff6c0;
        case 0x2ff6c8u: goto label_2ff6c8;
        case 0x2ff6ecu: goto label_2ff6ec;
        case 0x2ff6f4u: goto label_2ff6f4;
        case 0x2ff710u: goto label_2ff710;
        case 0x2ff71cu: goto label_2ff71c;
        case 0x2ff728u: goto label_2ff728;
        default: break;
    }

    ctx->pc = 0x2ff4c0u;

    // 0x2ff4c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2ff4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2ff4c4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2ff4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2ff4c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2ff4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2ff4cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ff4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2ff4d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ff4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ff4d4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2ff4d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff4d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ff4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ff4dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ff4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ff4e0: 0x8c92003c  lw          $s2, 0x3C($a0)
    ctx->pc = 0x2ff4e0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2ff4e4: 0x8c900040  lw          $s0, 0x40($a0)
    ctx->pc = 0x2ff4e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x2ff4e8: 0x8c910044  lw          $s1, 0x44($a0)
    ctx->pc = 0x2ff4e8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x2ff4ec: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x2FF4ECu;
    SET_GPR_U32(ctx, 31, 0x2FF4F4u);
    ctx->pc = 0x2FF4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF4ECu;
    // 0x2ff4f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x2FF4ECu, 0x2FF4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF4F4u;
label_2ff4f4:
    // 0x2ff4f4: 0xc0bcd50  jal         func_2F3540
    ctx->pc = 0x2FF4F4u;
    SET_GPR_U32(ctx, 31, 0x2FF4FCu);
    ctx->pc = 0x2FF4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF4F4u;
    // 0x2ff4f8: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3540u, 0x2FF4F4u, 0x2FF4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF4FCu;
label_2ff4fc:
    // 0x2ff4fc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2ff4fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2ff500: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ff500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff504: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x2FF504u;
    SET_GPR_U32(ctx, 31, 0x2FF50Cu);
    ctx->pc = 0x2FF508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF504u;
    // 0x2ff508: 0x2a02b  sltu        $s4, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x2FF504u, 0x2FF50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF50Cu;
label_2ff50c:
    // 0x2ff50c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ff50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff510: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ff510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff514: 0xc0bcd40  jal         func_2F3500
    ctx->pc = 0x2FF514u;
    SET_GPR_U32(ctx, 31, 0x2FF51Cu);
    ctx->pc = 0x2FF518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF514u;
    // 0x2ff518: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3500u, 0x2FF514u, 0x2FF51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF51Cu;
label_2ff51c:
    // 0x2ff51c: 0x50400034  beql        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x2FF51Cu;
    {
        const bool branch_taken_0x2ff51c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ff51c) {
            ctx->pc = 0x2FF520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF51Cu;
            // 0x2ff520: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF5F0u;
            goto label_2ff5f0;
        }
    }
    ctx->pc = 0x2FF524u;
    // 0x2ff524: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x2ff524u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2ff528: 0xc0bc9a8  jal         func_2F26A0
    ctx->pc = 0x2FF528u;
    SET_GPR_U32(ctx, 31, 0x2FF530u);
    ctx->pc = 0x2FF52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF528u;
    // 0x2ff52c: 0x27a4006c  addiu       $a0, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F26A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F26A0u, 0x2FF528u, 0x2FF530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF530u;
label_2ff530:
    // 0x2ff530: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x2ff530u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2ff534: 0xc0bc990  jal         func_2F2640
    ctx->pc = 0x2FF534u;
    SET_GPR_U32(ctx, 31, 0x2FF53Cu);
    ctx->pc = 0x2FF538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF534u;
    // 0x2ff538: 0x27a40068  addiu       $a0, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2640u, 0x2FF534u, 0x2FF53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF53Cu;
label_2ff53c:
    // 0x2ff53c: 0xc7ad0068  lwc1        $f13, 0x68($sp)
    ctx->pc = 0x2ff53cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2ff540: 0xc0c90cc  jal         func_324330
    ctx->pc = 0x2FF540u;
    SET_GPR_U32(ctx, 31, 0x2FF548u);
    ctx->pc = 0x2FF544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF540u;
    // 0x2ff544: 0xc7ac006c  lwc1        $f12, 0x6C($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324330u, 0x2FF540u, 0x2FF548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF548u;
label_2ff548:
    // 0x2ff548: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2FF548u;
    {
        const bool branch_taken_0x2ff548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ff548) {
            ctx->pc = 0x2FF5A4u;
            goto label_2ff5a4;
        }
    }
    ctx->pc = 0x2FF550u;
    // 0x2ff550: 0xc7ad0068  lwc1        $f13, 0x68($sp)
    ctx->pc = 0x2ff550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2ff554: 0xc0c8fa0  jal         func_323E80
    ctx->pc = 0x2FF554u;
    SET_GPR_U32(ctx, 31, 0x2FF55Cu);
    ctx->pc = 0x2FF558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF554u;
    // 0x2ff558: 0xc7ac006c  lwc1        $f12, 0x6C($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323E80u, 0x2FF554u, 0x2FF55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF55Cu;
label_2ff55c:
    // 0x2ff55c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2FF55Cu;
    {
        const bool branch_taken_0x2ff55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff55c) {
            ctx->pc = 0x2FF5A4u;
            goto label_2ff5a4;
        }
    }
    ctx->pc = 0x2FF564u;
    // 0x2ff564: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x2ff564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2ff568: 0x244204b0  addiu       $v0, $v0, 0x4B0
    ctx->pc = 0x2ff568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1200));
    // 0x2ff56c: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x2ff56cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2ff570: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x2FF570u;
    {
        const bool branch_taken_0x2ff570 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ff570) {
            ctx->pc = 0x2FF5A4u;
            goto label_2ff5a4;
        }
    }
    ctx->pc = 0x2FF578u;
    // 0x2ff578: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2ff578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2ff57c: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2ff57cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2ff580: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2ff580u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2ff584: 0x24a5f350  addiu       $a1, $a1, -0xCB0
    ctx->pc = 0x2ff584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964048));
    // 0x2ff588: 0x34440004  ori         $a0, $v0, 0x4
    ctx->pc = 0x2ff588u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x2ff58c: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x2ff58cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2ff590: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FF590u;
    SET_GPR_U32(ctx, 31, 0x2FF598u);
    ctx->pc = 0x2FF594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF590u;
    // 0x2ff594: 0x24e72570  addiu       $a3, $a3, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FF590u, 0x2FF598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF598u;
label_2ff598:
    // 0x2ff598: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ff598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff59c: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x2FF59Cu;
    SET_GPR_U32(ctx, 31, 0x2FF5A4u);
    ctx->pc = 0x2FF5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF59Cu;
    // 0x2ff5a0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x2FF59Cu, 0x2FF5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF5A4u;
label_2ff5a4:
    // 0x2ff5a4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2ff5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2ff5a8: 0xa2420002  sb          $v0, 0x2($s2)
    ctx->pc = 0x2ff5a8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ff5ac: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x2ff5acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2ff5b0: 0xc0bcbe8  jal         func_2F2FA0
    ctx->pc = 0x2FF5B0u;
    SET_GPR_U32(ctx, 31, 0x2FF5B8u);
    ctx->pc = 0x2FF5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF5B0u;
    // 0x2ff5b4: 0x26440001  addiu       $a0, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2FA0u, 0x2FF5B0u, 0x2FF5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF5B8u;
label_2ff5b8:
    // 0x2ff5b8: 0xc0bcee8  jal         func_2F3BA0
    ctx->pc = 0x2FF5B8u;
    SET_GPR_U32(ctx, 31, 0x2FF5C0u);
    ctx->pc = 0x2FF5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF5B8u;
    // 0x2ff5bc: 0x26440004  addiu       $a0, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3BA0u, 0x2FF5B8u, 0x2FF5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF5C0u;
label_2ff5c0:
    // 0x2ff5c0: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x2ff5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ff5c4: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2ff5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2ff5c8: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2ff5c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2ff5cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2ff5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff5d0: 0x24a5f3c0  addiu       $a1, $a1, -0xC40
    ctx->pc = 0x2ff5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964160));
    // 0x2ff5d4: 0x24c62570  addiu       $a2, $a2, 0x2570
    ctx->pc = 0x2ff5d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9584));
    // 0x2ff5d8: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x2ff5d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x2ff5dc: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x2ff5dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ff5e0: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2FF5E0u;
    SET_GPR_U32(ctx, 31, 0x2FF5E8u);
    ctx->pc = 0x2FF5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF5E0u;
    // 0x2ff5e4: 0xe6400014  swc1        $f0, 0x14($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2FF5E0u, 0x2FF5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF5E8u;
label_2ff5e8:
    // 0x2ff5e8: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x2FF5E8u;
    {
        const bool branch_taken_0x2ff5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF5E8u;
        // 0x2ff5ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff5e8) {
            ctx->pc = 0x2FF728u;
            goto label_2ff728;
        }
    }
    ctx->pc = 0x2FF5F0u;
label_2ff5f0:
    // 0x2ff5f0: 0xc0bcd30  jal         func_2F34C0
    ctx->pc = 0x2FF5F0u;
    SET_GPR_U32(ctx, 31, 0x2FF5F8u);
    ctx->pc = 0x2FF5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF5F0u;
    // 0x2ff5f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F34C0u, 0x2FF5F0u, 0x2FF5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF5F8u;
label_2ff5f8:
    // 0x2ff5f8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FF5F8u;
    {
        const bool branch_taken_0x2ff5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff5f8) {
            ctx->pc = 0x2FF5FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF5F8u;
            // 0x2ff5fc: 0x92460000  lbu         $a2, 0x0($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF608u;
            goto label_2ff608;
        }
    }
    ctx->pc = 0x2FF600u;
label_2ff600:
    // 0x2ff600: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x2FF600u;
    {
        const bool branch_taken_0x2ff600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF600u;
        // 0x2ff604: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff600) {
            ctx->pc = 0x2FF728u;
            goto label_2ff728;
        }
    }
    ctx->pc = 0x2FF608u;
label_2ff608:
    // 0x2ff608: 0x27a4006c  addiu       $a0, $sp, 0x6C
    ctx->pc = 0x2ff608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x2ff60c: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x2FF60Cu;
    SET_GPR_U32(ctx, 31, 0x2FF614u);
    ctx->pc = 0x2FF610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF60Cu;
    // 0x2ff610: 0x27a50068  addiu       $a1, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x2FF60Cu, 0x2FF614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF614u;
label_2ff614:
    // 0x2ff614: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x2FF614u;
    SET_GPR_U32(ctx, 31, 0x2FF61Cu);
    ctx->pc = 0x2FF618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF614u;
    // 0x2ff618: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x2FF614u, 0x2FF61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF61Cu;
label_2ff61c:
    // 0x2ff61c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x2ff61cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2ff620: 0x3c034610  lui         $v1, 0x4610
    ctx->pc = 0x2ff620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17936 << 16));
    // 0x2ff624: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ff624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ff628: 0x34626400  ori         $v0, $v1, 0x6400
    ctx->pc = 0x2ff628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x2ff62c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ff62cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ff630: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x2ff630u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2ff634: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2ff634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2ff638: 0x8c6202f8  lw          $v0, 0x2F8($v1)
    ctx->pc = 0x2ff638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 760)));
    // 0x2ff63c: 0xac6202fc  sw          $v0, 0x2FC($v1)
    ctx->pc = 0x2ff63cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 764), GPR_U32(ctx, 2));
    // 0x2ff640: 0x8c6202f4  lw          $v0, 0x2F4($v1)
    ctx->pc = 0x2ff640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 756)));
    // 0x2ff644: 0xac6202f8  sw          $v0, 0x2F8($v1)
    ctx->pc = 0x2ff644u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 760), GPR_U32(ctx, 2));
    // 0x2ff648: 0xac7002f4  sw          $s0, 0x2F4($v1)
    ctx->pc = 0x2ff648u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 756), GPR_U32(ctx, 16));
    // 0x2ff64c: 0xc7ac006c  lwc1        $f12, 0x6C($sp)
    ctx->pc = 0x2ff64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2ff650: 0xc7ae0068  lwc1        $f14, 0x68($sp)
    ctx->pc = 0x2ff650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2ff654: 0xc0c8fe0  jal         func_323F80
    ctx->pc = 0x2FF654u;
    SET_GPR_U32(ctx, 31, 0x2FF65Cu);
    ctx->pc = 0x2FF658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF654u;
    // 0x2ff658: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x323F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323F80u, 0x2FF654u, 0x2FF65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF65Cu;
label_2ff65c:
    // 0x2ff65c: 0x1040ffe8  beqz        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x2FF65Cu;
    {
        const bool branch_taken_0x2ff65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ff65c) {
            ctx->pc = 0x2FF600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ff600;
        }
    }
    ctx->pc = 0x2FF664u;
    // 0x2ff664: 0xc7ad0068  lwc1        $f13, 0x68($sp)
    ctx->pc = 0x2ff664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2ff668: 0xc0c8fa0  jal         func_323E80
    ctx->pc = 0x2FF668u;
    SET_GPR_U32(ctx, 31, 0x2FF670u);
    ctx->pc = 0x2FF66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF668u;
    // 0x2ff66c: 0xc7ac006c  lwc1        $f12, 0x6C($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323E80u, 0x2FF668u, 0x2FF670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF670u;
label_2ff670:
    // 0x2ff670: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2FF670u;
    {
        const bool branch_taken_0x2ff670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff670) {
            ctx->pc = 0x2FF600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ff600;
        }
    }
    ctx->pc = 0x2FF678u;
    // 0x2ff678: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x2ff678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x2ff67c: 0x244204b0  addiu       $v0, $v0, 0x4B0
    ctx->pc = 0x2ff67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1200));
    // 0x2ff680: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x2ff680u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2ff684: 0x1020ffde  beqz        $at, . + 4 + (-0x22 << 2)
    ctx->pc = 0x2FF684u;
    {
        const bool branch_taken_0x2ff684 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ff684) {
            ctx->pc = 0x2FF600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ff600;
        }
    }
    ctx->pc = 0x2FF68Cu;
    // 0x2ff68c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ff68cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ff690: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2ff690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2ff694: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x2FF694u;
    SET_GPR_U32(ctx, 31, 0x2FF69Cu);
    ctx->pc = 0x2FF698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF694u;
    // 0x2ff698: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x2FF694u, 0x2FF69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF69Cu;
label_2ff69c:
    // 0x2ff69c: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x2FF69Cu;
    {
        const bool branch_taken_0x2ff69c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff69c) {
            ctx->pc = 0x2FF6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF69Cu;
            // 0x2ff6a0: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF6F4u;
            goto label_2ff6f4;
        }
    }
    ctx->pc = 0x2FF6A4u;
    // 0x2ff6a4: 0x3c100030  lui         $s0, 0x30
    ctx->pc = 0x2ff6a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)48 << 16));
    // 0x2ff6a8: 0x2610f430  addiu       $s0, $s0, -0xBD0
    ctx->pc = 0x2ff6a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964272));
label_2ff6ac:
    // 0x2ff6ac: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2ff6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2ff6b0: 0xa2420002  sb          $v0, 0x2($s2)
    ctx->pc = 0x2ff6b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ff6b4: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x2ff6b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2ff6b8: 0xc0bcbe8  jal         func_2F2FA0
    ctx->pc = 0x2FF6B8u;
    SET_GPR_U32(ctx, 31, 0x2FF6C0u);
    ctx->pc = 0x2FF6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF6B8u;
    // 0x2ff6bc: 0x26440001  addiu       $a0, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2FA0u, 0x2FF6B8u, 0x2FF6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF6C0u;
label_2ff6c0:
    // 0x2ff6c0: 0xc0bcee8  jal         func_2F3BA0
    ctx->pc = 0x2FF6C0u;
    SET_GPR_U32(ctx, 31, 0x2FF6C8u);
    ctx->pc = 0x2FF6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF6C0u;
    // 0x2ff6c4: 0x26440004  addiu       $a0, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3BA0u, 0x2FF6C0u, 0x2FF6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF6C8u;
label_2ff6c8:
    // 0x2ff6c8: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x2ff6c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ff6cc: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2ff6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2ff6d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2ff6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff6d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ff6d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff6d8: 0x24c62570  addiu       $a2, $a2, 0x2570
    ctx->pc = 0x2ff6d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9584));
    // 0x2ff6dc: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x2ff6dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x2ff6e0: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x2ff6e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ff6e4: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2FF6E4u;
    SET_GPR_U32(ctx, 31, 0x2FF6ECu);
    ctx->pc = 0x2FF6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF6E4u;
    // 0x2ff6e8: 0xe6400014  swc1        $f0, 0x14($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2FF6E4u, 0x2FF6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF6ECu;
label_2ff6ec:
    // 0x2ff6ec: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2FF6ECu;
    {
        const bool branch_taken_0x2ff6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF6ECu;
        // 0x2ff6f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff6ec) {
            ctx->pc = 0x2FF728u;
            goto label_2ff728;
        }
    }
    ctx->pc = 0x2FF6F4u;
label_2ff6f4:
    // 0x2ff6f4: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2ff6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2ff6f8: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2ff6f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2ff6fc: 0x24a5f2e0  addiu       $a1, $a1, -0xD20
    ctx->pc = 0x2ff6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963936));
    // 0x2ff700: 0x34440005  ori         $a0, $v0, 0x5
    ctx->pc = 0x2ff700u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x2ff704: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x2ff704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2ff708: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FF708u;
    SET_GPR_U32(ctx, 31, 0x2FF710u);
    ctx->pc = 0x2FF70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF708u;
    // 0x2ff70c: 0x24e72570  addiu       $a3, $a3, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FF708u, 0x2FF710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF710u;
label_2ff710:
    // 0x2ff710: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ff710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff714: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x2FF714u;
    SET_GPR_U32(ctx, 31, 0x2FF71Cu);
    ctx->pc = 0x2FF718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF714u;
    // 0x2ff718: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x2FF714u, 0x2FF71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF71Cu;
label_2ff71c:
    // 0x2ff71c: 0x3c100030  lui         $s0, 0x30
    ctx->pc = 0x2ff71cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)48 << 16));
    // 0x2ff720: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x2FF720u;
    {
        const bool branch_taken_0x2ff720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF720u;
        // 0x2ff724: 0x2610f3c0  addiu       $s0, $s0, -0xC40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff720) {
            ctx->pc = 0x2FF6ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ff6ac;
        }
    }
    ctx->pc = 0x2FF728u;
label_2ff728:
    // 0x2ff728: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2ff728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ff72c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2ff72cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ff730: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ff730u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ff734: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ff734u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ff738: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ff738u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ff73c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ff73cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ff740: 0x3e00008  jr          $ra
    ctx->pc = 0x2FF740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF740u;
        // 0x2ff744: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FF748u;
    // 0x2ff748: 0x0  nop
    ctx->pc = 0x2ff748u;
    // NOP
    // 0x2ff74c: 0x0  nop
    ctx->pc = 0x2ff74cu;
    // NOP
    ctx->pc = 0x2ff750u;
}
