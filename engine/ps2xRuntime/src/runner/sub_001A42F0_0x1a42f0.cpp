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

// Function: sub_001A42F0
// Address: 0x1a42f0 - 0x1a4470
void sub_001A42F0_0x1a42f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A42F0_0x1a42f0");
#endif

    switch (ctx->pc) {
        case 0x1a4338u: goto label_1a4338;
        case 0x1a4354u: goto label_1a4354;
        case 0x1a4364u: goto label_1a4364;
        case 0x1a4378u: goto label_1a4378;
        case 0x1a4398u: goto label_1a4398;
        case 0x1a43a4u: goto label_1a43a4;
        case 0x1a43b4u: goto label_1a43b4;
        case 0x1a43d4u: goto label_1a43d4;
        case 0x1a43f0u: goto label_1a43f0;
        case 0x1a4438u: goto label_1a4438;
        case 0x1a4440u: goto label_1a4440;
        default: break;
    }

    ctx->pc = 0x1a42f0u;

    // 0x1a42f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1a42f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1a42f4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1a42f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1a42f8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a42f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a42fc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a42fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a4300: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a4300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a4304: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a4304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a4308: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1a4308u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a430c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a430cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a4310: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a4310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a4314: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1a4314u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a4318: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1a4318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a431c: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1A431Cu;
    {
        const bool branch_taken_0x1a431c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A431Cu;
        // 0x1a4320: 0xafa4007c  sw          $a0, 0x7C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a431c) {
            ctx->pc = 0x1A4398u;
            goto label_1a4398;
        }
    }
    ctx->pc = 0x1A4324u;
    // 0x1a4324: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a4324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a4328: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1a4328u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a432c: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x1A432Cu;
    {
        const bool branch_taken_0x1a432c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A432Cu;
        // 0x1a4330: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a432c) {
            ctx->pc = 0x1A4390u;
            goto label_1a4390;
        }
    }
    ctx->pc = 0x1A4334u;
    // 0x1a4334: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a4334u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a4338:
    // 0x1a4338: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1a4338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1a433c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1a433cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1a4340: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x1a4340u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4344: 0x1280000c  beqz        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x1A4344u;
    {
        const bool branch_taken_0x1a4344 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4344) {
            ctx->pc = 0x1A4378u;
            goto label_1a4378;
        }
    }
    ctx->pc = 0x1A434Cu;
    // 0x1a434c: 0xc050250  jal         func_140940
    ctx->pc = 0x1A434Cu;
    SET_GPR_U32(ctx, 31, 0x1A4354u);
    ctx->pc = 0x1A4350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A434Cu;
    // 0x1a4350: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A434Cu, 0x1A4354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4354u;
label_1a4354:
    // 0x1a4354: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A4354u;
    {
        const bool branch_taken_0x1a4354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4354) {
            ctx->pc = 0x1A4370u;
            goto label_1a4370;
        }
    }
    ctx->pc = 0x1A435Cu;
    // 0x1a435c: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A435Cu;
    SET_GPR_U32(ctx, 31, 0x1A4364u);
    ctx->pc = 0x1A4360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A435Cu;
    // 0x1a4360: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A435Cu, 0x1A4364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4364u;
label_1a4364:
    // 0x1a4364: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A4364u;
    {
        const bool branch_taken_0x1a4364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4364) {
            ctx->pc = 0x1A4378u;
            goto label_1a4378;
        }
    }
    ctx->pc = 0x1A436Cu;
    // 0x1a436c: 0x0  nop
    ctx->pc = 0x1a436cu;
    // NOP
label_1a4370:
    // 0x1a4370: 0xc050cd4  jal         func_143350
    ctx->pc = 0x1A4370u;
    SET_GPR_U32(ctx, 31, 0x1A4378u);
    ctx->pc = 0x1A4374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4370u;
    // 0x1a4374: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143350u, 0x1A4370u, 0x1A4378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4378u;
label_1a4378:
    // 0x1a4378: 0x8fa4007c  lw          $a0, 0x7C($sp)
    ctx->pc = 0x1a4378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1a437c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1a437cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a4380: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a4380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a4384: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1a4384u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a4388: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1A4388u;
    {
        const bool branch_taken_0x1a4388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A438Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4388u;
        // 0x1a438c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4388) {
            ctx->pc = 0x1A4338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4338;
        }
    }
    ctx->pc = 0x1A4390u;
label_1a4390:
    // 0x1a4390: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A4390u;
    SET_GPR_U32(ctx, 31, 0x1A4398u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A4390u, 0x1A4398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4398u;
label_1a4398:
    // 0x1a4398: 0x8e640044  lw          $a0, 0x44($s3)
    ctx->pc = 0x1a4398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x1a439c: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1A439Cu;
    SET_GPR_U32(ctx, 31, 0x1A43A4u);
    ctx->pc = 0x1A43A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A439Cu;
    // 0x1a43a0: 0xafa4007c  sw          $a0, 0x7C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1A439Cu, 0x1A43A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A43A4u;
label_1a43a4:
    // 0x1a43a4: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x1a43a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1a43a8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a43a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a43ac: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1A43ACu;
    SET_GPR_U32(ctx, 31, 0x1A43B4u);
    ctx->pc = 0x1A43B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A43ACu;
    // 0x1a43b0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1A43ACu, 0x1A43B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A43B4u;
label_1a43b4:
    // 0x1a43b4: 0x8fa3007c  lw          $v1, 0x7C($sp)
    ctx->pc = 0x1a43b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1a43b8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1a43b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a43bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a43bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a43c0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1a43c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a43c4: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A43C4u;
    {
        const bool branch_taken_0x1a43c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A43C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A43C4u;
        // 0x1a43c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a43c4) {
            ctx->pc = 0x1A4418u;
            goto label_1a4418;
        }
    }
    ctx->pc = 0x1A43CCu;
    // 0x1a43cc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1a43ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a43d0: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x1a43d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1a43d4:
    // 0x1a43d4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1a43d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1a43d8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1a43d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a43dc: 0x8c550000  lw          $s5, 0x0($v0)
    ctx->pc = 0x1a43dcu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a43e0: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A43E0u;
    {
        const bool branch_taken_0x1a43e0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a43e0) {
            ctx->pc = 0x1A43F8u;
            goto label_1a43f8;
        }
    }
    ctx->pc = 0x1A43E8u;
    // 0x1a43e8: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A43E8u;
    SET_GPR_U32(ctx, 31, 0x1A43F0u);
    ctx->pc = 0x1A43ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A43E8u;
    // 0x1a43ec: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A43E8u, 0x1A43F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A43F0u;
label_1a43f0:
    // 0x1a43f0: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x1a43f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x1a43f4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1a43f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1a43f8:
    // 0x1a43f8: 0x8fa3007c  lw          $v1, 0x7C($sp)
    ctx->pc = 0x1a43f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1a43fc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a43fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a4400: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1a4400u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1a4404: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a4404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a4408: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1a4408u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a440c: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1A440Cu;
    {
        const bool branch_taken_0x1a440c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A440Cu;
        // 0x1a4410: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a440c) {
            ctx->pc = 0x1A43D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a43d4;
        }
    }
    ctx->pc = 0x1A4414u;
    // 0x1a4414: 0x0  nop
    ctx->pc = 0x1a4414u;
    // NOP
label_1a4418:
    // 0x1a4418: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1a4418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a441c: 0x3c07001a  lui         $a3, 0x1A
    ctx->pc = 0x1a441cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)26 << 16));
    // 0x1a4420: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a4420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4424: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1a4424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4428: 0x24e74470  addiu       $a3, $a3, 0x4470
    ctx->pc = 0x1a4428u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17520));
    // 0x1a442c: 0x27a8007c  addiu       $t0, $sp, 0x7C
    ctx->pc = 0x1a442cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x1a4430: 0xc050ce0  jal         func_143380
    ctx->pc = 0x1A4430u;
    SET_GPR_U32(ctx, 31, 0x1A4438u);
    ctx->pc = 0x1A4434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4430u;
    // 0x1a4434: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143380u, 0x1A4430u, 0x1A4438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4438u;
label_1a4438:
    // 0x1a4438: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A4438u;
    SET_GPR_U32(ctx, 31, 0x1A4440u);
    ctx->pc = 0x1A443Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4438u;
    // 0x1a443c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A4438u, 0x1A4440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4440u;
label_1a4440:
    // 0x1a4440: 0x8fa3007c  lw          $v1, 0x7C($sp)
    ctx->pc = 0x1a4440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1a4444: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x1a4444u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x1a4448: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1a4448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a444c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a444cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a4450: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a4450u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a4454: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a4454u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a4458: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a4458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a445c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a445cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a4460: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a4460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4464: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4464u;
        // 0x1a4468: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A446Cu;
    // 0x1a446c: 0x0  nop
    ctx->pc = 0x1a446cu;
    // NOP
    ctx->pc = 0x1a4470u;
}
