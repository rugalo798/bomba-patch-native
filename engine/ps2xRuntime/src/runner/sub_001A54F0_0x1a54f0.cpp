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

// Function: sub_001A54F0
// Address: 0x1a54f0 - 0x1a57d0
void sub_001A54F0_0x1a54f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A54F0_0x1a54f0");
#endif

    switch (ctx->pc) {
        case 0x1a5520u: goto label_1a5520;
        case 0x1a5584u: goto label_1a5584;
        case 0x1a558cu: goto label_1a558c;
        case 0x1a5598u: goto label_1a5598;
        case 0x1a55a0u: goto label_1a55a0;
        case 0x1a55b4u: goto label_1a55b4;
        case 0x1a55c8u: goto label_1a55c8;
        case 0x1a55d0u: goto label_1a55d0;
        case 0x1a55d8u: goto label_1a55d8;
        case 0x1a55f0u: goto label_1a55f0;
        case 0x1a5600u: goto label_1a5600;
        case 0x1a561cu: goto label_1a561c;
        case 0x1a562cu: goto label_1a562c;
        case 0x1a5648u: goto label_1a5648;
        case 0x1a5674u: goto label_1a5674;
        case 0x1a5678u: goto label_1a5678;
        case 0x1a5680u: goto label_1a5680;
        case 0x1a5688u: goto label_1a5688;
        case 0x1a5690u: goto label_1a5690;
        case 0x1a56ccu: goto label_1a56cc;
        case 0x1a56dcu: goto label_1a56dc;
        case 0x1a56e4u: goto label_1a56e4;
        case 0x1a5708u: goto label_1a5708;
        case 0x1a5744u: goto label_1a5744;
        case 0x1a574cu: goto label_1a574c;
        case 0x1a5758u: goto label_1a5758;
        case 0x1a5770u: goto label_1a5770;
        case 0x1a5788u: goto label_1a5788;
        case 0x1a5794u: goto label_1a5794;
        case 0x1a57a0u: goto label_1a57a0;
        case 0x1a57a8u: goto label_1a57a8;
        default: break;
    }

    ctx->pc = 0x1a54f0u;

    // 0x1a54f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a54f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1a54f4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1a54f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1a54f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a54f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a54fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a54fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a5500: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a5500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a5504: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a5504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a5508: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a5508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a550c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a550cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5510: 0x8c930044  lw          $s3, 0x44($a0)
    ctx->pc = 0x1a5510u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1a5514: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1a5514u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a5518: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1A5518u;
    SET_GPR_U32(ctx, 31, 0x1A5520u);
    ctx->pc = 0x1A551Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5518u;
    // 0x1a551c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1A5518u, 0x1A5520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5520u;
label_1a5520:
    // 0x1a5520: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1a5520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a5524: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1a5524u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a5528: 0x5020006e  beql        $at, $zero, . + 4 + (0x6E << 2)
    ctx->pc = 0x1A5528u;
    {
        const bool branch_taken_0x1a5528 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5528) {
            ctx->pc = 0x1A552Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5528u;
            // 0x1a552c: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A56E4u;
            goto label_1a56e4;
        }
    }
    ctx->pc = 0x1A5530u;
    // 0x1a5530: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x1a5530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1a5534: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x1a5534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x1a5538: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a5538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a553c: 0x731823  subu        $v1, $v1, $s3
    ctx->pc = 0x1a553cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1a5540: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1a5540u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a5544: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a5544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1a5548: 0x9204000a  lbu         $a0, 0xA($s0)
    ctx->pc = 0x1a5548u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1a554c: 0x8e120004  lw          $s2, 0x4($s0)
    ctx->pc = 0x1a554cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a5550: 0x28810017  slti        $at, $a0, 0x17
    ctx->pc = 0x1a5550u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a5554: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1A5554u;
    {
        const bool branch_taken_0x1a5554 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5554u;
        // 0x1a5558: 0x26740004  addiu       $s4, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5554) {
            ctx->pc = 0x1A5584u;
            goto label_1a5584;
        }
    }
    ctx->pc = 0x1A555Cu;
    // 0x1a555c: 0x9f839bd8  lwu         $v1, -0x6428($gp)
    ctx->pc = 0x1a555cu;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 28), 4294941656)));
    // 0x1a5560: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x1a5560u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1a5564: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a5564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a5568: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1a5568u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a556c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a556cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a5570: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1a5570u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1a5574: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x1a5574u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1a5578: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a5578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a557c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A557Cu;
    {
        const bool branch_taken_0x1a557c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A557Cu;
        // 0x1a5580: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a557c) {
            ctx->pc = 0x1A5598u;
            goto label_1a5598;
        }
    }
    ctx->pc = 0x1A5584u;
label_1a5584:
    // 0x1a5584: 0xc06ae4c  jal         func_1AB930
    ctx->pc = 0x1A5584u;
    SET_GPR_U32(ctx, 31, 0x1A558Cu);
    ctx->pc = 0x1AB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB930u, 0x1A5584u, 0x1A558Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A558Cu;
label_1a558c:
    // 0x1a558c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a558cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5590: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1A5590u;
    SET_GPR_U32(ctx, 31, 0x1A5598u);
    ctx->pc = 0x1A5594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5590u;
    // 0x1a5594: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1A5590u, 0x1A5598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5598u;
label_1a5598:
    // 0x1a5598: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1a5598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1a559c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x1a559cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_1a55a0:
    // 0x1a55a0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1a55a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a55a4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1a55a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a55a8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1a55a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a55ac: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A55ACu;
    SET_GPR_U32(ctx, 31, 0x1A55B4u);
    ctx->pc = 0x1A55B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A55ACu;
    // 0x1a55b0: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A55ACu, 0x1A55B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A55B4u;
label_1a55b4:
    // 0x1a55b4: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1a55b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1a55b8: 0x1080006d  beqz        $a0, . + 4 + (0x6D << 2)
    ctx->pc = 0x1A55B8u;
    {
        const bool branch_taken_0x1a55b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a55b8) {
            ctx->pc = 0x1A5770u;
            goto label_1a5770;
        }
    }
    ctx->pc = 0x1A55C0u;
    // 0x1a55c0: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A55C0u;
    SET_GPR_U32(ctx, 31, 0x1A55C8u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A55C0u, 0x1A55C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A55C8u;
label_1a55c8:
    // 0x1a55c8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A55C8u;
    SET_GPR_U32(ctx, 31, 0x1A55D0u);
    ctx->pc = 0x1A55CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A55C8u;
    // 0x1a55cc: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A55C8u, 0x1A55D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A55D0u;
label_1a55d0:
    // 0x1a55d0: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x1A55D0u;
    {
        const bool branch_taken_0x1a55d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A55D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A55D0u;
        // 0x1a55d4: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a55d0) {
            ctx->pc = 0x1A5770u;
            goto label_1a5770;
        }
    }
    ctx->pc = 0x1A55D8u;
label_1a55d8:
    // 0x1a55d8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1a55d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1a55dc: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1A55DCu;
    {
        const bool branch_taken_0x1a55dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a55dc) {
            ctx->pc = 0x1A5690u;
            goto label_1a5690;
        }
    }
    ctx->pc = 0x1A55E4u;
    // 0x1a55e4: 0x9202000a  lbu         $v0, 0xA($s0)
    ctx->pc = 0x1a55e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1a55e8: 0xc050250  jal         func_140940
    ctx->pc = 0x1A55E8u;
    SET_GPR_U32(ctx, 31, 0x1A55F0u);
    ctx->pc = 0x1A55ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A55E8u;
    // 0x1a55ec: 0x24440578  addiu       $a0, $v0, 0x578 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A55E8u, 0x1A55F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A55F0u;
label_1a55f0:
    // 0x1a55f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A55F0u;
    {
        const bool branch_taken_0x1a55f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a55f0) {
            ctx->pc = 0x1A5600u;
            goto label_1a5600;
        }
    }
    ctx->pc = 0x1A55F8u;
    // 0x1a55f8: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A55F8u;
    SET_GPR_U32(ctx, 31, 0x1A5600u);
    ctx->pc = 0x1A55FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A55F8u;
    // 0x1a55fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A55F8u, 0x1A5600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5600u;
label_1a5600:
    // 0x1a5600: 0x9202000a  lbu         $v0, 0xA($s0)
    ctx->pc = 0x1a5600u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1a5604: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a5604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a5608: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x1a5608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1a560c: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1a560cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a5610: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x1a5610u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a5614: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A5614u;
    SET_GPR_U32(ctx, 31, 0x1A561Cu);
    ctx->pc = 0x1A5618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5614u;
    // 0x1a5618: 0x24450578  addiu       $a1, $v0, 0x578 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A5614u, 0x1A561Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A561Cu;
label_1a561c:
    // 0x1a561c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1a561cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a5620: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1a5620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1a5624: 0xc053090  jal         func_14C240
    ctx->pc = 0x1A5624u;
    SET_GPR_U32(ctx, 31, 0x1A562Cu);
    ctx->pc = 0x1A5628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5624u;
    // 0x1a5628: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C240u, 0x1A5624u, 0x1A562Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A562Cu;
label_1a562c:
    // 0x1a562c: 0x9202000a  lbu         $v0, 0xA($s0)
    ctx->pc = 0x1a562cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1a5630: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a5630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5634: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a5634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a5638: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x1a5638u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a563c: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x1a563cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a5640: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A5640u;
    SET_GPR_U32(ctx, 31, 0x1A5648u);
    ctx->pc = 0x1A5644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5640u;
    // 0x1a5644: 0x244505aa  addiu       $a1, $v0, 0x5AA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1450));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A5640u, 0x1A5648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5648u;
label_1a5648:
    // 0x1a5648: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1a5648u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1a564c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1a564cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a5650: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a5650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a5654: 0x1462004c  bne         $v1, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x1A5654u;
    {
        const bool branch_taken_0x1a5654 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a5654) {
            ctx->pc = 0x1A5788u;
            goto label_1a5788;
        }
    }
    ctx->pc = 0x1A565Cu;
    // 0x1a565c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1a565cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a5660: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x1a5660u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a5664: 0x10a00048  beqz        $a1, . + 4 + (0x48 << 2)
    ctx->pc = 0x1A5664u;
    {
        const bool branch_taken_0x1a5664 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5664) {
            ctx->pc = 0x1A5788u;
            goto label_1a5788;
        }
    }
    ctx->pc = 0x1A566Cu;
    // 0x1a566c: 0xc053090  jal         func_14C240
    ctx->pc = 0x1A566Cu;
    SET_GPR_U32(ctx, 31, 0x1A5674u);
    ctx->pc = 0x1A5670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A566Cu;
    // 0x1a5670: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C240u, 0x1A566Cu, 0x1A5674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5674u;
label_1a5674:
    // 0x1a5674: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x1a5674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1a5678:
    // 0x1a5678: 0xc05311c  jal         func_14C470
    ctx->pc = 0x1A5678u;
    SET_GPR_U32(ctx, 31, 0x1A5680u);
    ctx->pc = 0x1A567Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5678u;
    // 0x1a567c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C470u, 0x1A5678u, 0x1A5680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5680u;
label_1a5680:
    // 0x1a5680: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A5680u;
    SET_GPR_U32(ctx, 31, 0x1A5688u);
    ctx->pc = 0x1A5684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5680u;
    // 0x1a5684: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A5680u, 0x1A5688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5688u;
label_1a5688:
    // 0x1a5688: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A5688u;
    SET_GPR_U32(ctx, 31, 0x1A5690u);
    ctx->pc = 0x1A568Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5688u;
    // 0x1a568c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A5688u, 0x1A5690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5690u;
label_1a5690:
    // 0x1a5690: 0x9204000b  lbu         $a0, 0xB($s0)
    ctx->pc = 0x1a5690u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
    // 0x1a5694: 0x28810003  slti        $at, $a0, 0x3
    ctx->pc = 0x1a5694u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1a5698: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1A5698u;
    {
        const bool branch_taken_0x1a5698 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5698) {
            ctx->pc = 0x1A56CCu;
            goto label_1a56cc;
        }
    }
    ctx->pc = 0x1A56A0u;
    // 0x1a56a0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1a56a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1a56a4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1a56a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1a56a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a56a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a56ac: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1a56acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1a56b0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1a56b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a56b4: 0x2442a0e0  addiu       $v0, $v0, -0x5F20
    ctx->pc = 0x1a56b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942944));
    // 0x1a56b8: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1a56b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1a56bc: 0x24a5a1a0  addiu       $a1, $a1, -0x5E60
    ctx->pc = 0x1a56bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943136));
    // 0x1a56c0: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x1a56c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a56c4: 0xc053824  jal         func_14E090
    ctx->pc = 0x1A56C4u;
    SET_GPR_U32(ctx, 31, 0x1A56CCu);
    ctx->pc = 0x1A56C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A56C4u;
    // 0x1a56c8: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E090u, 0x1A56C4u, 0x1A56CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A56CCu;
label_1a56cc:
    // 0x1a56cc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a56ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a56d0: 0xa2020008  sb          $v0, 0x8($s0)
    ctx->pc = 0x1a56d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a56d4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A56D4u;
    SET_GPR_U32(ctx, 31, 0x1A56DCu);
    ctx->pc = 0x1A56D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A56D4u;
    // 0x1a56d8: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A56D4u, 0x1A56DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A56DCu;
label_1a56dc:
    // 0x1a56dc: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1A56DCu;
    {
        const bool branch_taken_0x1a56dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A56E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A56DCu;
        // 0x1a56e0: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a56dc) {
            ctx->pc = 0x1A57A8u;
            goto label_1a57a8;
        }
    }
    ctx->pc = 0x1A56E4u;
label_1a56e4:
    // 0x1a56e4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a56e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a56e8: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1a56e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a56ec: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1a56ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a56f0: 0x26740004  addiu       $s4, $s3, 0x4
    ctx->pc = 0x1a56f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1a56f4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x1a56f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1a56f8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a56f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a56fc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1a56fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a5700: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A5700u;
    SET_GPR_U32(ctx, 31, 0x1A5708u);
    ctx->pc = 0x1A5704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5700u;
    // 0x1a5704: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A5700u, 0x1A5708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5708u;
label_1a5708:
    // 0x1a5708: 0x9204000a  lbu         $a0, 0xA($s0)
    ctx->pc = 0x1a5708u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1a570c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1a570cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a5710: 0x28810017  slti        $at, $a0, 0x17
    ctx->pc = 0x1a5710u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a5714: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1A5714u;
    {
        const bool branch_taken_0x1a5714 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5714u;
        // 0x1a5718: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5714) {
            ctx->pc = 0x1A5744u;
            goto label_1a5744;
        }
    }
    ctx->pc = 0x1A571Cu;
    // 0x1a571c: 0x9f839bd8  lwu         $v1, -0x6428($gp)
    ctx->pc = 0x1a571cu;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 28), 4294941656)));
    // 0x1a5720: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x1a5720u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1a5724: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a5724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a5728: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1a5728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a572c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a572cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a5730: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1a5730u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1a5734: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x1a5734u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1a5738: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a5738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a573c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A573Cu;
    {
        const bool branch_taken_0x1a573c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A573Cu;
        // 0x1a5740: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a573c) {
            ctx->pc = 0x1A5758u;
            goto label_1a5758;
        }
    }
    ctx->pc = 0x1A5744u;
label_1a5744:
    // 0x1a5744: 0xc06ae4c  jal         func_1AB930
    ctx->pc = 0x1A5744u;
    SET_GPR_U32(ctx, 31, 0x1A574Cu);
    ctx->pc = 0x1AB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB930u, 0x1A5744u, 0x1A574Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A574Cu;
label_1a574c:
    // 0x1a574c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a574cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5750: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1A5750u;
    SET_GPR_U32(ctx, 31, 0x1A5758u);
    ctx->pc = 0x1A5754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5750u;
    // 0x1a5754: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1A5750u, 0x1A5758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5758u;
label_1a5758:
    // 0x1a5758: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1a5758u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1a575c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x1a575cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a5760: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1a5760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a5764: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a5764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a5768: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
    ctx->pc = 0x1A5768u;
    {
        const bool branch_taken_0x1a5768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5768u;
        // 0x1a576c: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5768) {
            ctx->pc = 0x1A55A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a55a0;
        }
    }
    ctx->pc = 0x1A5770u;
label_1a5770:
    // 0x1a5770: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1a5770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a5774: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1a5774u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a5778: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x1A5778u;
    {
        const bool branch_taken_0x1a5778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5778) {
            ctx->pc = 0x1A5690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5690;
        }
    }
    ctx->pc = 0x1A5780u;
    // 0x1a5780: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x1A5780u;
    {
        const bool branch_taken_0x1a5780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5780u;
        // 0x1a5784: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5780) {
            ctx->pc = 0x1A55D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a55d8;
        }
    }
    ctx->pc = 0x1A5788u;
label_1a5788:
    // 0x1a5788: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x1a5788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1a578c: 0xc0527d8  jal         func_149F60
    ctx->pc = 0x1A578Cu;
    SET_GPR_U32(ctx, 31, 0x1A5794u);
    ctx->pc = 0x1A5790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A578Cu;
    // 0x1a5790: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149F60u, 0x1A578Cu, 0x1A5794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5794u;
label_1a5794:
    // 0x1a5794: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x1a5794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1a5798: 0xc05311c  jal         func_14C470
    ctx->pc = 0x1A5798u;
    SET_GPR_U32(ctx, 31, 0x1A57A0u);
    ctx->pc = 0x1A579Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5798u;
    // 0x1a579c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C470u, 0x1A5798u, 0x1A57A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A57A0u;
label_1a57a0:
    // 0x1a57a0: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x1A57A0u;
    {
        const bool branch_taken_0x1a57a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A57A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A57A0u;
        // 0x1a57a4: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a57a0) {
            ctx->pc = 0x1A5678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5678;
        }
    }
    ctx->pc = 0x1A57A8u;
label_1a57a8:
    // 0x1a57a8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a57a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a57ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a57acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a57b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a57b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a57b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a57b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a57b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a57b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a57bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A57BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A57C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A57BCu;
        // 0x1a57c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A57BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A57C4u;
    // 0x1a57c4: 0x0  nop
    ctx->pc = 0x1a57c4u;
    // NOP
    // 0x1a57c8: 0x0  nop
    ctx->pc = 0x1a57c8u;
    // NOP
    // 0x1a57cc: 0x0  nop
    ctx->pc = 0x1a57ccu;
    // NOP
    ctx->pc = 0x1a57d0u;
}
