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

// Function: sub_003028B0
// Address: 0x3028b0 - 0x302ad0
void sub_003028B0_0x3028b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003028B0_0x3028b0");
#endif

    switch (ctx->pc) {
        case 0x3028fcu: goto label_3028fc;
        case 0x302908u: goto label_302908;
        case 0x302928u: goto label_302928;
        case 0x30293cu: goto label_30293c;
        case 0x30294cu: goto label_30294c;
        case 0x30295cu: goto label_30295c;
        case 0x30296cu: goto label_30296c;
        case 0x30297cu: goto label_30297c;
        case 0x302984u: goto label_302984;
        case 0x30298cu: goto label_30298c;
        case 0x30299cu: goto label_30299c;
        case 0x3029b4u: goto label_3029b4;
        case 0x3029ccu: goto label_3029cc;
        case 0x3029d8u: goto label_3029d8;
        case 0x3029e0u: goto label_3029e0;
        case 0x3029f0u: goto label_3029f0;
        case 0x302a20u: goto label_302a20;
        case 0x302a2cu: goto label_302a2c;
        case 0x302a44u: goto label_302a44;
        case 0x302a48u: goto label_302a48;
        case 0x302a50u: goto label_302a50;
        case 0x302a58u: goto label_302a58;
        case 0x302a74u: goto label_302a74;
        case 0x302a80u: goto label_302a80;
        case 0x302a88u: goto label_302a88;
        case 0x302a98u: goto label_302a98;
        case 0x302aa0u: goto label_302aa0;
        default: break;
    }

    ctx->pc = 0x3028b0u;

    // 0x3028b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3028b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3028b4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x3028b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x3028b8: 0x27a5008c  addiu       $a1, $sp, 0x8C
    ctx->pc = 0x3028b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x3028bc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x3028bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x3028c0: 0x27a60088  addiu       $a2, $sp, 0x88
    ctx->pc = 0x3028c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x3028c4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3028c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3028c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3028c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3028cc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3028ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3028d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3028d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3028d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3028d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3028d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3028d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3028dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3028dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3028e0: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x3028e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x3028e4: 0x8c930040  lw          $s3, 0x40($a0)
    ctx->pc = 0x3028e4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x3028e8: 0x8c900050  lw          $s0, 0x50($a0)
    ctx->pc = 0x3028e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x3028ec: 0x8c92004c  lw          $s2, 0x4C($a0)
    ctx->pc = 0x3028ecu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x3028f0: 0x8c960054  lw          $s6, 0x54($a0)
    ctx->pc = 0x3028f0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x3028f4: 0xc0ce4a8  jal         func_3392A0
    ctx->pc = 0x3028F4u;
    SET_GPR_U32(ctx, 31, 0x3028FCu);
    ctx->pc = 0x3028F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3028F4u;
    // 0x3028f8: 0x26a40038  addiu       $a0, $s5, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3392A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3392A0u, 0x3028F4u, 0x3028FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3028FCu;
label_3028fc:
    // 0x3028fc: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x3028FCu;
    {
        const bool branch_taken_0x3028fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3028fc) {
            ctx->pc = 0x302900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3028FCu;
            // 0x302900: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302928u;
            goto label_302928;
        }
    }
    ctx->pc = 0x302904u;
    // 0x302904: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x302904u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
label_302908:
    // 0x302908: 0x50400065  beql        $v0, $zero, . + 4 + (0x65 << 2)
    ctx->pc = 0x302908u;
    {
        const bool branch_taken_0x302908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x302908) {
            ctx->pc = 0x30290Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302908u;
            // 0x30290c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302AA0u;
            goto label_302aa0;
        }
    }
    ctx->pc = 0x302910u;
    // 0x302910: 0x8e230074  lw          $v1, 0x74($s1)
    ctx->pc = 0x302910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x302914: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x302914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x302918: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x302918u;
    {
        const bool branch_taken_0x302918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x302918) {
            ctx->pc = 0x302984u;
            goto label_302984;
        }
    }
    ctx->pc = 0x302920u;
    // 0x302920: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x302920u;
    {
        const bool branch_taken_0x302920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302920u;
        // 0x302924: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302920) {
            ctx->pc = 0x302AA0u;
            goto label_302aa0;
        }
    }
    ctx->pc = 0x302928u;
label_302928:
    // 0x302928: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x302928u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x30292c: 0x8fa50088  lw          $a1, 0x88($sp)
    ctx->pc = 0x30292cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x302930: 0x8ea60008  lw          $a2, 0x8($s5)
    ctx->pc = 0x302930u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x302934: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x302934u;
    SET_GPR_U32(ctx, 31, 0x30293Cu);
    ctx->pc = 0x302938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302934u;
    // 0x302938: 0x24e72620  addiu       $a3, $a3, 0x2620 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x302934u, 0x30293Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30293Cu;
label_30293c:
    // 0x30293c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x30293cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302940: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x302940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302944: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x302944u;
    SET_GPR_U32(ctx, 31, 0x30294Cu);
    ctx->pc = 0x302948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302944u;
    // 0x302948: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x302944u, 0x30294Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30294Cu;
label_30294c:
    // 0x30294c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30294cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302950: 0x26a50038  addiu       $a1, $s5, 0x38
    ctx->pc = 0x302950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 56));
    // 0x302954: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x302954u;
    SET_GPR_U32(ctx, 31, 0x30295Cu);
    ctx->pc = 0x302958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302954u;
    // 0x302958: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x302954u, 0x30295Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30295Cu;
label_30295c:
    // 0x30295c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30295cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302960: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x302960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302964: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x302964u;
    SET_GPR_U32(ctx, 31, 0x30296Cu);
    ctx->pc = 0x302968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302964u;
    // 0x302968: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x302964u, 0x30296Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30296Cu;
label_30296c:
    // 0x30296c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x30296cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x302970: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x302970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302974: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x302974u;
    SET_GPR_U32(ctx, 31, 0x30297Cu);
    ctx->pc = 0x302978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302974u;
    // 0x302978: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x302974u, 0x30297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30297Cu;
label_30297c:
    // 0x30297c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x30297Cu;
    {
        const bool branch_taken_0x30297c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30297Cu;
        // 0x302980: 0x92220008  lbu         $v0, 0x8($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30297c) {
            ctx->pc = 0x302908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_302908;
        }
    }
    ctx->pc = 0x302984u;
label_302984:
    // 0x302984: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x302984u;
    SET_GPR_U32(ctx, 31, 0x30298Cu);
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x302984u, 0x30298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30298Cu;
label_30298c:
    // 0x30298c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x30298Cu;
    {
        const bool branch_taken_0x30298c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30298c) {
            ctx->pc = 0x3029CCu;
            goto label_3029cc;
        }
    }
    ctx->pc = 0x302994u;
    // 0x302994: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x302994u;
    SET_GPR_U32(ctx, 31, 0x30299Cu);
    ctx->pc = 0x302998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302994u;
    // 0x302998: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x302994u, 0x30299Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30299Cu;
label_30299c:
    // 0x30299c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x30299cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x3029a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x3029a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x3029a4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3029A4u;
    {
        const bool branch_taken_0x3029a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3029a4) {
            ctx->pc = 0x3029CCu;
            goto label_3029cc;
        }
    }
    ctx->pc = 0x3029ACu;
    // 0x3029ac: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x3029ACu;
    SET_GPR_U32(ctx, 31, 0x3029B4u);
    ctx->pc = 0x3029B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3029ACu;
    // 0x3029b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x3029ACu, 0x3029B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3029B4u;
label_3029b4:
    // 0x3029b4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x3029b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x3029b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x3029b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x3029bc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3029BCu;
    {
        const bool branch_taken_0x3029bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3029bc) {
            ctx->pc = 0x3029CCu;
            goto label_3029cc;
        }
    }
    ctx->pc = 0x3029C4u;
    // 0x3029c4: 0xc0c2674  jal         func_3099D0
    ctx->pc = 0x3029C4u;
    SET_GPR_U32(ctx, 31, 0x3029CCu);
    ctx->pc = 0x3029C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3029C4u;
    // 0x3029c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3099D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3099D0u, 0x3029C4u, 0x3029CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3029CCu;
label_3029cc:
    // 0x3029cc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x3029ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3029d0: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x3029D0u;
    SET_GPR_U32(ctx, 31, 0x3029D8u);
    ctx->pc = 0x3029D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3029D0u;
    // 0x3029d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x3029D0u, 0x3029D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3029D8u;
label_3029d8:
    // 0x3029d8: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x3029D8u;
    SET_GPR_U32(ctx, 31, 0x3029E0u);
    ctx->pc = 0x3029DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3029D8u;
    // 0x3029dc: 0x92240078  lbu         $a0, 0x78($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x3029D8u, 0x3029E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3029E0u;
label_3029e0:
    // 0x3029e0: 0xa2220060  sb          $v0, 0x60($s1)
    ctx->pc = 0x3029e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 96), (uint8_t)GPR_U32(ctx, 2));
    // 0x3029e4: 0x92250060  lbu         $a1, 0x60($s1)
    ctx->pc = 0x3029e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x3029e8: 0xc0c7498  jal         func_31D260
    ctx->pc = 0x3029E8u;
    SET_GPR_U32(ctx, 31, 0x3029F0u);
    ctx->pc = 0x3029ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3029E8u;
    // 0x3029ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D260u, 0x3029E8u, 0x3029F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3029F0u;
label_3029f0:
    // 0x3029f0: 0xaea00038  sw          $zero, 0x38($s5)
    ctx->pc = 0x3029f0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 56), GPR_U32(ctx, 0));
    // 0x3029f4: 0x9202000b  lbu         $v0, 0xB($s0)
    ctx->pc = 0x3029f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
    // 0x3029f8: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x3029F8u;
    {
        const bool branch_taken_0x3029f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3029f8) {
            ctx->pc = 0x3029FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3029F8u;
            // 0x3029fc: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302A58u;
            goto label_302a58;
        }
    }
    ctx->pc = 0x302A00u;
    // 0x302a00: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x302a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x302a04: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x302a04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x302a08: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x302a08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x302a0c: 0x24a52780  addiu       $a1, $a1, 0x2780
    ctx->pc = 0x302a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10112));
    // 0x302a10: 0x34440008  ori         $a0, $v0, 0x8
    ctx->pc = 0x302a10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x302a14: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x302a14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x302a18: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x302A18u;
    SET_GPR_U32(ctx, 31, 0x302A20u);
    ctx->pc = 0x302A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302A18u;
    // 0x302a1c: 0x24e72620  addiu       $a3, $a3, 0x2620 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x302A18u, 0x302A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302A20u;
label_302a20:
    // 0x302a20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x302a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302a24: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x302A24u;
    SET_GPR_U32(ctx, 31, 0x302A2Cu);
    ctx->pc = 0x302A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302A24u;
    // 0x302a28: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x302A24u, 0x302A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302A2Cu;
label_302a2c:
    // 0x302a2c: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x302a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x302a30: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x302a30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x302a34: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x302a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302a38: 0x24a527e0  addiu       $a1, $a1, 0x27E0
    ctx->pc = 0x302a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10208));
    // 0x302a3c: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x302A3Cu;
    SET_GPR_U32(ctx, 31, 0x302A44u);
    ctx->pc = 0x302A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302A3Cu;
    // 0x302a40: 0x24c62620  addiu       $a2, $a2, 0x2620 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x302A3Cu, 0x302A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302A44u;
label_302a44:
    // 0x302a44: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x302a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_302a48:
    // 0x302a48: 0xc0c7128  jal         func_31C4A0
    ctx->pc = 0x302A48u;
    SET_GPR_U32(ctx, 31, 0x302A50u);
    ctx->pc = 0x302A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302A48u;
    // 0x302a4c: 0xa200000b  sb          $zero, 0xB($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C4A0u, 0x302A48u, 0x302A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302A50u;
label_302a50:
    // 0x302a50: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x302A50u;
    {
        const bool branch_taken_0x302a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302A50u;
        // 0x302a54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302a50) {
            ctx->pc = 0x302AA0u;
            goto label_302aa0;
        }
    }
    ctx->pc = 0x302A58u;
label_302a58:
    // 0x302a58: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x302a58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x302a5c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x302a5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x302a60: 0x24a513c0  addiu       $a1, $a1, 0x13C0
    ctx->pc = 0x302a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5056));
    // 0x302a64: 0x34440025  ori         $a0, $v0, 0x25
    ctx->pc = 0x302a64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)37);
    // 0x302a68: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x302a68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x302a6c: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x302A6Cu;
    SET_GPR_U32(ctx, 31, 0x302A74u);
    ctx->pc = 0x302A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302A6Cu;
    // 0x302a70: 0x24e72620  addiu       $a3, $a3, 0x2620 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x302A6Cu, 0x302A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302A74u;
label_302a74:
    // 0x302a74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x302a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302a78: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x302A78u;
    SET_GPR_U32(ctx, 31, 0x302A80u);
    ctx->pc = 0x302A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302A78u;
    // 0x302a7c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x302A78u, 0x302A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302A80u;
label_302a80:
    // 0x302a80: 0xc0c96c8  jal         func_325B20
    ctx->pc = 0x302A80u;
    SET_GPR_U32(ctx, 31, 0x302A88u);
    ctx->pc = 0x325B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325B20u, 0x302A80u, 0x302A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302A88u;
label_302a88:
    // 0x302a88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x302a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x302a8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x302a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302a90: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x302A90u;
    SET_GPR_U32(ctx, 31, 0x302A98u);
    ctx->pc = 0x302A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302A90u;
    // 0x302a94: 0xaec20028  sw          $v0, 0x28($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x302A90u, 0x302A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302A98u;
label_302a98:
    // 0x302a98: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x302A98u;
    {
        const bool branch_taken_0x302a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302A98u;
        // 0x302a9c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302a98) {
            ctx->pc = 0x302A48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_302a48;
        }
    }
    ctx->pc = 0x302AA0u;
label_302aa0:
    // 0x302aa0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x302aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x302aa4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x302aa4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x302aa8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x302aa8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x302aac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x302aacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x302ab0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x302ab0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x302ab4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x302ab4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x302ab8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x302ab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x302abc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x302abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x302ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x302AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x302AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302AC0u;
        // 0x302ac4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x302AC8u;
    // 0x302ac8: 0x0  nop
    ctx->pc = 0x302ac8u;
    // NOP
    // 0x302acc: 0x0  nop
    ctx->pc = 0x302accu;
    // NOP
    ctx->pc = 0x302ad0u;
}
